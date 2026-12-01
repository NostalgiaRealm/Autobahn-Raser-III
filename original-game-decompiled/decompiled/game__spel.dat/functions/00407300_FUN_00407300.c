
/* ==== FUN_00407300 @ 00407300 ==== 
 * signature: undefined4 __cdecl FUN_00407300(int param_1)
 * body: 00407300-0040733e
 */

undefined4 __cdecl FUN_00407300(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 6;
  piVar1 = &DAT_0062a75c;
  while ((piVar1[-0x13] == -1 || (*piVar1 != param_1))) {
    piVar1 = piVar1 + 0xa5;
    iVar2 = iVar2 + 1;
    if (0x62c3b8 < (int)piVar1) {
      return 0xffffffff;
    }
  }
  return (&DAT_00629798)[iVar2 * 0xa5];
}


