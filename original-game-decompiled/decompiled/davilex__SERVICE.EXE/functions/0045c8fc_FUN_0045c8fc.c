
/* ==== FUN_0045c8fc @ 0045c8fc ==== 
 * signature: undefined FUN_0045c8fc(void)
 * body: 0045c8fc-0045c8ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045c8fc(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b878 = _DAT_0050b878 + 1;
  if (_DAT_0050b878 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507c40,"\n\x06String4\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


