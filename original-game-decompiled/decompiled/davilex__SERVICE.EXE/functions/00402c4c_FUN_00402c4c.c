
/* ==== FUN_00402c4c @ 00402c4c ==== 
 * signature: undefined __register FUN_00402c4c(void)
 * body: 00402c4c-00402c86
 */

void FUN_00402c4c(void)

{
  _SYSTEMTIME local_1c;
  
  GetSystemTime(&local_1c);
  DAT_0050b044 = (CONCAT22((short)((uint)local_1c.wHour * 0x3c >> 0x10),
                           (short)((uint)local_1c.wHour * 0x3c) + local_1c.wMinute) * 0x3c +
                 (uint)local_1c.wSecond) * 1000 + (uint)local_1c.wMilliseconds;
  return;
}


