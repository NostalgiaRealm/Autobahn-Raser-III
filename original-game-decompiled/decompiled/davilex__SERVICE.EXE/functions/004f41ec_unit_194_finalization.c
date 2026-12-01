
/* ==== unit_194_finalization @ 004f41ec ==== 
 * signature: undefined unit_194_finalization(void)
 * body: 004f41ec-004f4210
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_194_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc80 = _DAT_0050bc80 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


