
/* ==== unit_075_finalization @ 0047c5e8 ==== 
 * signature: undefined unit_075_finalization(void)
 * body: 0047c5e8-0047c60c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_075_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525964 = _DAT_00525964 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


