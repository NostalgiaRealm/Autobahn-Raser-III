
/* ==== FUN_005b7454 @ 005b7454 ==== 
 * signature: undefined4 __stdcall FUN_005b7454(void)
 * body: 005b7454-005b7487
 */

undefined4 FUN_005b7454(void)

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


