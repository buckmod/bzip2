http_archive(
    name = "source",
    urls = ["https://sourceware.org/pub/bzip2/bzip2-1.0.8.tar.gz"],
    sha256 = "ab5a03176ee106d3f0fa90e381da478ddae405918153cca248e682cd0c4a2269",
    strip_prefix = "bzip2-1.0.8",
    type = "tar.gz",
    sub_targets = {
        "lib": [
            "blocksort.c",
            "huffman.c",
            "crctable.c",
            "randtable.c",
            "compress.c",
            "decompress.c",
            "bzlib.c",
        ],
        "bzlib.h": ["bzlib.h"],
        "bzip2.c": ["bzip2.c"],
        "sample1.ref": ["sample1.ref"],
        "sample1.bz2": ["sample1.bz2"],
        "sample2.ref": ["sample2.ref"],
        "sample2.bz2": ["sample2.bz2"],
        "sample3.ref": ["sample3.ref"],
        "sample3.bz2": ["sample3.bz2"],
    },
    visibility = ["//tests:"],
)

prebuilt_cxx_library(
    name = "internal",
    header_only = True,
    header_dirs = [":source"],
)

cxx_library(
    name = "bzip2",
    srcs = [":source[lib]"],
    deps = [":internal"],
    header_namespace = "",
    exported_headers = {"bzlib.h": ":source[bzlib.h]"},
    preprocessor_flags = ["-D_FILE_OFFSET_BITS=64"],
    soname = "libbz2.so.1.0",
    visibility = ["PUBLIC"],
)
