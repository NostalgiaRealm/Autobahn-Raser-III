
/* ==== FUN_00438f34 @ 00438f34 ==== 
 * signature: undefined4 __register FUN_00438f34(int param_1, char param_2)
 * body: 00438f34-00438f9c
 */

undefined4 FUN_00438f34(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = param_1;
  while (iVar3 = iVar1, iVar3 != *(int *)(*(int *)(param_1 + 0x1c) + 0x60)) {
    iVar1 = *(int *)(iVar3 + 0x14);
    if ((param_2 == *(char *)(iVar1 + 0x10)) && (*(int *)(iVar3 + 0x18) != 0)) {
      return *(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x20);
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 0x14);
  (**(code **)(*piVar2 + 0x44))(piVar2,&uStack_18);
  piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 0x14);
  (**(code **)(*piVar2 + 0x88))(piVar2,&uStack_18);
  if (param_2 == '\x01') {
    return uStack_18;
  }
  if (param_2 == '\x02') {
    return uStack_14;
  }
  return 0;
}


