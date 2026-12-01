
/* ==== FUN_004db8ac @ 004db8ac ==== 
 * signature: undefined __register FUN_004db8ac(undefined4 * param_1, int param_2, int param_3)
 * body: 004db8ac-004db91e
 */

void FUN_004db8ac(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  puStack_14 = (undefined1 *)0x4db8c3;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004db738(local_8,local_c,local_10);
  FUN_00487434(*(int **)(local_10 + 0x2c),"5.1.3");
  iVar1 = local_10;
  FUN_004d97fc(0x4db950,0x4db944,local_8,local_10,local_c);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_004db926;
  FUN_00403e30(&local_c);
  return;
}


