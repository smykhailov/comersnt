unit GameText;

{ Russian literals use DOS CP866, as required by Turbo Pascal.
  Open this unit using code page 866 in your editor.
  Names are reconstructed; spelling, spacing and control bytes are original. }

interface

type
  TInitialText = record
    HolidayGreetings: array[1..3] of string[27];
    LeisureSuggestions: array[1..3] of string[43];
    CarBreakdownEndings: array[0..1] of string[4];
    CompanionNames: array[0..1] of string[9];
    IntroductionCaptions: array[1..3] of string[6];
    MenuKeys: array[0..5] of string[3];
    MenuCaptions: array[0..5] of string[10];
    MoneySigns: array[0..1] of string[1];
    DeniedServiceMessages: array[1..5] of string[47];
    HorseNames: array[1..12] of string[11];
    HorseRaceIncidents: array[1..3] of string[19];
    CreditCharacters: array[1..4, 1..19] of Char;
    WeekdayNames: array[1..7] of string[11];
    MonthNames: array[1..12] of string[3];
    DetectiveNames: array[1..11] of string[16];
    DinnerDishes: array[1..10] of string[255];
    PartyGreetings: array[1..6] of string[11];
    PartyFormsOfAddress: array[1..5] of string[10];
    GuestSurnames: array[1..18] of string[11];
    DetectiveReports: array[1..10] of string[61];
    ShoppingDestinations: array[1..8] of string[23];
    InheritanceRelatives: array[1..6] of string[13];
    ExchangeClosureReasons: array[1..10] of string[45];
    CarNames: array[0..11] of string[12];
    SpeculatorComment: string[67];
    EconomicReformComment: string[67];
    NewspaperNames: array[1..10] of string[20];
    IllnessNames: array[1..6] of string[20];
    CityNames: array[1..10] of string[11];
    TravelDestinations: array[1..6] of string[18];
    OilPriceChanges: array[0..1] of string[16];
    OilMarketNews: array[1..5] of string[56];
    HaitiCoupNews: string[17];
    GovernmentNews: array[1..3] of string[32];
    StreetGreetings: array[1..4] of string[17]
  end;

