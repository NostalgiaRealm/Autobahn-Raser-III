
/* ==== FUN_004085a4 @ 004085a4 ==== 
 * signature: undefined FUN_004085a4(void)
 * body: 004085a4-004085d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004085a4(int *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *unaff_EDI = (char)param_1;
  *param_1 = *param_1 + 1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_005254f0 = _DAT_005254f0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


