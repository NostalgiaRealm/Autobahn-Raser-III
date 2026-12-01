
/* ==== FUN_0047d20c @ 0047d20c ==== 
 * signature: undefined FUN_0047d20c(void)
 * body: 0047d20c-0047d240
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047d20c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  pcVar2 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x50,(char)param_1));
  *pcVar2 = *pcVar2 + '\x01';
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  in(CONCAT11((char)((uint)param_2 >> 8) + (char)param_1,(char)param_2));
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_0050b9b4 = _DAT_0050b9b4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


