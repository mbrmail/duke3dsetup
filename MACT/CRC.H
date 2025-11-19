#ifndef _crc_public
#define _crc_public

#include "types.h"

int32 UpdateCRC(int32 crc, int32 c);
uint16 CalculateCRC (uint8 * src, uint32 size);

#endif
