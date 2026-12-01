
/* ==== FUN_0045f328 @ 0045f328 ==== 
 * signature: undefined FUN_0045f328(void)
 * body: 0045f328-0045f32b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f328(byte *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b888 = _DAT_0050b888 + 1;
  if (_DAT_0050b888 == 0) {
    FUN_00403e30(&DAT_0050b88c);
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507c84,"\n\x06String4\x11@",4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


