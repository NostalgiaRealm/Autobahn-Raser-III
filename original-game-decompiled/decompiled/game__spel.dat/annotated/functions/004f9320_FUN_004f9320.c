
/* ==== FUN_004f9320 @ 004f9320 ==== 
 * signature: undefined __fastcall FUN_004f9320(int param_1)
 * body: 004f9320-004f9382
 */

void __fastcall FUN_004f9320(int param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_0059d2f8();
  if (cVar3 == '\0') {
    piVar1 = *(int **)(param_1 + 4);
    iVar4 = *(int *)(*piVar1 + 4);
    if ((*(byte *)(iVar4 + 0xc + (int)piVar1) & 2) != 0) {
      bVar2 = false;
      if (((*(byte *)((int)piVar1 + iVar4 + 4) & 6) == 0) &&
         (iVar4 = (**(code **)(**(int **)((int)piVar1 + iVar4 + 0x28) + 0x2c))(), iVar4 == -1)) {
        bVar2 = true;
      }
      if (bVar2) {
        FUN_0059a46c();
      }
    }
  }
  return;
}


