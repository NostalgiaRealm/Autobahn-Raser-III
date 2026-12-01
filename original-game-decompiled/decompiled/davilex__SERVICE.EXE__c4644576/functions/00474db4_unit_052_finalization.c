
/* ==== unit_052_finalization @ 00474db4 ==== 
 * signature: undefined unit_052_finalization(void)
 * body: 00474db4-00474dd8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_052_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258cc = _DAT_005258cc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


