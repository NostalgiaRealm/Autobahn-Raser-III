
/* ==== unit_010_finalization @ 0040dc18 ==== 
 * signature: undefined unit_010_finalization(void)
 * body: 0040dc18-0040dcb7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_010_finalization(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00411614 = _DAT_00411614 + 1;
  if (_DAT_00411614 == 0) {
    FUN_0040b7f8(*(PVOID *)PTR_DAT_004103e0);
    FUN_0040a0e0((int)DAT_00411610);
    FUN_0040dba4();
    FUN_004029a4(DAT_00411618);
    FUN_004029a4(DAT_0041161c);
    FUN_0040d4b4(0,(char *)0x0);
    FUN_004029a4(DAT_00411624);
    DAT_00411624 = (int *)0x0;
    pvVar1 = FUN_004053a8();
    FUN_004029a4(*(int **)((int)pvVar1 + 8));
    FUN_0040db88();
    FUN_004029a4(DAT_00411610);
    DAT_00411610 = (int *)0x0;
    FUN_004045fc(0x40dc10);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


