
/* ==== FUN_00462688 @ 00462688 ==== 
 * signature: undefined FUN_00462688(void)
 * body: 00462688-004626b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462688(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  pcVar2 = (char *)in(param_2);
  *pcVar2 = *pcVar2 + '\x01';
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(param_2);
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_005258a8 = _DAT_005258a8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


