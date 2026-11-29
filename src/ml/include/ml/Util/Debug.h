#pragma once

/**
 * A macro for writing a debug string. When ML_DISABLE_SYMBOLS is on,
 * this macro expands to the empty "" string literal.
 */
#ifdef ML_DISABLE_SYMBOLS
#define DEBUG_STRING(str) ""
#else
#define DEBUG_STRING(str) str
#endif
