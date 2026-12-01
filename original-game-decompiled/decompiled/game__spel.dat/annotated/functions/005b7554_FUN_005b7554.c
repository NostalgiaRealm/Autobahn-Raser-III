
/* ==== FUN_005b7554 @ 005b7554 ==== 
 * signature: undefined4 __stdcall FUN_005b7554(void)
 * body: 005b7554-005b7587
 */

undefined4 FUN_005b7554(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_005b73a9();
    return in_EAX;
  }
  FUN_005b73a9();
  return in_EAX;
}


