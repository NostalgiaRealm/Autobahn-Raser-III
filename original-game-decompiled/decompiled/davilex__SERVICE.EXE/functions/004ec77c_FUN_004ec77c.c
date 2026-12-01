
/* ==== FUN_004ec77c @ 004ec77c ==== 
 * signature: undefined __register FUN_004ec77c(int param_1, int * param_2)
 * body: 004ec77c-004ec7d5
 */

void FUN_004ec77c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)(*param_2 + 4))(param_2,&local_8);
  iVar1 = FUN_004ec8c8(param_1,local_8);
  param_2[1] = *(int *)(param_1 + 8 + iVar1 * 4);
  *(int **)(param_1 + 8 + iVar1 * 4) = param_2;
  FUN_00411d24(*(undefined4 **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ec7dd;
  pcStack_18 = (code *)0x4ec7d5;
  FUN_00403e30((int *)&local_8);
  return;
}


