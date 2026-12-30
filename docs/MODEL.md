# Byzantine Anno Mundi Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The Byzantine creation era labels years from a traditional chronology of the world. Its September boundary follows the Byzantine civil and ecclesiastical year. The day count underneath uses the Julian calendar. An indiction is a separate fifteen-year cycle and cannot by itself determine a date.

Decode a Julian triple (Y,M,D). Add 5509 to Y from September through December and 5508 in January through August. Invert by subtracting the matching offset for the given month. Preserve civil month numbers. Use the underlying Julian year for February and for linear month arithmetic. Use signed field years, auxiliary zero.
