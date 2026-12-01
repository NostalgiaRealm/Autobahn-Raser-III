
/* ==== FUN_004dc154 @ 004dc154 ==== 
 * signature: undefined __register FUN_004dc154(undefined4 * param_1, int param_2, int param_3)
 * body: 004dc154-004dc1e6
 */

void FUN_004dc154(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = 0;
  pcStack_1c = (code *)0x4dc171;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004d92a4(local_8,local_c,local_10);
  (**(code **)(**(int **)(local_10 + 0x30) + 0x6c))(*(int **)(local_10 + 0x30),&local_14);
  if (local_14 == 0) {
    FUN_004dc00c(local_8,local_c,local_10);
  }
  FUN_004d83f0(local_10,(byte *)"Printer");
  FUN_004d83f0(local_10,(byte *)"RegionalSettings");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004dc1ee;
  pcStack_20 = (code *)0x4dc1de;
  FUN_00403e30(&local_14);
  pcStack_20 = (code *)0x4dc1e6;
  FUN_00403e30(&local_c);
  return;
}


