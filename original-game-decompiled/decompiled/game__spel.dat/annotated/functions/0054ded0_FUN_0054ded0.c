
/* ==== FUN_0054ded0 @ 0054ded0 ==== 
 * signature: undefined __fastcall FUN_0054ded0(int * param_1)
 * body: 0054ded0-0054df6c
 */

void __fastcall FUN_0054ded0(int *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[2] << 0x18) {
    do {
      pvVar1 = *(LPVOID *)(*param_1 + iVar2 * 4);
      if (pvVar1 != (LPVOID)0x0) {
        FUN_005a95cc(pvVar1);
        *(undefined4 *)(*param_1 + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (char)param_1[2]);
  }
  iVar2 = 0;
  if (-1 < param_1[2] << 0x18) {
    do {
      pvVar1 = *(LPVOID *)(param_1[1] + iVar2 * 4);
      if (pvVar1 != (LPVOID)0x0) {
        FUN_005a95cc(pvVar1);
        *(undefined4 *)(param_1[1] + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= (char)param_1[2]);
  }
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)*param_1);
    *param_1 = 0;
  }
  if ((LPVOID)param_1[1] != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)param_1[1]);
    param_1[1] = 0;
  }
  return;
}


