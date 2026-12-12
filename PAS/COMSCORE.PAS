unit ComScore;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameText, Dos, Recover, ComUI, ComTime;

procedure LoadScores(Index: Byte);
procedure SaveScores(Index: Byte);
procedure GetScore(Index: Byte; var Entry: TScoreRecord);
function ScoreFileName(Index: Byte): string;
function SystemDateText: string;
procedure InsertCurrentScore;

implementation

type
  TScoreFile = file of TScoreRecord;

{ Build the score-table filename for a zero-based completed-year file index. }
function ScoreFileName(Index: Byte): string;
begin
  { File index 0 represents 2000; Game.YearIndex instead counts years from
    1999. }
  ScoreFileName := ScoreFilePrefix + TwoDigits(Index) +
    ScoreFileExtension
end;

{ Copy a one-based score-table entry (1..15) into the caller's record. }
procedure GetScore(Index: Byte; var Entry: TScoreRecord);
begin
  Entry := Game.Scores[Index]
end;

{ Read all fifteen score records, or initialize empty entries when the file
  cannot be opened. }
procedure LoadScores(Index: Byte);
var
  InputFile: TScoreFile;
  Entry: TScoreRecord;
  Row: Byte;
  Name: string;
begin
  { 0DB6:1783. }
  Name := ScoreFileName(Index);
  if FileCanOpen(Name) then
  begin
    Assign(InputFile, Name);
    Reset(InputFile);
    for Row := 1 to ScoreCount do
    begin
      Game.LoopIndex := Row;
      Read(InputFile, Entry);
      Game.Scores[Row] := Entry
    end;
    Close(InputFile)
  end
  else
    for Row := 1 to ScoreCount do
    begin
      Game.LoopIndex := Row;
      FillChar(Entry, SizeOf(Entry), 0);
      Entry.Name := EmptyScoreName;
      Entry.DateText := EmptyScoreDate;
      Game.Scores[Row] := Entry
    end
end;

{ Replace the selected year's score file with the fifteen current table
  entries. }
procedure SaveScores(Index: Byte);
var
  OutputFile: TScoreFile;
  Entry: TScoreRecord;
  Row: Byte;
begin
  Assign(OutputFile, ScoreFileName(Index));
  Rewrite(OutputFile);
  for Row := 1 to ScoreCount do
  begin
    GetScore(Row, Entry);
    Write(OutputFile, Entry)
  end;
  Close(OutputFile)
end;

{ Return the DOS system date, not the game date, in the legacy score-file
  format. }
function SystemDateText: string;
var
  Year, Month, Day, DayOfWeek: Word;
  DayText: string;
begin
  { 0DB6:1E2E. The original does not zero-pad the day. }
  GetDate(Year, Month, Day, DayOfWeek);
  Str(Day:0, DayText);
  if Year < 2000 then
    Year := Year - 1900
  else
    Year := Year - 2000;
  SystemDateText := DayText + '-' + TwoDigits(Month) + '-' +
    TwoDigits(Year)
end;

{ Compute the current player's score and insert it in descending order if it
  qualifies. }
procedure InsertCurrentScore;
var
  Player, Position, Row: Byte;
  Points: Word;
  DateText: string;
  Found: Boolean;
begin
  { 0DB6:1EF8. }
  Player := Game.CurrentPlayer;
  Game.LoopIndex := 0;
  Game.Scratch := FormatElapsed(Game.PlayerElapsedSeconds[Player]);
  Points := CalculateScore;
  Game.CurrentScore := Points;
  Position := 0;
  { A strict comparison places new ties after existing entries. Position 16
    is the no-space sentinel, not a table entry. }
  repeat
    Inc(Position);
    Game.LoopIndex := Position;
    if Position = 16 then
      Found := True
    else
      Found := Points > Game.Scores[Position].Points
  until Found;
  Game.SelectedScore := 0;
  if Position < 16 then
  begin
    Game.SelectedScore := Position;
    for Row := 15 downto Position + 1 do
      Game.Scores[Row] := Game.Scores[Row - 1];
    Game.Scores[Position].Name := ReadPlayerName(Player);
    Game.Scores[Position].Cash := Game.Cash[Player];
    Game.Scores[Position].Land := Game.Land[Player];
    Game.Scores[Position].Oil := Game.Oil[Player];
    Game.Scores[Position].Duration := Game.PlayerElapsedSeconds[Player];
    Game.Scores[Position].Points := Points;
    DateText := SystemDateText;
    if Length(DateText) > 8 then
      { Element 0 stores the short string's byte length; #8 trims the date
        to the legacy eight-character field. }
      DateText[0] := #8;
    Game.Scores[Position].DateText := DateText
  end
end;

end.
