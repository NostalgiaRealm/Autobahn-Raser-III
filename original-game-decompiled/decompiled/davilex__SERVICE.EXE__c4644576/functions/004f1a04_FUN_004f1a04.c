
/* ==== FUN_004f1a04 @ 004f1a04 ==== 
 * signature: undefined __register FUN_004f1a04(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 004f1a04-004f1a8e
 */

void FUN_004f1a04(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *in_FS_OFFSET;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = (undefined1 *)0x4f1a1b;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  puStack_14 = (undefined1 *)0x4f1a23;
  FUN_00404328(local_10);
  pcStack_18 = thunk_FUN_0040391c;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004f0dec(local_c,local_10);
  FUN_004eff14(param_4,(byte *)"Printer");
  FUN_004eff14(param_4,(byte *)"RegionalSettings");
  FUN_004f1340(0x4f1ad0,local_8,local_c,param_4,local_10);
  *in_FS_OFFSET = param_4;
  pcStack_1c = FUN_004f1a96;
  FUN_00403ed8(&local_10);
  FUN_00403ed8(&local_8);
  return;
}


