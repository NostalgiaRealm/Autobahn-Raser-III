
/* ==== FUN_00438fa0 @ 00438fa0 ==== 
 * signature: int __register FUN_00438fa0(int param_1, char param_2)
 * body: 00438fa0-00439046
 */

int FUN_00438fa0(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  if ((param_1 == *(int *)(*(int *)(param_1 + 0x1c) + 0x60)) ||
     (((iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x60), iVar2 = param_1,
       iVar3 == *(int *)(param_1 + 0x14) && (*(int *)(param_1 + 4) != 0)) &&
      (iVar3 = FUN_00438e90(iVar3), iVar3 == 1)))) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0x14);
    (**(code **)(*piVar1 + 0x44))(piVar1,&iStack_1c);
    piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 0x14);
    (**(code **)(*piVar1 + 0x88))(piVar1,&iStack_1c);
    if (param_2 == '\x01') {
      iStack_10 = iStack_10 - iStack_18;
    }
    else {
      iStack_10 = iStack_14 - iStack_1c;
    }
  }
  else {
    do {
      iVar3 = iVar2;
      if (iVar3 == *(int *)(*(int *)(param_1 + 0x1c) + 0x60)) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x60);
        if (param_2 == *(char *)(iVar3 + 0x10)) {
          return *(int *)(*(int *)(param_1 + 0x1c) + 100);
        }
        return *(int *)(iVar3 + 0x20);
      }
      iVar2 = *(int *)(iVar3 + 0x14);
    } while (param_2 != *(char *)(*(int *)(iVar3 + 0x14) + 0x10));
    iStack_10 = FUN_00438ea4(iVar3);
    iStack_10 = *(int *)(iVar3 + 0x20) - iStack_10;
  }
  return iStack_10;
}


