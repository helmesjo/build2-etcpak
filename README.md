# etcpak - ETC and BC texture compression

This is a `build2` package repository for [`etcpak`](https://github.com/wolfpld/etcpak),
an Ericsson Texture Compression and Block Compression utility for texture
assets.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`etcpak` in your `build2`-based project, then instead see the accompanying
`PACKAGE-README.md` files:

* [`libetcpak/PACKAGE-README.md`](libetcpak/PACKAGE-README.md)
* [`etcpak/PACKAGE-README.md`](etcpak/PACKAGE-README.md)

The development setup for `etcpak` uses the standard `bdep`-based workflow.
For example:

```
git clone https://github.com/build2-packaging/etcpak.git
cd etcpak

bdep init -C @gcc cc config.cxx=g++
bdep update
bdep test
```
