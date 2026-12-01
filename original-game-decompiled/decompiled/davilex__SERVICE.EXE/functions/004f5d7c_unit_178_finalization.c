
/* ==== unit_178_finalization @ 004f5d7c ==== 
 * signature: undefined unit_178_finalization(void)
 * body: 004f5d7c-004f5dbc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_178_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bc8c = _DAT_0050bc8c + 1;
  if ((_DAT_0050bc8c == 0) && (DAT_0050a42c != (int *)0x0)) {
    FUN_00403220(DAT_0050a42c);
    DAT_0050a42c = (int *)0x0;
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


