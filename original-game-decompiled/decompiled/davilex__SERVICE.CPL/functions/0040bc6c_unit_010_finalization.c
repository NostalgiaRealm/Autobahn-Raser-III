
/* ==== unit_010_finalization @ 0040bc6c ==== 
 * signature: undefined unit_010_finalization(void)
 * body: 0040bc6c-0040bd17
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
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e61c = _DAT_0040e61c + 1;
  if (_DAT_0040e61c == 0) {
    FUN_00409c70(DAT_0040e4d4);
    FUN_00408540((int)DAT_0040e618);
    FUN_0040bbf8();
    FUN_00402974(DAT_0040e620);
    FUN_00402974(DAT_0040e624);
    FUN_0040b518(0,(char *)0x0);
    FUN_00402974(DAT_0040e62c);
    DAT_0040e62c = (int *)0x0;
    pvVar1 = FUN_00405478();
    FUN_00402974(*(int **)((int)pvVar1 + 8));
    FUN_0040bbdc();
    FUN_00402974(DAT_0040e618);
    DAT_0040e618 = (int *)0x0;
    FUN_00404620(0x40bc64);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040e630);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


