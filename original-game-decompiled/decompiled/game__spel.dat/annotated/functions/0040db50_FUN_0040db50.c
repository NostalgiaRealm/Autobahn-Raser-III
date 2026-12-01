
/* ==== FUN_0040db50 @ 0040db50 ==== 
 * signature: undefined4 __cdecl FUN_0040db50(int param_1)
 * body: 0040db50-0040db77
 */

undefined4 __cdecl FUN_0040db50(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00629798;
  while ((piVar1[0x17] != param_1 || (*piVar1 == -1))) {
    piVar1 = piVar1 + 0xa5;
    if (0x62c893 < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


