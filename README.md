# C/C++ Template

A simple and reusable C/C++ project template using modern CMake.

## Requirements

- CMake 3.25+
- Ninja
- GCC / Clang / MSVC

## Build

**Debug**

```bash
cmake --preset debug
cmake --build --preset debug
```

**Debug with Tests**

```bash
cmake --preset debug-test
cmake --build --preset debug-test
ctest --preset debug-test
```

**Release**

```bash
cmake --preset release
cmake --build --preset release
```

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). Please also read the [Code of Conduct](CODE_OF_CONDUCT.md) and the [Security Policy](SECURITY.md).

## License

The project is licensed under the MIT License. See [LICENSE](./LICENSE) for more details.
