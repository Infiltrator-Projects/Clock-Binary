# Binary Digital Clock · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

Binary clock designs differ in the quantity encoded. A display can hold decimal digits in separate binary columns or encode complete numbers of hours, minutes and seconds. Here each field is an unsigned integer displayed most significant bit first.

First form the local civil hour, minute and second. For each value v write floor(v/2^k) mod 2 from the highest bit down. Use k=4…0 for hours and 5…0 for minutes and seconds. To read a word multiply the accumulator by two then add each bit. Reject numerical values above 23 or 59 when interpreting a face. A five-bit field permits 31 but the civil clock never emits it.