const
  InitialData: TInitialText = (
    HolidayGreetings: (
      'Новым Годом!',
      'Рождеством Христовым!',
      'Международным Женским Днем!');
    LeisureSuggestions: (
      'купить прекрасный Кольт и 1 патрон',
      'целый день кататься на трамвае',
      'наконец-то плюнуть на все и сходить в музей');
    CarBreakdownEndings: (
      'лась',
      'на');
    CompanionNames: (
      'жена',
      'любовница');
    IntroductionCaptions: (
      ' Rada ',
      ' (c) ',
      ' 1991 ');
    MenuKeys: (
      ' F1',
      ' F2',
      ' F3',
      ' F4',
      ' F9',
      'Esc');
    MenuCaptions: (
      'Банк ',
      'Рынок ',
      'Биржа ',
      'Хозяйство ',
      'Секретарь ',
      'Выход ');
    MoneySigns: (
      '',
      '-');
    DeniedServiceMessages: (
      'С Вашими деньгами и на такой машине?!',
      'ВЫ не могли бы еще приехать на велосипеде!',
      'Простите, у нас серьезные клиенты. А тут Ваш ',
      'Может Вы ищете автомобильное кладбише?',
      'Экономить на машине в Вашем положении СМЕШНО!!!');
    HorseNames: (
      'Белая метка',
      'Наполеон',
      'Костолом',
      'Роккер',
      'Ласточка',
      'Пегги',
      'Молния',
      'Штирлиц',
      'Перестройка',
      'Ангина',
      'Паранья',
      'Гаврила');
    HorseRaceIncidents: (
      ' сломала ногу',
      ' сбросила наездника',
      ' сошла с дистанции');
    CreditCharacters: (
      '       Автор       ',
      '   Харченко В.А.   ',
      '  тел.  443-01-54  ',
      '    КИЕВ   1991    ');
    WeekdayNames: (
      'Понедельник',
      '  Вторник  ',
      '   Среда   ',
      '  Четверг  ',
      '  Пятница  ',
      '  Суббота  ',
      'ВОСКРЕСЕНЬЕ');
    MonthNames: (
      'Jan',
      'Feb',
      'Mar',
      'Apr',
      'May',
      'Jun',
      'Jul',
      'Aug',
      'Sep',
      'Oct',
      'Nov',
      'Dec');
    DetectiveNames: (
      'Белый Ниндзя',
      'Коммисар Катани',
      'Бэтмэн',
      'Гдлян',
      'Частный детектив',
      'Штирлиц',
      'Майор Пронин',
      'Чак Норрис',
      'Сталоне',
      'Шварцнеггер',
      'Сухарев');
    DinnerDishes: (
      'манной кашей',
      'шашлыками по карски',
      'дичью с шампиньонами',
      'акульими плавниками',
      'уткой по Пекински',
      'суточными щами',
      'супом Любительским',
      'портвейном "Приморским"',
      'морковными котлетами',
      'салатом оливье');
    PartyGreetings: (
      'Привет',
      'Здорово',
      'Добрый день',
      'Зравствуйте',
      'Hello',
      'Чао');
    PartyFormsOfAddress: (
      'товарищ ',
      'господин ',
      'мистер ',
      'гражданин ',
      'сэр ');
    GuestSurnames: (
      'Сидоров',
      'Иванопуло',
      'Надирадзе',
      'Флейшман',
      'Акопян',
      'Сидоренко',
      'Сидарян',
      'Сидаридзе',
      'Петренко',
      'Саркисян',
      'Козлов',
      'Ищенко',
      'Тарасов',
      'Лукьянов',
      'Сухов',
      'Стародубцев',
      'Новодубцев',
      'Столыпин');
    DetectiveReports: (
      'Иду по следу, купил замечательную собаку!',
      'Сегодня провел ночь с женой мафиози, есть успехи!',
      'Прошлую ночь провел под машиной главаря, заработал насморк.',
      'Столкнувшись с бандой, стрелял в упор. Разбил упор вдребезги!',
      'Сегодня мне в голову пришла гениальная мысль, я ищу не там!',
      'Пытался споить и расколоть мафиози... Жутко болит голова.',
      'Сегодня я cдал бутылки и купил пистолет.',
      'Я ранен. Иду в аптеку за зеленкой',
      'Боже мой! Какой бардак в этой стране!!!',
      'Я близок к победе, ждите хороших известий!');
    ShoppingDestinations: (
      'парикмахерской',
      'сауны',
      'супермаркета',
      'ресторана',
      'косметического кабинета',
      'мебельного',
      'комиссионного',
      'ювелирного');
    InheritanceRelatives: (
      ' дедушка',
      'ла бабушка',
      ' дядя',
      'ла тетя',
      ' прадедушка',
      'ла прабабушка');
    ExchangeClosureReasons: (
      'санитарный день',
      'переучет ',
      'ремонт ',
      'главный брокер ушел в запой',
      'все уехали в подшефное фермерское хозяйство',
      'работает ОБХСС',
      'прорвало канализацию',
      'месячник по борьбе с инфляцией',
      'Шеф ушел в отпуск, велел никого не пущать',
      'все уехали в Госплан выбивать лимиты на нефть');
    CarNames: (
      '',
      'ЛуАЗ-969    ',
      'Москвич-412 ',
      'Москвич-2141',
      'ВАЗ-2106    ',
      'ВАЗ-2109    ',
      'ГАЗ-24      ',
      'ГАЗ-3102    ',
      'Ауди        ',
      'Мерседесс   ',
      'Форд        ',
      'Роллс-Ройс  ');
    SpeculatorComment: 'Так вам и надо спекулянтам!';
    EconomicReformComment: 'Это является сильным ударом по перестройке экономических отношений';
    NewspaperNames: (
      'Правда',
      'Советская Россия',
      'Пульс Тушино',
      'Московский Литератор',
      'Молодая Гвардия',
      'Московские новости',
      'Коммерсантъ',
      'Мегаполис-Экспресс',
      'Комсомольская правда',
      'Комсомольский Огонек');
    IllnessNames: (
      'грипом',
      'простатитом',
      'воспалением легких',
      'свинкой',
      'дизинтерией',
      'корью');
    CityNames: (
      'Москва',
      'Киев',
      'Нью-Йорк',
      'Монреаль',
      'Задрыпинск',
      'Одесса',
      'Ереван',
      'Жмеринка',
      'Баден-Баден',
      'Гомель');
    TravelDestinations: (
      ' Финляндию',
      ' Турцию',
      ' Татарстан',
      ' Израиль',
      ' Арабские Эмираты',
      ' Ташкент');
    OilPriceChanges: (
      ' подорожала в ',
      ' упала в цене в ');
    OilMarketNews: (
      'Кризис в Персидском заливе',
      'Обанкротилась Petroleum Corp.',
      'Забастовка рабочих нефтеперерабатывающей промышленности',
      'Паника на бирже в городе ',
      'Инфаркт у нефтяного короля шейха Абу-Стебая');
    HaitiCoupNews: 'Переворот в Гаити';
    GovernmentNews: (
      'Решение райисполкома',
      'Постановление Кабинета Министров',
      'Указ президента');
    StreetGreetings: (
      'Прстите',
      'Сорри, Сэр',
      'Рзршите обратитца',
      'Чувак!')
  );

