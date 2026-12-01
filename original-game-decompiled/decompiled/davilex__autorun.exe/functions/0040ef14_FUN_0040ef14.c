
/* ==== FUN_0040ef14 @ 0040ef14 ==== 
 * signature: undefined FUN_0040ef14(void)
 * body: 0040ef14-0040ef17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ef14(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411630 = _DAT_00411630 + 1;
  if (_DAT_00411630 == 0) {
    FUN_0040397c((VARIANTARG *)&PTR_DAT_004102e8,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


