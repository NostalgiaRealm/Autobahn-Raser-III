
/* ==== FUN_00590040 @ 00590040 ==== 
 * signature: undefined __fastcall FUN_00590040(int param_1)
 * body: 00590040-00590079
 */

void __fastcall FUN_00590040(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar2 = *(int *)(param_1 + 0xc);
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          iVar1 = *(int *)(param_1 + 0x10);
          iVar2 = iVar2 * iVar4 + iVar3;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar1 + iVar2 * 8) = 0;
          *(undefined4 *)(iVar1 + 4 + iVar2 * 8) = 0;
          iVar2 = *(int *)(param_1 + 0xc);
        } while (iVar3 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}