const
  ApologyTitle =
    'Простите';
  NotEnoughMoney =
    'У Вас нет столько денег';
  HolidayTitle =
    'С праздником!';
  HolidayGreetingPrefix =
    'C ';
  PreviousMonthCharge =
    'С Вас за прошлый месяц - ';
  TaxOfficeTitle =
    'Налоговая инспекция';
  AccountDeduction =
    'С вашего счета снимаем ';
  MafiaTitle =
    'Мафия';
  MafiaDebt =
    'Должок ';
  HouseBillTitle =
    'Счет за дом';
  AmountOwed =
    'Вы должны ';
  LandBillTitle =
    'Счет за землю';
  MedicalBillTitle =
    'Cчет за лечение';
  TreatmentCost =
    'Лечение стоило Вам ';
  TodayCaption =
    'Сегодня :';
  HudBlankLine =
    '                        ';
  AccountBalanceCaption =
    'У Вас на счету:';
  DebtsCaption =
    'Вы должны     :';
  LoansCaption =
    'Вам должны    :';
  ProfitCaption =
    'Итого прибыль :';
  HudSeparator =
    '____________________________________';
  HouseFeeCaption =
    'Плата за дом :';
  LandFeeCaption =
    'Плата за землю :';
  CreditInterestCaption =
    'Процент под кредит:';
  LoanInterestCaption =
    'Процент под долг  :';
  IncomeTaxCaption =
    'Подоходный налог:';
  BusinessStatusCaption =
    'BC:';
  GameTitle =
    'Коммерсантъ';
  EmptyBoxTitle =
    '';
  MechanicTitle =
    'Механик';
  CarBreakdownPrefix =
    'У Вас слома';
  CarBreakdownSuffix =
    ' машина';
  BrokenCarResale =
    'Ее только можно по дешевке сдать';
  SecretaryTitle =
    'Секретарь';
  NoCarPrefix =
    'У Вас нет автомобиля, пешком до ';
  NoCarSuffix =
    ' не дойти';
  DoctorTitle =
    'Доктор';
  MustFinishTreatment =
    'Из больницы не выходить! Вы не прошли еще курс лечения!';
  MaturityPrompt =
    'На какой срок [1-11 месяцев]:';
  BankTitle =
    'Банк Ivanov & Co.';
  DepositRowPrefix =
    '+ ';
  LoanRowPrefix =
    '- ';
  BankSeparator =
    '________________________________________________________________';
  BankApologyTitle =
    'Простите';
  BankClosedOnFirst =
    '1-го числа мы не работаем с клиентами!';
  BankClosedOnSunday =
    'Сегодня Воскресенье!';
  BankDestination =
    'Банка';
  BankActionTitle =
    'Вы хотите';
  BankActionPrompt =
    'взять [1] или дать [0] деньги под проценты?';
  LoanRefusedTitle =
    'Извините';
  InsufficientLoanSecurity =
    'Мы не можем Вам помочь, Вы бедны, у Вас мало земли!';
  BorrowAmountPrompt =
    'Какую сумму вы хотели бы взять:';
  BorrowAmountTooLarge =
    'Это многовато!';
  DepositAmountPrompt =
    'Какую сумму вы хотели бы дать:';
  PropertyMarketTitle =
    'Рынок';
  PropertyColumns =
    'A. Автомобили                    D. Дома';
  PropertySeparator =
    '____________________________________________';
  PropertyNumberSuffix =
    '. ';
  PropertyColumnDivider =
    '   I   ';
  RoomCountSuffix =
    '-комн. -';
  PropertySelectionHelp =
    'Выбор товара - CR, Выход без покупки - ESC';
  BrokenCarTitle =
    'Механик';
  SelectedCarBroken =
    'Эта машина сломана!';
  InsuranceTitle =
    'Страховое агенство';
  CarInsurancePrompt =
    'Вы не хотели бы застраховать машину за ';
  InsuranceConfirmation =
    ' [1- да]';
  HouseInsurancePrompt =
    'Вы не хотели бы застраховать дом за ';
  PanicCalmedTitle =
    'Брокер';
  PanicCalmedMessage =
    'Паника немного утихла';
  ExchangeTitle =
    'Биржа';
  QuoteRowIndent =
    '  ';
  QuoteSeparator =
    '____________________________________________________';
  LandQuoteCaption =
    'Z. Земля   -  ';
  PricePerAcre =
    ' за акр';
  OilQuoteCaption =
    'N. Нефть   -  ';
  PricePerBarrel =
    ',  за баррель';
  ExchangeApologyTitle =
    'Простите';
  ExchangeClosedOnSunday =
    'Сегодня Воскресенье!';
  ExchangeClosurePrefix =
    'У нас ';
  ExchangeClosureTitle =
    'Просим прощения';
  ExchangeDestination =
    'Биржи';
  BuyHoldingHelp =
    'ESC - выход без покупки; Z, N - покупка';
  BuyLandPrompt =
    'Сколько акров:';
  BuyBrokerTitle =
    'Брокер';
  BuyingCausedPanic =
    'Такая крупная покупка вызвала панику на бирже!';
  LandPriceRise =
    'Цена на землю подскочила в ';
  PriceChangeSuffix =
    ' раза до ';
  ConfirmHoldingPurchase =
    'Будете покупать? [1 - Да]';
  BuyOilPrompt =
    'Сколько баррелей:';
  OilPriceRise =
    'Цена на нефть подскочила в ';
  HouseholdTitle =
    'Ваша Собственность';
  HouseholdColumns =
    '      Наименование            Цена';
  HouseholdSeparator =
    '_______________________________';
  HouseHoldingCaption =
    'D. Дом ';
  HouseRoomsCaption =
    '-комнатный        ';
  CarHoldingCaption =
    'A. Автомобиль ';
  LandHoldingCaption =
    'Z. Земли       -       ';
  AcresSuffix =
    ' акров';
  OilHoldingCaption =
    'N. Нефть       -       ';
  BarrelsSuffix =
    ' баррелей';
  SellHoldingHelp =
    'ESC - выход без продажи; D, A, Z, N - продажа';
  SellExchangeTitle =
    'Биржа';
  ExchangeComeBackLater =
    'Приходите в другой раз! ';
  SellExchangeClosedOnSunday =
    'Сегодня воскресенье';
  SellExchangeDestination =
    'Биржи';
  SellLandPrompt =
    'Сколько акров:';
  SellApologyTitle =
    'Простите';
  NotEnoughLand =
    'У вас нет столько земли';
  SellBrokerTitle =
    'Брокер';
  SellingCausedPanic =
    'Такая крупная продажа вызвала панику на бирже!';
  LandPriceFall =
    'Цена на землю упала в ';
  SellPriceChangeSuffix =
    ' раза до ';
  ConfirmHoldingSale =
    'Будете продавать?  [1 - да]';
  SellOilPrompt =
    'Сколько баррелей:';
  NotEnoughOil =
    'У вас нет столько нефти';
  OilPriceFall =
    'Цена на нефть упала в ';
  SecretaryReportTitle =
    'Секретарь';
  EnergyUsePrefix =
    'На ';
  HouseHeatingUse =
    'отопление дома и ';
  EnergyUseDescription =
    'энергетическую установку в этом месяце';
  RequiredOilPrefix =
    'понадобится ';
  OilBarrelsSuffix =
    ' баррл. нефти';
  LoanRepaymentNotice =
    'Вам должны вернуть деньги ';
  DueDaySuffix =
    '-числа.';
  DebtRepaymentNotice =
    'Вы должны вернуть деньги ';
  PendingCourtCase =
    'Ваше дело находится на рассмотрении в суде';
  BirthdayCaption =
    'Ваш день рождения ';
  RemainingTreatmentPrefix =
    'Доктор говорит, что Вам нужно полежать еще ';
  TreatmentOneDay =
    ' денек.';
  TreatmentFewDays =
    ' денька.';
  TreatmentManyDays =
    ' деньков.';
  SecretarySeparator =
    '---------------------------------------------';
  TradingSummaryColumns =
    '              Куплено       Продано        Результат';
  OilSummaryCaption =
    'Нефти  ';
  LandSummaryCaption =
    'Земли  ';
  PauseGameTitle =
    ' К О М Е Р С А Н Т Ъ ';
  PauseCaption =
    ' П А У З А  ';
  CopyrightCaption =
    '(c) 1991, Rada Ltd.';
  AboutCaption =
    ' *** Commersant V1.0  ***   Kiev, tel. 443-01-54 ';
  RetireTitle =
    'Коммерсантъ';
  RetireConfirmation =
    ', Вы действительно хотите выйти [1 - Да]?';
  IntroductionTitle =
    '    КОММЕРСАНТЪ';
  IntroductionEmptyTitle =
    '';
  PublisherCaption =
    'Rada Ltd.';
  ReleaseYearCaption =
    '1991';
  MenuCaptionPrefix =
    '-';
  PriceHistoryTitle =
    'Биржевые ведомости';
  PriceHistoryPrefix =
    'Изменение цен на ';
  PriceHistoryYearPrefix =
    ' в ';
  PriceHistoryYearSuffix =
    ' году.';
  ChartVertical =
    '│';
  ChartHorizontal =
    '─';
  ChartCorner =
    '└';
  ChartUpArrow =
    #24;
  ChartRightArrow =
    #26;
  ChartBottomTick =
    '┬';
  ChartLeftTick =
    '┤';
  ChartBar =
    '▒▒▒';
  ChartFullBlock =
    '█';
  ChartHalfBlock =
    '▄';
  OilHistoryCaption =
    'нефть';
  LandHistoryCaption =
    'землю';
  NewYearTitle =
    'Вперед';
  NewYearEncouragement =
    'К сияющим вершинам Бизнеса!';
  AnonymousNoteTitle =
    'Анонимка';
  NewYearGreetingPrefix =
    'С Новым ';
  NewYearGreetingSuffix =
    ' Годом!';
  RegistrationDecoration =
    #9;
  LicenseGameCaption =
    'КОММЕРСАНТЪ -';
  NonCommercialNotice =
    ' является не коммерческой программой,';
  FreeCopyingNotice =
    'свободной для тиражирования.';
  FeedbackRequest =
    'Будем благодарны Вам за Ваши предложения и замечания';
  ContactPhoneHeading =
    '<<  Телефон для связи  >>';
  ContactPhoneNumber =
    '(044) 443-01-54';
  PublisherLocation =
    '  Rada Ltd.  КИЕВ';
  WelcomeTitle =
    'Rada';
  UnluckyBusinessWelcome =
    'ДОБРО ПОЖАЛОВАТЬ В НЕСЧАСТНЫЙ БИЗНЕС!';
  PrivateBusinessWelcome =
    'ДОБРО ПОЖАЛОВАТЬ В ЧАСТНЫЙ БИЗНЕС!';
  PlayerCountTitle =
    'Коммерсантъ';
  PlayerCountPrompt =
    'Количество игроков [1..5]';
  RegistrationTitle =
    'Бюрократ';
  PlayerNumberCaption =
    'Игрок ';
  RegistrationRequired =
    ' Вам необходимо зарегистрироваться';
  PlayerNamePrompt =
    'Имя [10 букв] :';
  RegistrationSeparator =
    '____________________________';
  StartWorkMessage =
    '   Приступайте к работе';
  CurrencyOneEnding =
    'ь ';
  CurrencyFewEnding =
    'я ';
  CurrencyManyEnding =
    'ей';
  CurrencyStem =
    ' Гробл';
  CurrencyPlural =
    ' Гроблей';
  MillionSuffix =
    ' млн';
  BillionSuffix =
    ' млрд';
  TrillionSuffix =
    ' трлн';
  GameOverTitle =
    'Коммерсант';
  AllPlayersBankrupt =
    'Увы, Вы обанкротились, прощайте!';
  NextPlayerTitle =
    'Коммерсантъ';
  NextPlayerMessage =
    ', теперь Ваша очередь';
  DeniedServiceTitle =
    'СЭР!';
  DeniedExchangeTitle =
    'Биржа';
  DeniedServiceApology =
    'К глубокому сожалению мы не можем ВАС обслужить!';
  ScoreFilePrefix =
    'Comers';
  ScoreFileExtension =
    '.rec';
  EmptyScoreName =
    '**********';
  EmptyScoreDate =
    'DD-MM-YY';
  HighScoresTitlePrefix =
    'Лучшие коммерсанты ';
  HighScoresTitleSuffix =
    ' года';
  HighScoresColumns =
    '    ИМЯ          ГРОБЛИ       ЗЕМЛЯ         НЕФТЬ   ВРЕМЯ   ДАТА   И' +
      'ТОГО';
  HighScoresSeparator =
    '____________________________________________________________________' +
      '_____';
  ScoringRulesTitle =
    'Правило подсчета очков в конце игры';
  ScoringRulesMessage =
    'Учитывается стоимость всего имущества, отношения с кредиторами и вре' +
      'мя.';
  DebtRecoveryTitle =
    'Судебный исполнитель';
  DebtRecoveryMessage =
    'Вам удалось избежать краха, продолжайте!';
  BankruptcyTitle =
    'Банкрот!';
  BankruptcyDebtPrefix =
    'Простите, но Вы прогорели! Вы должны ';
  BailiffTitle =
    'Судебный исполнитель';
  LiquidationDiscountPrefix =
    'Будем продавать Ваше имущество по ценам в ';
  LiquidationDiscountSuffix =
    ' раз ниже существующих';
  LiquidationTitle =
    'Акт на продажу имущества';
  LiquidationCarCaption =
    '1. Автомобиль ';
  LiquidationCarDivider =
    ' ............... ';
  LiquidationHouseCaption =
    '2. Дом ';
  LiquidationHouseDivider =
    '-комнатный        ................ ';
  LiquidationOilCaption =
    '3. Нефть - ';
  LiquidationOilUnit =
    ' Баррл. по ';
  LiquidationProceedsCaption =
    '. Итого :';
  LiquidationLandCaption =
    '4. Земля - ';
  LiquidationLandUnit =
    ' акр. по ';
  LiquidationDebtCaption =
    '5. Долг без ';
  LiquidationDebtSuffix =
    ' процентов - ';
  LiquidationSeparator =
    '________________________________________________';
  RemainingDebtCaption =
    'Итого Остаток Долга:';
  FarewellTitlePrefix =
    'Прощайте ';
  FarewellMessage =
    'Буду Рада видеть Вас в любой удобный для Вас момент!';
  MusicProbeFileName =
    'Comcase.cmr';
  MusicFileName =
    'comcase.cmr';
  ClosingLineIndent =
    '   ';
  ToolsAdvertisementTitle =
    'Rada Ltd. Предлагает...';
  ToolsAdvertisementIntro =
    'SoftMaker Tools! - Это мощная инструментальная среда разработчика';
  ToolsPascalEnvironment =
    'в среде Turbo Pascal';
  ToolsUsageIntro =
    'Используя процедуры и функции SoftMaker Tools!, Вы - ';
  ToolsDevelopmentSpeed =
    '- Ускорите разработку программ в десятки раз';
  ToolsProfessionalAppearance =
    '- Придадите программам професиональный внешний вид,';
  ToolsCommercialAppearance =
    'а  это  для  коммерческих  программ крайне важно;';
  ToolsHardwareAccess =
    '- Получите доступ к аппаратным возможностям компьютера,';
  ToolsExclusiveHardware =
    'это может Вам предложит   ТОЛЬКО     SoftMaker Tools!';
  ToolsWindowFeatures =
    'Работа с окнами и псевдоокнами.  Поддержка "Мышки".  Система меню.';
  ToolsScreenFeatures =
    'Работа с экраном - скроллинг, преобразование, перенос, запоминание';
  ToolsScreenBlocks =
    'как всего экрана так и отдельных блоков.';
  ToolsVariableTypes =
    'Новые типы переменных Screen и Bit.';
  ToolsMathematics =
    'Поддержка расширенной математики,  в том числе и с комплексными';
  ToolsSystemResources =
    'числами. Системные рессурсы компьютера  -  определение его типа';
  ToolsSystemCharacteristics =
    'и различных характеристик изнутри программмы - такие возможности';
  ToolsExclusiveFeatures =
    'изо всех существующих систем может предложить';
  ToolsExclusiveCaption =
    'ТОЛЬКО    SoftMaker Tools!';
  ToolsContactCaption =
    '                Rada Ltd., Kiev  (044) 443-01-54';
  OtherProductsTitle =
    'КРОМЕ ТОГО';
  OtherProductsHeading =
    'ПРОГРАММЫ:';
  RadaUtilDescription =
    'RadaUtil : мощный пакет утилит для работы с экранами (слайдами)';
  ScreenMakerDescription =
    'ScreenMaker : псевдографический редактор для разработки внешнего';
  ScreenMakerScreens =
    'вида Ваших программ, экранов-заставок и Help-экранов';
  ScreenMakerSlides =
    'создания слайдофильмов ( рекламных, обучающих и др.';
  ScreenMakerUniqueFeatures =
    'в символьном режиме - Не Имеет Аналогов';
  GoodByeDescription =
    'Dr. GoodBye : программа завершения работы с компьютером';
  MoreProductsDescription =
    'Boy, Help и многие другие программы...';
  DearPlayerPrefix =
    'Дорогой ';
  DearPlayerSuffix =
    '!';
  SpendingSuggestionPrefix =
    'На эти деньги Вы сможете ';
  LegacyScoreFilePrefix =
    'Comers';
  LegacyScoreFileExtension =
    '.rec';
  GiftFriendsTitle =
    'Друзья';
  GiftAmountPrefix =
    'Прими скромную сумму в ';
  RestaurantHostTitle =
    'Метрдотель';
  RestaurantWelcome =
    'Добро пожаловать в наш ресторан!';
  ColorMusicCaption =
    'Color Music';
  WaiterTitle =
    'Официант';
  StrangerWantsToTalk =
    'Извините, с Вами хочет поговорить какой-то странный тип';
  OilOfferPrefix =
    'Я могу продать Вам ';
  OilOfferUnitPrice =
    ' баррл. нефти по ';
  OilOfferDecisionTitle =
    'Думай скорее';
  OilOfferConfirmation =
    'Если согласен, нажми 1';
  RestaurantBillPrefix =
    'С Вас по счету - ';
  RestaurantNoMoney =
    'Нечего ходить по кабакам если денег нет!';
  BirthdaySecretaryTitle =
    'Секретарь';
  BirthdayGreeting =
    'Поздравляю с днем рождения!';
  AnniversaryFriendsTitle =
    'Друзья';
  BusinessAnniversaryPrefix =
    'Поздравляем с юбилем - ';
  BusinessAnniversarySuffix =
    ' лет в Бизнесе';
  MafiaThreatTitle =
    'Мафия';
  MafiaWifeThreat =
    'Ты помнишь как ты не пожалел своей жены?';
  MafiaMonthlyPaymentPrefix =
    'Теперь ежемесячно ты будешь платить нам ';
  IncomePercentSuffix =
    '% от дохода!';
  DetectiveIntroductionPrefix =
    'Я ';
  DetectiveHelpOffer =
    '. Я могу помочь Вам';
  DetectiveFreeServices =
    'бесплатны, у меня свои счеты с Мафией';
  DetectiveMonthlyFee =
    'будут стоить Вам в Месяц ';
  DetectiveServicesPrefix =
    'Мои услуги ';
  DetectiveConfirmation =
    ' [1 - Да]';
  RadioRussiaTitle =
    'Радио Россия';
  MafiaExposedNews =
    'Разоблачена крупная мафиозная группировка!';
  PoliceReleaseTitle =
    'Полиция';
  MafiaPaymentsEnded =
    'Теперь Вы свободны от выплат!';
  NeighborsTitle =
    'Соседи';
  WeddingCongratulations =
    'У Вас невеста? Поздравляем! Приглашай на свадьбу!';
  CondolencesTitle =
    'Примите соболезнования';
  HouseBurnedDown =
    'Ваш дом сгорел дотла';
  FireInsuranceTitle =
    'Страховое агенство';
  InsurancePayoutPrefix =
    'Мы выплатим ';
  HouseInsurancePayoutSuffix =
    '% стоимости дома';
  CarAccidentNews =
    'Вашa машина попала в аварию';
  CarInsurancePayoutSuffix =
    '% стоимости машины!';
  InheritanceLawyersTitle =
    'Инюрколлегия';
  RelativeDiedPrefix =
    'С прискорбием сообщаем, что у Вас умер';
  WillTitle =
    'Завещание';
  InheritanceReceivedPrefix =
    'Вы получили наследство ';
  InheritedDebtPrefix =
    'Вы, как наследник, должны кредиторам  ';
  NewIncomeTaxPrefix =
    'Установить подоходный налог в размере ';
  PercentSign =
    '%';
  TelevisionProgramTitle =
    'Программа 120+30';
  BankFailureNews =
    'Обанкротился банк Ivanov & Co.';
  FailedBankTitle =
    'Банк Ivanov & Co.';
  BankRefundPrefix =
    'Мы сможем вернуть лишь ';
  RiotPoliceTitle =
    'ОМОН';
  CarConfiscationNews =
    'Мы тут ревизию провели у Вас и изъяли Вашу машину.';
  CityCouncilTitle =
    'Горсовет';
  HouseConfiscationNews =
    'Мы решили передать Ваш дом ветеранам перестройки.';
  PresidentialDecreeTitle =
    'Указ ПРЕЗИДЕНТА';
  BanknoteWithdrawalNews =
    'Изъять из обращения 50-ти и 100-Гроблевые купюры';
  StateBankTitle =
    'ГосБанк';
  WithdrawnBanknoteAmount =
    'У Вас было таких купюр на сумму ';
  BanknoteExchangeLimit =
    'Мы можем обменять лишь ';
  NewspaperPrefix =
    'Газета ';
  AdvertisementTitle =
    'Реклама';
  BankAdvertisement =
    'Храните деньги в Банке Ivanov & Co.';
  VremyaProgramTitle =
    'Программа "Время"';
  SuperChannelTitle =
    'Super Channel';
  OilPriceNewsPrefix =
    'В результате чего нефть';
  OilPriceNewsSuffix =
    ' раза!';
  HospitalTitle =
    'Больница';
  HomelessIllnessPrefix =
    'Ночуя на улице вы заболели ';
  RestaurantPoisoningPrefix =
    'Будучи намедни в ресторане вы отравились ';
  AlcoholismDoctorTitle =
    'Доктор';
  AlcoholismDiagnosis =
    'Частые походы в ресторан обернулись алкоголизмом!';
  AddictionClinicTitle =
    'НаркДиспансер';
  AddictionTreatment =
    'Ничего, полежите у нас месяцок, поправитесь!';
  UnheatedHouseIllnessPrefix =
    'Ночуя в доме без отопления вы заболели ';
  PowerUnitFailure =
    'Не работает энергетическая установка!';
  RepairBillTitle =
    'Cчет за ремонт';
  FloodRepairChargePrefix =
    'Дом затопило, с Вас ';
  BurglarAlarmFailurePrefix =
    'Отказала сигнализация, у Вас украли ';
  ShopNameSuffix =
    ' магазина';
  ShopBillPrefix =
    'Счет из ';
  CompanionBillPrefix =
    'Ваша ';
  CompanionDebtPrefix =
    ' должна нам ';
  ParkingFinePrefix =
    'За стоянку в неположенном месте с Вас штраф ';
  LotteryBankTitle =
    'Банк Petrov & Co.';
  LotteryPrizePrefix =
    'Вы выграли в лотерею ';
  RestaurantInvitation =
    'Не хотите ли расслабиться, сходить в ресторан [1 - да]';
  StolenOilNotice =
    'Полиция: Вам продали ворованную нефть!';
  StolenOilCourtOffer =
    'Мы вынуждены ее изъять. Не хотите ли обратиться в суд [1-Да]';
  StolenOilFinePrefix =
    'Кстати, за торговлю ворованной нефтью - штраф ';
  CourtTitle =
    'Суд';
  CourtCaseAccepted =
    'Мы приняли дело на рассмотрение';
  CourtCaseLost =
    'К сожалению, ничем не можем помочь!';
  CourtCaseWon =
    'Поздравляем, дело выграно, Вам вернут деньги!';
  CourtCostsPrefix =
    'Судебные издержки составили ';
  FireStationTitle =
    'Пожарная часть';
  OilDepotFire =
    'На нефтехранилище пожар';
  IncidentReportTitle =
    'Сводка';
  BurnedOilPrefix =
    'Сгорело ';
  BurnedOilSuffix =
    ' баррл. нефти';
  WeatherServiceTitle =
    'МетеоСлужба';
  EarthquakeNews =
    'Крупное землетрясение!';
  UnusableLandSuffix =
    ' акр. земли непригодно для использования';
  DefenseMinistryTitle =
    'Министерство Обороны';
  NuclearBomberAccident =
    'На Вашу землю случайно упал бомбардировщик с атомной бомбой!';
  PostmanTitle =
    'Почтальон';
  ParcelDeliveryCharge =
    'Вам посылочка, за доставку -';
  GrandfatherTitle =
    'Дедушка';
  GiftedLandPrefix =
    'Внучек, шлю тебе дарственную на ';
  GiftedLandSuffix =
    ' акр. земли.';
  BombWarningTitle =
    'Берегитесь';
  ParcelBombWarning =
    'В посылке БОМБА с часовым механизмом!!!';
  BombSquadTitle =
    'Саперы';
  BombDamageNews =
    'Взрывом разнесло вдребезги дом и машину!';
  ExplosionInsuranceRefusal =
    'Ущербы от взрывов не по нашей части!';
  ShrapnelInjuryNews =
    'Вас ранило осколками - срочно в больницу!';
  MissedPhoneCallPrefix =
    'Вам звонил ';
  MissedPhoneCallSuffix =
    '. Просил срочно позвонить ему!';
  PhoneNumberPlaceholder =
    '.........';
  PhoneNumberDivider =
    '-';
  TelephoneTitle =
    'Телефон';
  PhoneKeypadTop =
    ' 1 2 3';
  PhoneKeypadMiddle =
    ' 4 5 6';
  PhoneKeypadBottom =
    ' 7 8 9';
  PhoneKeypadSymbols =
    ' ' +
      #15 +
      ' 0 #';
  WrongPhoneNumberFirst =
    'Вы неправильно';
  WrongPhoneNumberSecond =
    '   набрали    ';
  WrongPhoneNumberThird =
    '    номер     ';
  NobodyHome =
    'Никого нет дома';
  TelephoneLandOfferPrefix =
    'Привет! Можно купить ';
  TelephoneLandOfferUnitPrice =
    ' акр. земли по ';
  TelephoneCityPrefix =
    'Это город ';
  UrgentFlightOffer =
    '. Ты можешь срочно вылететь?  [1 - Да]';
  OutboundAirfarePrefix =
    'Билет на самолет стоил ';
  FlightWarningTitle =
    'Внимание!';
  PlaneCrashNews =
    'Самолет, следовавший рейсом 17567 потерпел аварию';
  VoiceOfAmericaTitle =
    'Голос Америки';
  PlaneCrashCasualties =
    'Все пассажиры погибли!';
  ReassuranceTitle =
    'Не волнуйтесь';
  DifferentFlightMessage =
    'Вы летели другим рейсом';
  NervousShockTreatment =
    'После нервного потрясения Вам нужно полежать в больнице';
  FlightAttendantTitle =
    'Стюардесса';
  HijackingAnnouncement =
    'Товарищи пассажиры! Наш самолет захвачен террористами.';
  HijackingDestinationPrefix =
    'И мы теперь летим в ';
  MissedLandDeal =
    'Увы, ты опоздал на сделку, земля уже продана!';
  ReturnAirfarePrefix =
    'Билет на самолет обратно стоил ';
  TerroristsStoleMoney =
    'У вас террористы украли Ваш чемоданчик с деньгами';
  TheftReportTitle =
    'Акт';
  StolenAmountPrefix =
    'Всего похищенно ';
  SuccessfulDealMessage =
    'Поздравляю с удачной сделкой!';
  KidnapReassuranceTitle =
    'Спокойно!';
  WifeKidnappedMessage =
    'Ваша жена в надежном месте';
  RansomTitle =
    'Выкуп!';
  RansomAmountPrefix =
    'Если хочешь увидеть ее живой, гони ';
  FinalWarningTitle =
    'Последнее предупреждение';
  RansomConfirmation =
    'Если согласен, нажми единицу, если нет - хорошенько подумай!';
  RansomAcceptedTitle =
    'Молодец!';
  RansomAcceptedMessage =
    'Ты себя спас от больших неприятностей!';
  CursorInputSpace =
    ' ';
  NumericInputSpace =
    ' ';
  ExponentMarker =
    'E';
  NumericZero =
    '0';
  PaddedNumericZero =
    '0';
  ElapsedTimeDivider =
    ':';
  ScoreDateDivider =
    '-';
  RacecourseTitle =
    'Ипподром';
  HorseOddsPrefix =
    ' ставка  1:';
  RacecourseSeparator =
    '______________________________________________';
  HorseBetPrompt =
    'Вы ставите на : ';
  HorseNamePrefix =
    'лошадь по кличке ';
  HorseBetAmountPrompt =
    '  Сколько:';
  HorseBetSecretaryTitle =
    'Секретарь';
  HorseBetNoMoney =
    'У Вас нет столько денег!';
  RaceTrackBlank =
    '            ';
  RaceTrackBorder =
    '+++++++++++++++++++++++++++++++++++++++++++++++++';
  RaceLapIndent =
    '  ' +
      #11;
  RaceLapPrefix =
    'Круг ';
  HorseNextLapPrefix =
    'На очередной круг вышла лошадь ';
  HorseIncidentPrefix =
    'Лошадь ';
  WinningHorsePrefix =
    'Победила лошадь по кличке ';
  RaceWinTitle =
    'Поздравляю!';
  RacePrizePrefix =
    'Вы выиграли ';
  RaceLossTitle =
    'Увы!';
  RaceLossMessage =
    'Вы проиграли!';
  CasinoInputSpace =
    ' ';
  CasinoSuitSymbol =
    #15;
  CasinoBouncerTitle =
    'Вышибала';
  CasinoClosingMessage =
    'Уже поздно, закрываем';
  CasinoBetPrompt =
    'Ваша Ставка:';
  CasinoBetSecretaryTitle =
    'Секретарь';
  CasinoBetNoMoney =
    'У Вас нет столько денег!';
  CasinoBalanceCaption =
    'У Вас на счету :';
  CasinoLossSecretaryTitle =
    'Секретарь';
  CasinoNoMoneyLeft =
    'Вы проигрались вчистую, пошли домой!';
  SlotDollarSymbol =
    '$';
  SlotTripleDollarSymbol =
    '$$$';
  CasinoTitle =
    'Казино';
  CasinoMenuHelp =
    'F1 - Однорукий Джо    F2 - Рулетка  Esc - Выход';
  SlotMachineTitle =
    'Однорукий Джо';
  SlotDollarPayouts =
    '$$$ - 1:1000    $$ - 1:50    $ - 1:2';
  SlotTriplePayout =
    'Три одинаковых     - 1:50';
  SlotDoublePayout =
    'Две одинаковых + $ - 1:10';
  SlotSinglePayout =
    #3 +
      #3 +
      '                 - 1:10';
  SlotFrameTop =
    '┌───────┐';
  SlotFrameSides =
    '│       │';
  SlotFrameDivider =
    '╞═══════╡';
  SlotFrameBottom =
    '└───────┘';
  SlotLossMessage =
    'ВЫ ПРОИГРАЛИ!';
  SlotPrizeCaption =
    'ВАШ ВЫИГРЫШ : ';
  RouletteTitle =
    'Рулетка';
  RouletteColorHelp =
    'F1 -  Цвет 1 - Черный  0 - Красный > 1:2';
  RouletteParityHelp =
    'F2 -       1 - Нечет   0 - Чет     > 1:2';
  RouletteNumberHelp =
    'F3 - Число     > 1:36';
  RouletteExitHelp =
    'Esc - Выход';
  RouletteSeparator =
    '------------------------------------';
  RouletteBlankLine =
    '                                  ';
  RouletteBetCaption =
    'Вы ставите на ';
  RouletteColorCaption =
    ' цвет - ';
  RouletteRedCaption =
    'Красный';
  RouletteBlackCaption =
    'Черный';
  RouletteParityCaption =
    ' F2 - ';
  RouletteEvenCaption =
    ' Чет';
  RouletteOddCaption =
    ' Нечет';
  RouletteNumberCaption =
    'Число:      ';
  CroupierTitle =
    'Крупье';
  CasinoExitConfirmation =
    'Вы уже уходите? [1 - Да]';
  MusicAnimationSpace =
    ' ';

implementation

end.
