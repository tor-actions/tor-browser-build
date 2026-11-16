/*
 * Bug 34359: Update abicheck to require newer libstdc++.so.6
 * This program is useful in determining if the libstdc++.so.6 installed
 * on the system is recent enough. Specifically, this program requires
 * `GLIBCXX_3.4.29` which should be provided by libstdc++.so.6 from
 * GCC >= 11.1.0 (we are good here as well with GCC 11.5.0). If the program
 * executes successfully, that means we should use the system version of
 * libstdc++.so.6 and if not, that means we should use the bundled version.
 *
 * We use std::to_chars(char*, char*, [float|double|long double], chars_format)
 * https://github.com/gcc-mirror/gcc/blob/5cc4c42a0d4de08715c2eef8715ad5b2e92a23b6/libstdc%2B%2B-v3/config/abi/pre/gnu.ver#L2393
 */

#include <charconv>
#include <cstddef>

int main () {
  const size_t buf_size = 10;
  char buf[buf_size]{};
  std::to_chars_result result = std::to_chars(buf, buf + buf_size,
      -3.14159, std::chars_format::fixed);
  return 0;
}
