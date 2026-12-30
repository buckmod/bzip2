# bzip2

This Buckmod port fetches [the upstream archive](https://sourceware.org/pub/bzip2/bzip2-1.0.8.tar.gz) by SHA-256 and
uses the consuming project's C/C++ toolchain. Add `bzip2//:bzip2`
to the target's `deps`.

For a local checkout under `vendor/bzip2`, add this entry to `deps` in
the root `MODULE.bzl` and run `./buck2 mod resolve`.

```python
"bzip2": local("vendor/bzip2", package = "buckmod/bzip2"),
```

Once the package is published, use the Registry directly.

```sh
./buckmod add buckmod/bzip2@1.0.8.1 --yes
```

## bzip2 1.0.8

The library exports `bzlib.h` and uses the shared library name
`libbz2.so.1.0`. The command-line program in the test package links the
same public target as library consumers.

The tests reproduce the upstream Makefile's six comparisons. They compress
each reference file at its specified level and compare the resulting bytes
with the upstream archive. They also decode each archive, using the small
memory decoder for the third sample, and compare the original bytes.

## Development

On Linux install DotSlash, Clang or GCC with its C++ driver, binutils,
tar and gzip. Run the tests from the repository root. Replace `clang` with
`gcc` to use GCC.

```sh
./buck2 mod check
./buck2 test //tests: -c cxx.compiler=clang
tests/consumer.sh clang
```

The consumer test imports this checkout in a separate workspace under
the alias `dep` and builds the C++ probe with static and shared linkage.
