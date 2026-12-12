unit ComTime;

{$N-}
{$R-}
{$B-}

interface

uses GameStat, GameRes, Crt, Dos, Recover, ComUI;

procedure PauseSeconds(Seconds: Byte);
procedure PlayNote(Note, Octave, Duration: Byte);
procedure ReadGameClock;
procedure StartGameClock;
function ElapsedSeconds: LongInt;
function FormatElapsed(Seconds: LongInt): string;

implementation

{ Snapshot the DOS time of day into the game's clock fields. }
procedure ReadGameClock;
var
  Hour, Minute, Second, Hundredth: Word;
begin
  GetTime(Hour, Minute, Second, Hundredth);
  Game.ClockHour := Hour;
  Game.ClockMinute := Minute;
  Game.ClockSecond := Second;
  Game.ClockHundredth := Hundredth
end;

{ Set the scoring timer's origin to the current number of seconds since
  midnight. }
procedure StartGameClock;
begin
  ReadGameClock;
  Game.GameStartSeconds := LongInt(Game.ClockHour) * 3600 +
    Game.ClockMinute * 60 + Game.ClockSecond
end;

{ Wait a whole number of seconds and move the scoring origin forward so the
  wait is not penalized. }
procedure PauseSeconds(Seconds: Byte);
begin
  { 0DB6:1919; exclude deliberate pauses from the scoring timer. }
  Delay(Word(Seconds) * 1000);
  Game.GameStartSeconds := Game.GameStartSeconds + Seconds
end;

{ Play a table-indexed tone; Duration is in tenths of a second, and
  Note/Octave are lookup indexes. }
procedure PlayNote(Note, Octave, Duration: Byte);
var
  Frequency: Real;
begin
  { 0DB6:194F. }
  Frequency := MusicFrequency(Note, Octave);
  Sound(Word(Trunc(Frequency)));
  Delay(Word(Duration) * 100);
  NoSound
end;

{ Return scoring seconds since the timer origin, compensating for one
  midnight crossing. }
function ElapsedSeconds: LongInt;
var
  Elapsed: LongInt;
begin
  { 0DB6:19E6. }
  ReadGameClock;
  Elapsed := LongInt(Game.ClockHour) * 3600 +
    Game.ClockMinute * 60 + Game.ClockSecond -
    Game.GameStartSeconds;
  { Only one midnight wrap is handled; this time-of-day clock is not a
    multi-day stopwatch. }
  if Elapsed < 0 then
    Elapsed := Elapsed + 86400;
  ElapsedSeconds := Elapsed
end;

{ Format an elapsed duration as hours:minutes:seconds, padding single-digit
  components. }
function FormatElapsed(Seconds: LongInt): string;
var
  Hours, Minutes, RemainingSeconds: Word;
begin
  { 0DB6:1A80. }
  Hours := Seconds div 3600;
  Minutes := (Seconds mod 3600) div 60;
  RemainingSeconds := Seconds mod 60;
  FormatElapsed := TwoDigits(Hours) + ':' + TwoDigits(Minutes) + ':' +
    TwoDigits(RemainingSeconds)
end;

end.
