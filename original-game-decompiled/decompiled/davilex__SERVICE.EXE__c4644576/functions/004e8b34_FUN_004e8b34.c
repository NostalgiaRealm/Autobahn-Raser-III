
/* ==== FUN_004e8b34 @ 004e8b34 ==== 
 * signature: undefined __register FUN_004e8b34(int param_1, undefined * param_2)
 * body: 004e8b34-004e8b93
 */

void FUN_004e8b34(int param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)0x4e8b46;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_004ea0a0(param_1,8,(undefined4 *)"Write");
  FUN_0040a0fc((char *)(param_1 + 0x24),local_8,0x10000);
  FUN_004e89b4(param_1,(char *)(param_1 + 0x24),0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e8b9b;
  pcStack_14 = (code *)0x4e8b93;
  FUN_00403ed8((int *)&local_8);
  return;
}


