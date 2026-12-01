
/* ==== FUN_004a9b28 @ 004a9b28 ==== 
 * signature: undefined FUN_004a9b28(void)
 * body: 004a9b28-004a9b2b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a9b28(char *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050ba60 = _DAT_0050ba60 + 1;
  if (_DAT_0050ba60 == 0) {
    FUN_00403e30((int *)&PTR_s_________________0123456789__<_>__0050969c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


