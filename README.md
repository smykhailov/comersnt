# Коммерсантъ (Commersant)

A browser recreation of **Коммерсантъ**, the Ukrainian DOS economic strategy
game created in Kyiv by **[Volodymyr Kharchenko](https://kharchenko.com/) ([Володимир Харченко](https://uk.wikipedia.org/wiki/Харченко_Володимир_Анатолійович))** and
released by Rada Ltd. in 1991.

When I first started using computers, around 1996-1997, this was one of the
first games I played. It seemed to be installed on every computer I could
access: at school, in computer learning centres, and later at universities.

![The familiar DOS title screen running in the web version](screenshots/title.png)

Behind those colorful text-mode windows is a merchant's everyday business.
You trade oil and land, buy property, manage loans and deposits, and keep up
with taxes and household expenses. Time advances while you play, pausing
when a decision is needed. The secretary helps you keep track of your affairs.

![The web game's secretary reporting on household needs and trading results](screenshots/gameplay.png)

At the bank, you can borrow money or lend it at interest. Keeping track of
what you owe, what others owe you, and when payments fall due is part of
staying in business.

![The bank's monthly loan and deposit balances in the web version](screenshots/bank.png)

Oil and land prices change, so knowing when to buy, sell, or hold on to your
money matters as much as how much you have. The price-history charts give
you a view of the market over the previous year.

![A complete twelve-month oil price chart captured from the web version](screenshots/price-history.png)

The property market offers another car or a larger home, but purchases are
only part of the picture: taxes and running costs still need to be paid.

![Cars and homes on sale at the web game's property market](screenshots/property-market.png)

Even a routine visit to the exchange does not always go to plan. Sometimes
you arrive to find that business has stopped for an unexpected reason.

![The web game's exchange interrupted by an unexpected closure notice](screenshots/exchange.png)

For me, this game eventually became more than something to play.
In 1998, when I started learning programming, I wanted to build something
usable rather than just study Pascal basics without putting them into
practice. I decided to recreate this game. At the time, I did not even know
that the original had been written in Turbo Pascal, the very language I
was learning.

Unfortunately, I lost that 1998 Pascal code. In 1999 or early 2000, I began
learning Delphi and recreated the game again. That version's source code
is now available in my [businessman repository](https://github.com/smykhailov/businessman).

This time, AI recreated the game from the original DOS version, not from my
Delphi remake. The goal is to preserve the original experience: its gameplay,
music, randomisation, and familiar text-mode screens, rather than redesign it
as a modern game.

The web version follows the recovered game logic, including the Turbo Pascal
random-number generator and its call order, and recreates the interface and
built-in PC-speaker melody and sound effects. It is not yet a complete recovery:
some original events and mini-games remain missing.

## Thank you

I am deeply grateful to **[Volodymyr Kharchenko](https://kharchenko.com/)**. Back then, I did not even
know who he is, but his game brought me into the world of software
development and helped me build my career in IT. Thank you for creating
something that became much more than a game to me.
