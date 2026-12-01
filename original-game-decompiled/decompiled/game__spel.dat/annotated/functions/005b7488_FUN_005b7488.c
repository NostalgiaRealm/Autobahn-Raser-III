
/* ==== FUN_005b7488 @ 005b7488 ==== 
 * signature: undefined4 __stdcall FUN_005b7488(void)
 * body: 005b7488-005b74bb
 */

undefined4 FUN_005b7488(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_005b7396();
    return in_EAX;
  }
  FUN_005b7396();
  return in_EAX;
}


