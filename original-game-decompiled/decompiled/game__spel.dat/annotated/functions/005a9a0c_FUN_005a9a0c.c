
/* ==== FUN_005a9a0c @ 005a9a0c ==== 
 * signature: undefined4 __cdecl FUN_005a9a0c(uint param_1, HANDLE param_2)
 * body: 005a9a0c-005a9a82
 */

undefined4 __cdecl FUN_005a9a0c(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_007aaf40) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_007aae40)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_00622984 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_005a9a62;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_005a9a62:
      *(HANDLE *)((&DAT_007aae40)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_007a8a14 = 0;
  DAT_007a8a10 = 9;
  return 0xffffffff;
}


