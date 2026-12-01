
/* ==== unit_108_finalization @ 004b0504 ==== 
 * signature: undefined unit_108_finalization(void)
 * body: 004b0504-004b0528
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_108_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525aa4 = _DAT_00525aa4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


