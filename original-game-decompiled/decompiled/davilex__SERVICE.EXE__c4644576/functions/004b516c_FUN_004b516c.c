
/* ==== FUN_004b516c @ 004b516c ==== 
 * signature: undefined FUN_004b516c(void)
 * body: 004b516c-004b51af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b516c(char *param_1,undefined2 param_2)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  
  *param_1 = *param_1 + '\x01';
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525b6c = _DAT_00525b6c + 1;
  if (_DAT_00525b6c == 0) {
    FUN_00404910((VARIANTARG *)&DAT_00522acc,"\n\x06String\f\x11@",0x10);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


