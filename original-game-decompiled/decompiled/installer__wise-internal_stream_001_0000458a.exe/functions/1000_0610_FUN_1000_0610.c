
/* ==== FUN_1000_0610 @ 1000:0610 ==== 
 * signature: uint __cdecl16far FUN_1000_0610(void)
 * body: 1000:0610-1000:0642
 */

uint __cdecl16far FUN_1000_0610(void)

{
  long lVar1;
  
  lVar1 = FUN_1000_0af6(DAT_1018_030a,DAT_1018_030c,0x43fd,3);
  DAT_1018_030c = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1018_030a = (int)(lVar1 + 0x269ec3);
  return DAT_1018_030c & 0x7fff;
}


