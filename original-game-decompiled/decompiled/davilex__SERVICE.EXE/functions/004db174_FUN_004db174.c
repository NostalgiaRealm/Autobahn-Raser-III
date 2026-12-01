
/* ==== FUN_004db174 @ 004db174 ==== 
 * signature: undefined __register FUN_004db174(undefined4 * param_1, int param_2, int param_3)
 * body: 004db174-004db1d6
 */

void FUN_004db174(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)0x4db18b;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004d92a4(local_8,local_c,local_10);
  FUN_004d83f0(local_10,(byte *)"Printer");
  FUN_004d83f0(local_10,(byte *)"RegionalSettings");
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004db1de;
  pcStack_18 = (code *)0x4db1d6;
  FUN_00403e30(&local_c);
  return;
}


