
/* ==== FUN_004f2cd8 @ 004f2cd8 ==== 
 * signature: undefined __register FUN_004f2cd8(undefined4 * param_1, int param_2, int param_3)
 * body: 004f2cd8-004f2d3a
 */

void FUN_004f2cd8(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)0x4f2cef;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004f0dec(local_8,local_c);
  FUN_004eff14(local_10,(byte *)"Printer");
  FUN_004eff14(local_10,(byte *)"RegionalSettings");
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004f2d42;
  pcStack_18 = (code *)0x4f2d3a;
  FUN_00403ed8(&local_c);
  return;
}


