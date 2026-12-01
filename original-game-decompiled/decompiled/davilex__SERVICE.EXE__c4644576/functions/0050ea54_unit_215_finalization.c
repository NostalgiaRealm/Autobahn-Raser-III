
/* ==== unit_215_finalization @ 0050ea54 ==== 
 * signature: undefined unit_215_finalization(void)
 * body: 0050ea54-0050ea78
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_215_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d2c = _DAT_00525d2c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


