
/* ==== FUN_0040bdac @ 0040bdac ==== 
 * signature: undefined FUN_0040bdac(void)
 * body: 0040bdac-0040bdaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bdac(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e64c = _DAT_0040e64c + 1;
  if (_DAT_0040e64c == 0) {
    FUN_004037ec((VARIANTARG *)&PTR_DAT_0040d2c0,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


