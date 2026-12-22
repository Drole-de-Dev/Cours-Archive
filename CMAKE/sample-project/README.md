# Sample project

Practice project for the steps 7 to 11 + 13
Two `CMakeLists.txt` To do

```
sample-project/
├── CMakeLists.txt          (empty)
├── assets/                 (constain test.png)
├── include/AssetCheck.h
├── src/
│   ├── main.cpp
│   └── AssetCheck.cpp
└── greeter/
    ├── CMakeLists.txt      (empty)
    ├── include/Greeter.h
    └── src/Greeter.cpp
```

## What to build

Main `CMakeLists.txt`:

- [ ] Print a message while CMake runs (which platform you build on).
- [ ] An option `ENABLE_CHEATS`, `OFF` by default, that defines `ENABLE_CHEATS` for `app`.
- [ ] Download `fmt` with FetchContent (repository `https://github.com/fmtlib/fmt.git`, tag `11.0.2`) and link `app` to it.
- [ ] Add the `greeter/` subdirectory and link `app` to `greeter`.
- [ ] Create the `app` executable from `src/*.cpp` and `include/*.h` with `file(GLOB_RECURSE ...)`.
- [ ] After the build, copy `assets/` next to the executable.

`greeter/CMakeLists.txt`:

- [ ] A library named `greeter` made of `src/Greeter.cpp`, whose headers (`include/`) are given to whoever links it.

Use C++17. The `app` target must be called `app`.

## Expected output

```
Hello, CMake!
Assets: found
```

Also, cxonfigure with `-DENABLE_CHEATS=ON` that must show a `Cheats are on` line
If you see `Assets: MISSING`, the copy step did not work (or you deleted `test.png` from `assets/`).
