#ifndef INC_GUTF8UTIL_H
#define INC_GUTF8UTIL_H

#include "GTypes.h"

// Conversions between UTF-8 and wide characters
namespace GUTF8Util {
// Number of characters; without a length the text ends at the zero byte
SPInt GetLength(const char *putf8str, SPInt length = -1);

// Position of the character with this index
SPInt GetByteIndex(SPInt index, const char *putf8str, SPInt length = -1);

// Number of bytes for a wide text
SPInt GetEncodeStringSize(const wchar_t *pchar, SPInt length = -1);
void EncodeString(char *pbuff, const wchar_t *pchar, SPInt length = -1);
void DecodeString(wchar_t *pbuff, const char *putf8str, SPInt length = -1);

int GetEncodeCharSize(UInt32 ucs_character);
// Reads a character and moves the pointer; 0 at the end of the text
UInt32 DecodeNextChar(const char **putf8_buffer);
// Writes a character and moves the index
void EncodeChar(char *pbuffer, SPInt *pindex, UInt32 ucs_character);
}

#endif
