
/* ==== FUN_004a2c38 @ 004a2c38 ==== 
 * signature: undefined __register FUN_004a2c38(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a2c38-004a2cb1
 */

void FUN_004a2c38(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  int iVar4;
  undefined4 uStack_14;
  
  uStack_14 = param_3;
  iVar2 = FUN_004a1660(*(int *)(param_1 + 0x208));
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(param_1 + 0x228);
      if (piVar1 == (int *)0x0) {
        iVar3 = FUN_004a1690(*(int *)(param_1 + 0x208),iVar4);
        FUN_004a10f0(iVar3,0);
      }
      else {
        (**(code **)(*piVar1 + 4))(piVar1,&uStack_14,1);
        iVar3 = FUN_004a1690(*(int *)(param_1 + 0x208),iVar4);
        FUN_004a10f0(iVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),(undefined1)uStack_14));
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00403220(*(int **)(param_1 + 0x228));
  *(undefined4 *)(param_1 + 0x228) = 0;
  return;
}


