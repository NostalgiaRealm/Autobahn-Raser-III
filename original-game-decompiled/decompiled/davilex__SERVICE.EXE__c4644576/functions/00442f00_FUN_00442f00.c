
/* ==== FUN_00442f00 @ 00442f00 ==== 
 * signature: undefined __register FUN_00442f00(int * param_1, int param_2)
 * body: 00442f00-00442f6c
 */

void FUN_00442f00(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0x14] != 0)) {
    iVar1 = FUN_00442cc4((int)param_1);
    if (param_2 < iVar1) goto LAB_00442f26;
  }
  FUN_0044050c((undefined4 *)PTR_PTR_0052439c);
LAB_00442f26:
  iVar1 = FUN_004125c0((undefined4 *)param_1[0x14],param_2);
  FUN_00412460((int *)param_1[0x14],param_2);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  if (param_1[10] != 0) {
    FUN_00441290(param_1);
  }
  iVar1 = FUN_00442cc4((int)param_1);
  (**(code **)(*param_1 + 0x38))(param_1,iVar1 == 0);
  return;
}


