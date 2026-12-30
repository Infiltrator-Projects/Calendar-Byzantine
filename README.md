# Byzantine Anno Mundi Calendar

The Byzantine creation era labels years from a traditional chronology of the world. Its September boundary follows the Byzantine civil and ecclesiastical year. The day count underneath uses the Julian calendar. An indiction is a separate fifteen-year cycle and cannot by itself determine a date.

The InfiltratorOS calendar resource `byzantine` implements the [Byzantine Anno Mundi Calendar reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Byzantine Anno Mundi Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

The September convention must accompany the era in any exchange of data. Other creation eras and January-style year changes give different numbers.
