
/* ==== FUN_004ab9b4 @ 004ab9b4 ==== 
 * signature: undefined __register FUN_004ab9b4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ab9b4-004aba3d
 */

void FUN_004ab9b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_EDX;
  int iVar6;
  undefined4 uStack_14;
  
  uStack_14 = param_3;
  iVar3 = FUN_004aa2c8(*(int *)(param_1 + 0x20c));
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar2 = *(int **)(param_1 + 0x22c);
      if (piVar2 == (int *)0x0) {
        iVar4 = FUN_004aa2f8(*(int *)(param_1 + 0x20c),iVar6);
        uVar1 = *(undefined1 *)(iVar4 + 0x2a);
        iVar5 = FUN_004aa2f8(*(int *)(param_1 + 0x20c),iVar6);
        FUN_004a9d00(iVar5,CONCAT31((int3)((uint)iVar4 >> 8),uVar1));
      }
      else {
        (**(code **)(*piVar2 + 4))(piVar2,&uStack_14,1);
        iVar4 = FUN_004aa2f8(*(int *)(param_1 + 0x20c),iVar6);
        FUN_004a9d00(iVar4,CONCAT31((int3)((uint)extraout_EDX >> 8),(undefined1)uStack_14));
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_004031bc(*(int **)(param_1 + 0x22c));
  *(undefined4 *)(param_1 + 0x22c) = 0;
  return;
}


