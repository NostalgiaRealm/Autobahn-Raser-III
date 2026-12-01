
/* ==== unit_217_finalization @ 005106ac ==== 
 * signature: undefined unit_217_finalization(void)
 * body: 005106ac-005106d0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_217_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d38 = _DAT_00525d38 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


