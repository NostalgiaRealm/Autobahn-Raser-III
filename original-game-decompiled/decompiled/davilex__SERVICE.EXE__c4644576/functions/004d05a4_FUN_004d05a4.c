
/* ==== FUN_004d05a4 @ 004d05a4 ==== 
 * signature: undefined __register FUN_004d05a4(undefined4 param_1)
 * body: 004d05a4-004d0617
 */

void FUN_004d05a4(undefined4 param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  undefined1 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_1;
  FUN_004d035c(&local_c);
  FUN_004d04ac(&local_10,extraout_EDX,extraout_ECX);
  local_20 = local_10;
  local_1c = 0xb;
  local_18 = local_c;
  local_14 = 0xb;
  FUN_0040a7a0("%s %s",&local_20,1,local_8);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004d061f;
  pcStack_28 = (code *)0x4d0617;
  FUN_00403efc(&local_10,2);
  return;
}


