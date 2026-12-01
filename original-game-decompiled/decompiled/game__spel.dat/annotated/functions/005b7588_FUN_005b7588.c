
/* ==== FUN_005b7588 @ 005b7588 ==== 
 * signature: undefined4 __stdcall FUN_005b7588(void)
 * body: 005b7588-005b75bb
 */

undefined4 FUN_005b7588(void)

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


