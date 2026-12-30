# Binary Digital Clock — history and practice

[Reference manual](GUIDE.pdf) · [Calculation model](MODEL.md) · [Validation](VALIDATION.md)

- [Reading time in binary](#article-31)
- [The hexadecimal day](#article-34)
- [Internet Time at Biel](#article-48)
- [Annotated sources](#annotated-sources)

<a id="article-31"></a>

## Reading time in binary

> A black panel of lamps can show an entirely conventional time. The key is to discover what each group of lights represents. A maker who starts from a decimal clock chip and one who starts from an integer hour counter may produce two different patterns for thirteen. [(1)](https://www.worldradiohistory.com/Archive-Elementary-Electronics/Elementary-Electronics-Electronics-Hobbyist-1980.pdf#page=15) [(2)](https://www.malinov.com/sergeys-projects/Binary_Clock/John_Hall%20-%20Building_a_Binary_Clock.pdf#page=1)

| Date or term | Context |
|---|---|
| 1679–1703 | Leibniz investigated binary arithmetic and published an account using just zero and one. He also commented on correspondences with Chinese hexagrams. This is a history of numerical representation, not evidence for electronic-style clocks in ancient China. [(3)](https://old.maa.org/press/periodicals/convergence/russian-multiplication-microprocessors-and-leibniz) |
| 1970s | Electronic wristwatches brought digital timekeeping into public view. An early Pulsar demonstration and the later integration of a watch system on a single chip follow different stages of the story. Most users still read ordinary digits. [(4)](https://www.computerhistory.org/siliconengine/digital-watch-is-first-system-on-chip-integrated-circuit/) [(5)](https://computerhistory.org/blog/its-about-time-the-computer-on-your-wrist/) |
| 1980 | A hobby electronics article showed how a 24-hour clock could expose the binary-coded decimal outputs of clock chips directly through indicator lamps and drivers. [(1)](https://www.worldradiohistory.com/Archive-Elementary-Electronics/Elementary-Electronics-Electronics-Hobbyist-1980.pdf#page=15) |
| Microcontroller era | Builders could choose between decimal columns, whole fields, alternative codes and different lamp layouts in software. Accounts of construction document individual designs rather than a universal face. [(6)](https://www.idc-online.com/technical_references/pdfs/electronic_engineering/The_Binary_Coded_Decimal_Clock.pdf#page=1) [(2)](https://www.malinov.com/sergeys-projects/Binary_Clock/John_Hall%20-%20Building_a_Binary_Clock.pdf#page=1) |

### Why show the calculation?

Ordinary digital displays conceal the conversion from electrical states to numerals. On a teaching clock, columns can carry weights that a student adds. At the transition from seven to eight, three low lamps extinguish and a fourth comes on. At the transition from eleven to twelve the pattern is different. Reading time becomes a recurring exercise in place value, carries and how a circuit represents a number. [(3)](https://old.maa.org/press/periodicals/convergence/russian-multiplication-microprocessors-and-leibniz) [(6)](https://www.idc-online.com/technical_references/pdfs/electronic_engineering/The_Binary_Coded_Decimal_Clock.pdf#page=1)

### Read the same hour three ways

| Date or term | Context |
|---|---|
| Whole-field binary | Thirteen is 01101 in a five-bit field. The illuminated positions are worth eight, four and one. This is the convention used by this resource. |
| Binary-coded decimal | The two decimal digits of 13 become 0001 and 0011 if each is allocated four places. Compact circuits can omit leading positions that never light. [(1)](https://www.worldradiohistory.com/Archive-Elementary-Electronics/Elementary-Electronics-Electronics-Hobbyist-1980.pdf#page=15) |
| Reflected Gray code | Successive values in a full reflected sequence change one bit at a time. Adding the ordinary binary weights does not decode it. Some experimental clocks provide this alternative. [(6)](https://www.idc-online.com/technical_references/pdfs/electronic_engineering/The_Binary_Coded_Decimal_Clock.pdf#page=1) |

### A complete reading

At 13:45:09 the three fields read 01101, 101101 and 001001. For the middle field, add 32, 8, 4 and 1. For the final one add 8 and 1. The two identical weights at opposite ends of the reading refer to different units. A photograph with one row dark might have been taken at zero seconds or with the seconds disabled.

### Which way is up?

A desk clock may run its weights from bottom to top, while text here places the most significant bit at the left. A labelled photograph of a device is better evidence than a national convention. Changing the language or numeric script of a desk clock does not determine its circuit. [(2)](https://www.malinov.com/sergeys-projects/Binary_Clock/John_Hall%20-%20Building_a_Binary_Clock.pdf#page=1)

This implementation keeps the caller’s local hour, minute and second. The last valid hour is 10111. A row of five lit lamps represents 31, outside the range. At 23:59:59 the next reading clears all three fields. The day has not been divided into 131,072 equal parts simply because seventeen bits are available.

<a id="article-34"></a>

## The hexadecimal day

Related system · [Clock-Hexadecimal](https://github.com/Infiltrator-Projects/Clock-Hexadecimal/blob/main/docs/GUIDE.pdf)

> At noon this clock reads 8000. The leading eight means eight sixteenths of a day. Nothing on the face represents eight ordinary hours. A person who knows hexadecimal notation can still misread the dial by assuming it preserves the structure of hours, minutes and seconds. [(7)](https://en.wikipedia.org/wiki/Hexadecimal_time)

| Date or term | Context |
|---|---|
| 1862 | John William Nystrom published a proposal to reorganise arithmetic, measures and other quantities around sixteen. His tonal clock drawing shows a family of numeral shapes unfamiliar to a present-day reader of computer code. [(8)](https://commons.wikimedia.org/wiki/File%3AProject_of_a_new_system_of_arithmetic%2C_weight%2C_measure_and_coins_-_proposed_to_be_called_the_tonal_system%2C_with_sixteen_to_the_base_%28IA_projectofnewsyst00nystrich%29.pdf) [(9)](https://commons.wikimedia.org/wiki/File%3ANystrom_Tonal_Clock.png) |
| Computer era | Grouping four binary positions into one symbol made base sixteen a convenient way to present machine data. The standardisation of eight-bit bytes made two such digits particularly useful together. [(10)](https://www.ibm.com/history/system-360) [(11)](https://link.springer.com/article/10.1007/s00283-022-10206-w) |
| 1960s | The now familiar letters A through F competed with proposed specialised numeral shapes. The mathematical history of hexadecimal notation records objections even as the letter convention became established. [(11)](https://link.springer.com/article/10.1007/s00283-022-10206-w) |
| 1990s | The Hexclock associated with Mark Vincent Rogers is a later web example of dividing the day in base sixteen. The surviving secondary account is a lead for that design, not proof of an unbroken tradition from Nystrom. [(7)](https://en.wikipedia.org/wiki/Hexadecimal_time) |

### Which part of the old idea survives?

Nystrom’s project extended beyond time to language and measurement. A modern programmer can borrow a sixteen-part dial while retaining a conventional date, decimal instruments and ordinary civil midnight. The old drawing and a four-character text field are evidence for different design cultures. A similar radix does not establish identical digit values, units or an institutional connection. [(8)](https://commons.wikimedia.org/wiki/File%3AProject_of_a_new_system_of_arithmetic%2C_weight%2C_measure_and_coins_-_proposed_to_be_called_the_tonal_system%2C_with_sixteen_to_the_base_%28IA_projectofnewsyst00nystrich%29.pdf) [(9)](https://commons.wikimedia.org/wiki/File%3ANystrom_Tonal_Clock.png) [(11)](https://link.springer.com/article/10.1007/s00283-022-10206-w)

### Four positions, four scales

| Date or term | Context |
|---|---|
| 1000 | One sixteenth of a day, or 90 ordinary minutes. At 01:30 the first digit changes from 0 to 1. |
| 0100 | One part in 256, or 337.5 seconds. This is five minutes and 37.5 seconds, not an ordinary minute. |
| 0010 | One part in 4,096, or 21.09375 seconds. A change to this place can coincide with a reset in the final place. |
| 0001 | One part in 65,536, or 1.318359375 seconds. The lower edge usually lies between integral microsecond timestamps. |

### A case of mistaken notation

At 18:00 a device converting only the hour field into base sixteen could display 12:00. In this system eighteen hours means three quarters of an entire day. Three quarters of 65,536 is 49,152, written C000. At the next midnight the four digits return to 0000. FFFF marks the final interval, which still has duration. It is not the instant of midnight.

### A regional comparison

A user at UTC+10 and a correspondent at UTC+01 can both see 8000 at their respective local noons, nine hours apart. Swatch Internet Time instead selects one reference for everyone. A hexadecimal numeral by itself cannot settle which meridian a designer chose. This resource uses the local offset supplied by the caller. Regional variation enters there and through the design of a face, with no claim of a national hexadecimal civil calendar. [(12)](https://www.swatch.com/en-ca/internet-time.html) [(7)](https://en.wikipedia.org/wiki/Hexadecimal_time)

The equal subdivisions do not follow seasonal changes in sunlight. When the civil offset jumps forward, a block of codes can be skipped. When it falls back, a code can recur. A date and offset must accompany the four figures if an event needs to be identified.

<a id="article-48"></a>

## Internet Time at Biel

Related system · [Clock-Internet](https://github.com/Infiltrator-Projects/Clock-Internet/blob/main/docs/GUIDE.pdf)

> The original sales pitch asked two people in different countries to arrange a chat with a single number. Swatch gave that number an at sign, divided the day into a thousand parts and chose a reference tied to its Swiss home. [(12)](https://www.swatch.com/en-ca/internet-time.html) [(13)](https://www.wired.com/1998/12/time-for-a-change/)

| Date or term | Context |
|---|---|
| Before the launch | International observatories, radio systems and communications networks already used common time references. The distinctive consumer proposal joined a reference meridian to a decimal subdivision and a watch display. [(14)](https://www.nist.gov/pml/time-and-frequency-division/popular-links/walk-through-time/walk-through-time-world-time-scales) [(12)](https://www.swatch.com/en-ca/internet-time.html) |
| 23 October 1998 | Swatch inaugurated the Biel reference meridian in the presence of Nicholas Negroponte. The company used the name Biel Mean Time and the initials BMT. [(12)](https://www.swatch.com/en-ca/internet-time.html) |
| December 1998 | Contemporary reporting described the pre-production watches and the ambition to make online appointments independent of local time zones. [(13)](https://www.wired.com/1998/12/time-for-a-change/) |
| 1999–2000 | The proposal became a business case and a subject for technology criticism. A 2000 account describes using an Internet Time wristwatch and revisits the claim that online life could escape local schedules. [(15)](https://store.hbr.org/product/swatch-group-on-internet-time/500014) [(16)](https://www.technologyreview.com/2000/07/01/41413/swatch-beat/) |

### A designed meridian

The operational rule is Central European winter time throughout the year. In modern offset language this is UTC+01:00. A meridian drawn at the company headquarters has symbolic importance, but the formula does not ask for the local longitude of Biel. A calculation of local mean solar time from the actual site would give another reading. [(12)](https://www.swatch.com/en-ca/internet-time.html)

A thousand whole beats last one nominal day. Each lasts 86.4 ordinary seconds. The new unit is also one French decimal minute. The historical French system used a different notation and did not prescribe this Swiss reference. [(12)](https://www.swatch.com/en-ca/internet-time.html) [(17)](https://www.hautehorlogerie.org/en/watches-and-culture/watchmaking-knowledge/encyclopedia/revolutionary)

### An appointment across borders

| Date or term | Context |
|---|---|
| Reading @000 | The beat day begins at 23:00 UTC on the preceding UTC date. A listener using the fixed reference offset sees midnight. |
| Reading @500 | At 11:00 UTC the beat day is halfway through. A participant observing UTC+10 sees 21:00. At UTC−05 the local clock reads 06:00. |
| Reading @750 | At 17:00 UTC, a participant observing UTC+11 sees 04:00 on the following local date. Agreeing on a number has not eliminated the date boundary. |
| Reading @999 | The final whole beat begins 86.4 seconds before the next reset. No instant during the day displays a whole beat numbered 1000. |

### Swiss summer time

A civil clock in Biel using UTC+02:00 in summer shows 13:00 at @500. The watch’s reference remains one hour ahead of UTC. Moving the reference along with the local summer clock would defeat the promise that the same instant has the same number throughout the world. The examples specify offsets explicitly so they can be reproduced without a historical zone database. [(12)](https://www.swatch.com/en-ca/internet-time.html)

### What became of the universal appointment?

A shared reading removes the conversion from the invitation. People still need to translate it into meals, work, school and sleep. This distinction explains both the appeal of a global online rendezvous and the limits of using its unit for ordinary life. Contemporary reporting and an account from a watch owner preserve different perspectives on the claim. [(13)](https://www.wired.com/1998/12/time-for-a-change/) [(16)](https://www.technologyreview.com/2000/07/01/41413/swatch-beat/)

The project optionally prints hundredths of a beat. At UTC midnight it displays @041.66 by truncation. Each hundredth is 0.864 seconds. This extra precision is a choice made by the program. A historical watch displaying only whole beats cannot supply it.

## Annotated sources

1. [Electronics Hobbyist, 1980 · 24-Hour BCD Clock](https://www.worldradiohistory.com/Archive-Elementary-Electronics/Elementary-Electronics-Electronics-Hobbyist-1980.pdf#page=15) — A construction article showing the relationship between chip outputs and lamps.
2. [John Hall · Building a Binary Clock](https://www.malinov.com/sergeys-projects/Binary_Clock/John_Hall%20-%20Building_a_Binary_Clock.pdf#page=1) — A maker’s account of the choice of displays and circuits.
3. [Mathematical Association of America · Russian multiplication, microprocessors and Leibniz](https://old.maa.org/press/periodicals/convergence/russian-multiplication-microprocessors-and-leibniz) — The 1679 investigations, 1703 publication and comparison with hexagrams.
4. [Computer History Museum · Digital watch as a system on a chip](https://www.computerhistory.org/siliconengine/digital-watch-is-first-system-on-chip-integrated-circuit/) — The path from demonstration watches to integrated timekeeping.
5. [Computer History Museum · The computer on your wrist](https://computerhistory.org/blog/its-about-time-the-computer-on-your-wrist/) — Pulsar and the early market for electronic displays.
6. [IDC archived project · The binary-coded-decimal clock](https://www.idc-online.com/technical_references/pdfs/electronic_engineering/The_Binary_Coded_Decimal_Clock.pdf#page=1) — Microcontroller design, decimal columns and an alternative Gray code display.
7. [Hexadecimal time · Community-maintained overview](https://en.wikipedia.org/wiki/Hexadecimal_time) — Secondary lead for the later Hexclock proposal and alternative subdivisions.
8. [John W. Nystrom · Project of a New System of Arithmetic, 1862](https://commons.wikimedia.org/wiki/File%3AProject_of_a_new_system_of_arithmetic%2C_weight%2C_measure_and_coins_-_proposed_to_be_called_the_tonal_system%2C_with_sixteen_to_the_base_%28IA_projectofnewsyst00nystrich%29.pdf) — Digitised nineteenth-century proposal for the tonal system.
9. [John W. Nystrom · Tonal Watch, or Clock-dial](https://commons.wikimedia.org/wiki/File%3ANystrom_Tonal_Clock.png) — Reproduction of the proposed dial with its original numeral shapes.
10. [IBM · The System/360](https://www.ibm.com/history/system-360) — Architectural standardisation and the eight-bit byte.
11. [The Mathematical Intelligencer · F Things You (Probably) Didn’t Know About Hexadecimal](https://link.springer.com/article/10.1007/s00283-022-10206-w) — Competing digit shapes and the rise of modern notation.
12. [Swatch · Internet Time](https://www.swatch.com/en-ca/internet-time.html) — The maker’s specification, Biel inauguration and fixed winter reference.
13. [WIRED · Time for a Change?, December 1998](https://www.wired.com/1998/12/time-for-a-change/) — Contemporary reporting on the watches and the proposed audience.
14. [NIST · A Walk Through Time, world time scales](https://www.nist.gov/pml/time-and-frequency-division/popular-links/walk-through-time/walk-through-time-world-time-scales) — The atomic second and international timekeeping.
15. [Harvard Business School · Swatch Group, On Internet Time](https://store.hbr.org/product/swatch-group-on-internet-time/500014) — Business case concerning the launch and its commercial setting.
16. [MIT Technology Review · Swatch Beat, July 2000](https://www.technologyreview.com/2000/07/01/41413/swatch-beat/) — A user’s account and the debate about universal time.
17. [Fondation Haute Horlogerie · Revolutionary French calendar and decimal time](https://www.hautehorlogerie.org/en/watches-and-culture/watchmaking-knowledge/encyclopedia/revolutionary) — Legislation, suspension and the later revival of date notation.
