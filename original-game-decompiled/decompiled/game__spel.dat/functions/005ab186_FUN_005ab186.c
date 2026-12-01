
/* ==== FUN_005ab186 @ 005ab186 ==== 
 * signature: undefined4 __stdcall FUN_005ab186(void)
 * body: 005ab186-005ab187
 */

undefined4 FUN_005ab186(void)

{
  short in_AX;
  char cVar1;
  int unaff_EBX;
  
  cVar1 = (char)((ushort)in_AX >> 8);
  *(char *)(in_AX + -0x53ffa54f) = *(char *)(in_AX + -0x53ffa54f) + cVar1;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + 'Z';
  return CONCAT31((int3)cVar1,(char)in_AX * '\x02');
}


