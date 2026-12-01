
/* ==== FUN_0046d6ec @ 0046d6ec ==== 
 * signature: undefined FUN_0046d6ec(void)
 * body: 0046d6ec-0046d718
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046d6ec(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0050b8d0 = _DAT_0050b8d0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


