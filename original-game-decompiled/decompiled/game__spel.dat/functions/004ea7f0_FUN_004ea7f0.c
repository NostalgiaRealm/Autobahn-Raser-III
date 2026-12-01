
/* ==== FUN_004ea7f0 @ 004ea7f0 ==== 
 * signature: undefined4 __stdcall FUN_004ea7f0(void)
 * body: 004ea7f0-004ea847
 */

undefined4 FUN_004ea7f0(void)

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
        if (((*(int *)(iVar2 + iVar1) != -1) && (*(int *)(iVar2 + 4 + iVar1) != -1)) &&
           (*(int *)(iVar2 + 8 + iVar1) != 0)) {
          FUN_004ea770(*(int *)(iVar2 + iVar1));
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


