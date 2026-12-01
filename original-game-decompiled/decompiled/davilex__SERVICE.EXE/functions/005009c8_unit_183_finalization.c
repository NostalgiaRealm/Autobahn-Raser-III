
/* ==== unit_183_finalization @ 005009c8 ==== 
 * signature: undefined unit_183_finalization(void)
 * body: 005009c8-005009ec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_183_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bcbc = _DAT_0050bcbc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


