
/* ==== FUN_0045f9c4 @ 0045f9c4 ==== 
 * signature: undefined FUN_0045f9c4(void)
 * body: 0045f9c4-0045f9c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f9c4(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525890 = _DAT_00525890 + 1;
  if (_DAT_00525890 == 0) {
    FUN_00404910((VARIANTARG *)&PTR_DAT_00520c64,"\n\x06String\f\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


