/* config.h — Generated for COCA build (replaces autotools-generated config.h) */

#ifndef CITYHASH_CONFIG_H_
#define CITYHASH_CONFIG_H_

/* All modern compilers have __builtin_expect */
#if defined(__clang__) || defined(__GNUC__)
#define HAVE_BUILTIN_EXPECT 1
#endif

/* Standard headers available on all modern platforms */
#define HAVE_INTTYPES_H 1
#define HAVE_STDINT_H 1
#define HAVE_STDLIB_H 1
#define HAVE_STRING_H 1
#define HAVE_MEMORY_H 1

#ifdef _WIN32
/* Windows doesn't have these POSIX headers */
#else
#define HAVE_DLFCN_H 1
#define HAVE_STRINGS_H 1
#define HAVE_SYS_STAT_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_UNISTD_H 1
#endif

/* Package info */
#define PACKAGE "cityhash"
#define PACKAGE_VERSION "1.1.1"
#define VERSION "1.1.1"

/* Enable word access optimizations on little-endian platforms */
#if defined(__x86_64__) || defined(_M_X64) || defined(__aarch64__) || defined(_M_ARM64) || \
    defined(__i386__) || defined(_M_IX86) || defined(__ARMEL__) || defined(__LITTLE_ENDIAN__)
#define WORDS_BIGENDIAN 0
#else
/* Conservative: assume big-endian for unknown platforms */
#define WORDS_BIGENDIAN 1
#endif

#endif /* CITYHASH_CONFIG_H_ */
