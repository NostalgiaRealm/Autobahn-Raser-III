
/* ==== FUN_005b74bc @ 005b74bc ==== 
 * signature: undefined4 __stdcall FUN_005b74bc(uint param_1)
 * body: 005b74bc-005b74e2
 */

undefined4 FUN_005b74bc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_005b73a9();
    return in_EAX;
  }
  FUN_005b73a9();
  return in_EAX;
}


