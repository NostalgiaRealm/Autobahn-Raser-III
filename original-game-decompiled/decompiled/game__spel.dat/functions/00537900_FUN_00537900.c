
/* ==== FUN_00537900 @ 00537900 ==== 
 * signature: undefined __fastcall FUN_00537900(int * param_1)
 * body: 00537900-0053794c
 */

void __fastcall FUN_00537900(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *param_1) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar3 + param_1[2] + 8);
      if (iVar1 != 0) {
        FUN_00537820(iVar1);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xd0;
    } while (iVar2 < *param_1);
  }
  if ((LPVOID)param_1[2] != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)param_1[2]);
    param_1[2] = 0;
  }
  return;
}


