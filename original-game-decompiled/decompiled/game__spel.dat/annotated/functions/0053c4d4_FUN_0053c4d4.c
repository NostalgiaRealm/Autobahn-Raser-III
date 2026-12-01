
/* ==== FUN_0053c4d4 @ 0053c4d4 ==== 
 * signature: undefined __fastcall FUN_0053c4d4(int * param_1)
 * body: 0053c4d4-0053c52c
 */

void __fastcall FUN_0053c4d4(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + iVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          FUN_005a95cc(puVar2);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  if ((LPVOID)param_1[2] != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)param_1[2]);
    param_1[2] = 0;
  }
  return;
}


