
/* ==== FUN_00402730 @ 00402730 ==== 
 * signature: char * __fastcall FUN_00402730(int * param_1)
 * body: 00402730-00402754
 */

char * __fastcall FUN_00402730(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return s_UNKNOWN_005e459c;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return &DAT_005e45b4;
    }
    return s_BEHIND_005e45ac;
  }
  return s_INFRONT_005e45a4;
}


