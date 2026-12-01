
/* ==== unit_206_finalization @ 00507a9c ==== 
 * signature: undefined __register unit_206_finalization(void)
 * body: 00507a9c-00507ac0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_206_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d10 = _DAT_00525d10 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


