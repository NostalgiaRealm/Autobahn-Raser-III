
/* ==== FUN_00402c24 @ 00402c24 ==== 
 * signature: undefined __register FUN_00402c24(void)
 * body: 00402c24-00402c5e
 */

void FUN_00402c24(void)

{
  _SYSTEMTIME local_1c;
  
  GetSystemTime(&local_1c);
  DAT_00525044 = (CONCAT22((short)((uint)local_1c.wHour * 0x3c >> 0x10),
                           (short)((uint)local_1c.wHour * 0x3c) + local_1c.wMinute) * 0x3c +
                 (uint)local_1c.wSecond) * 1000 + (uint)local_1c.wMilliseconds;
  return;
}


