
/* ==== FUN_004d9ea0 @ 004d9ea0 ==== 
 * signature: undefined __register FUN_004d9ea0(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 004d9ea0-004d9f2a
 */

void FUN_004d9ea0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *in_FS_OFFSET;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = (undefined1 *)0x4d9eb7;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_1);
  puStack_14 = (undefined1 *)0x4d9ebf;
  FUN_00404260(local_10);
  pcStack_18 = thunk_FUN_004038d4;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004d92a4(local_c,local_10,param_4);
  FUN_004d83f0(param_4,(byte *)"Printer");
  FUN_004d83f0(param_4,(byte *)"RegionalSettings");
  FUN_004d97fc(0x4d9f6c,local_8,local_c,param_4,local_10);
  *in_FS_OFFSET = param_4;
  pcStack_1c = FUN_004d9f32;
  FUN_00403e30(&local_10);
  FUN_00403e30(&local_8);
  return;
}


