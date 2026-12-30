#include <bzlib.h>
#include <cstring>

int main() {
    char input[] = "Buck2", encoded[128], output[sizeof input];
    unsigned size = sizeof encoded, length = sizeof output;
    return BZ2_bzBuffToBuffCompress(encoded, &size, input, sizeof input, 1, 0, 30) ||
           BZ2_bzBuffToBuffDecompress(output, &length, encoded, size, 0, 0) ||
           length != sizeof input || std::memcmp(input, output, length);
}
