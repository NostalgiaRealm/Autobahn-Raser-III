
/* ==== unit_043_finalization @ 00461c14 ==== 
 * signature: undefined unit_043_finalization(void)
 * body: 00461c14-00461c38
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_043_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525898 = _DAT_00525898 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


