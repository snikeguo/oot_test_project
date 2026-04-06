# Out-of-Tree NuttX Test Project (HelloWorld)

A minimal out-of-tree NuttX project for verifying the OOT build workflow.

## Prerequisites

### Toolchain

| Tool | Version / Notes |
|------|----------------|
| CMake | ≥ 3.21 |
| Ninja | any recent version |
| Python | ≥ 3.9 |
| ARM GCC | `arm-none-eabi-gcc` (e.g. xpack 13.3.1) |

Make sure all of the above are available on `PATH`.

### Register NuttX Sources in CMake Package Registry

The configure script (`init_user_project.py`) locates the NuttX kernel and
apps trees through the
[CMake User Package Registry](https://cmake.org/cmake/help/latest/manual/cmake-packages.7.html#user-package-registry).
You must register them **once** before the first build:

```powershell
# Register NuttX kernel source
python nuttx\tools\register-nuttx.py nuttx_v1 ^
    --kind nuttx --path D:\path\to\nuttx

# Register NuttX apps source
python nuttx\tools\register-nuttx.py nuttx_apps_v1 ^
    --kind apps --path D:\path\to\apps
```

On Windows, this writes entries under
`HKCU\Software\Kitware\CMake\Packages\<instance>`.
On Linux/macOS, entries are stored in `~/.cmake/packages/<instance>/`.

You can verify the registration succeeded by checking that a
`<instance>Config.cmake` file exists under the package root
(default: `%LOCALAPPDATA%\NuttX\cmake-packages\<instance>\` on Windows,
`~/.local/share/nuttx/cmake-packages/<instance>/` on Linux).

## Configure & Build

```powershell
# configure
python init_user_project.py --nuttx_instance nuttx_v1 ^
               --nuttx_apps_instance nuttx_apps_v1 ^
               --board_config ics-stm32h723zg-test:nsh

# build
cmake --build build\nsh
```

## Directory Layout

```
oot_test_project/
├── init_user_project.py        # Configure entry script
├── apps/
│   ├── CMakeLists.txt         # External apps entry
│   ├── Kconfig                # External apps Kconfig
│   └── ics/
│       ├── CMakeLists.txt     # ics subdirectory entry
│       ├── Kconfig            # HelloWorld configuration
│       └── HelloWorld.c       # HelloWorld application source
└── nuttx/
    ├── Kconfig                # External NuttX extension Kconfig
    ├── drivers/               # OOT platform drivers (test_driver)
    │   ├── CMakeLists.txt
    │   ├── Kconfig
    │   └── test_driver/
    └── boards/
        └── ics-stm32h723zg-test/
            ├── CMakeLists.txt
            ├── Kconfig
            ├── configs/nsh/defconfig
            ├── include/board.h
            ├── scripts/
            └── src/
```
