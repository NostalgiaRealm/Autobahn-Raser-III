
/* ==== FUN_005a9a83 @ 005a9a83 ==== 
 * signature: undefined4 __cdecl FUN_005a9a83(uint param_1)
 * body: 005a9a83-005a9afc
 */

undefined4 __cdecl FUN_005a9a83(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_007aaf40) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_007aae40)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_00622984 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_005a9adc;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_005a9adc:
      *(undefined4 *)((&DAT_007aae40)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_007a8a14 = 0;
  DAT_007a8a10 = 9;
  return 0xffffffff;
}


