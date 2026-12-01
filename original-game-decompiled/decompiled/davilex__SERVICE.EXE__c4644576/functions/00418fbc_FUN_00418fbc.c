
/* ==== FUN_00418fbc @ 00418fbc ==== 
 * signature: undefined __register FUN_00418fbc(int param_1, undefined4 * param_2)
 * body: 00418fbc-00419001
 */

void FUN_00418fbc(int param_1,undefined4 *param_2)

{
  uint extraout_ECX;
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
  FUN_004041c0((int *)&local_8,*(undefined4 **)(param_1 + 0x2c),param_2);
  FUN_00419020(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00419009;
  pcStack_18 = (code *)0x419001;
  FUN_00403ed8((int *)&local_8);
  return;
}


