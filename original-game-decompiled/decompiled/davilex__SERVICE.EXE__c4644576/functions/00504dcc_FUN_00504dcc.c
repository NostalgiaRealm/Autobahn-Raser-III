
/* ==== FUN_00504dcc @ 00504dcc ==== 
 * signature: undefined __register FUN_00504dcc(int param_1, int * param_2)
 * body: 00504dcc-00504e25
 */

void FUN_00504dcc(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_2 + 0xc))(param_2,&local_8);
  iVar1 = FUN_00504f90(param_1,local_8);
  param_2[1] = *(int *)(param_1 + 8 + iVar1 * 4);
  *(int **)(param_1 + 8 + iVar1 * 4) = param_2;
  FUN_00412414(*(int **)(param_1 + 4),(int)param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00504e2d;
  pcStack_18 = (code *)0x504e25;
  FUN_00403ed8((int *)&local_8);
  return;
}


