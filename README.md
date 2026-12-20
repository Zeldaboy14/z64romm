# z64rom

### [Download z64rom here!](https://github.com/z64utils/z64rom/releases)

### Read the documentation [here](https://github.com/z64utils/z64rom/wiki)!

# WARNING

MM support may be spotty, and is still experimental. It needs some finetuning before its fully considered ready. Refer to z64mm for the specific codebase you should use for actors.

MM debug rom is the only current rom of MM supported at this moment in time. There are patchs to fix audio timing, disable visual debug stuff, and also set the game to run in 60hz.

# Credits

**Documentation:** <br>
DezZival <br>
sklitte22

**Testers:** <br>
logdebug <br>
Nokaubure <br>
Skawo <br>
sklitte22 <br>
Zeldaboy14 <br>
Javarooster <br>
zfg

**Special Thanks:** <br>
Dragorn421 <br>
Sauraen <br>
Tharo <br>
zel

**Tools:** <br>
[z64convert](https://github.com/z64me/z64convert) by [z64me](https://z64.me) <br>
[novl](https://github.com/z64me/nOvl) by [z64me](https://z64.me) <br>
[seq64](https://github.com/sauraen/seq64) by [Sauraen](https://github.com/sauraen/) <br>
Sequence Assembler (seqas) by [Zelda Reverse Engineering Team](https://zelda64.dev/) <br>
[z64audio](https://github.com/z64tools/z64audio) by [rankaisija](https://github.com/rankaisija64) <br>

# Development

## Cloning the repo

```bash
git clone --recurse-submodules https://github.com/Zeldaboy14/z64romm/z64rom.git
```

## Compiling for Win32

To compile for Win32, you need MXE running in WSL or native Linux: https://mxe.cc/

When building MXE, run this command:

```bash
make gcc glib
```

Now you can build for Windows by running:

```
make win32 -j
```

You can then find the Win32 build in `app_win32/z64rom.exe`

## Compiling for Linux

Make sure you have the dependencies:

```bash
sudo apt install build-essential git gcc g++ glib2.0-dev libelf-dev libcurl4-gnutls-dev
```

Now you can build for Linux by running:

```
make linux -j
```

This will output a Linux build into `app_linux/z64rom`

## Linux Troubleshooting

If you are experiencing issues building the game after installing z64rom, navigate to the `app_linux` directory and run the following command to apply execute permissions to your local `mips64-binutils` toolchain:

```
find tools/mips64-binutils/ -type f -exec chmod +x {} +
```

