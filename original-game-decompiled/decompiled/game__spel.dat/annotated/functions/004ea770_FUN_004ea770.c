
/* ==== FUN_004ea770 @ 004ea770 ==== 
 * signature: undefined4 __cdecl FUN_004ea770(int param_1)
 * body: 004ea770-004ea7ee
 */

undefined4 __cdecl FUN_004ea770(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_007a5e30 != 0) {
    iVar3 = 0;
    if (0 < DAT_007a5e2c) {
      iVar2 = 0;
      iVar1 = DAT_007a5e28;
      do {
        if (*(int *)(iVar2 + iVar1) == param_1) {
          *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
          *(undefined4 *)(iVar2 + 4 + DAT_007a5e28) = 0xffffffff;
          *(undefined4 *)(iVar2 + 8 + DAT_007a5e28) = 0;
          KillTimer(DAT_0079b654,*(UINT_PTR *)(iVar2 + DAT_007a5e28));
          iVar1 = DAT_007a5e28;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_007a5e2c);
    }
    return 0;
  }
  return 0;
}


