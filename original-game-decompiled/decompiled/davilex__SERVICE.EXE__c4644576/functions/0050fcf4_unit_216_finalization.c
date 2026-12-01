
/* ==== unit_216_finalization @ 0050fcf4 ==== 
 * signature: undefined unit_216_finalization(void)
 * body: 0050fcf4-0050fd18
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_216_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d30 = _DAT_00525d30 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


