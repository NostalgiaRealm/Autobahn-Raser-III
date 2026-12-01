
/* ==== FUN_004a8728 @ 004a8728 ==== 
 * signature: undefined FUN_004a8728(void)
 * body: 004a8728-004a872b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a8728(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 | (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050ba50 = _DAT_0050ba50 + 1;
  if (_DAT_0050ba50 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_s_7_bit_00509690,"\n\x06String4\x11@",3);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


