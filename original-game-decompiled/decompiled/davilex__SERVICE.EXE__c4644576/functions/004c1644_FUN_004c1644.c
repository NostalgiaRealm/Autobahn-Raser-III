
/* ==== FUN_004c1644 @ 004c1644 ==== 
 * signature: undefined FUN_004c1644(void)
 * body: 004c1644-004c1647
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c1644(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 | (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525bc0 = _DAT_00525bc0 + 1;
  if (_DAT_00525bc0 == 0) {
    FUN_00404910((VARIANTARG *)&PTR_s_7_bit_00522b20,"\n\x06String\f\x11@",3);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


