
/* ==== unit_011_finalization @ 0041a10c ==== 
 * signature: undefined unit_011_finalization(void)
 * body: 0041a10c-0041a1b7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_finalization(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525620 = _DAT_00525620 + 1;
  if (_DAT_00525620 == 0) {
    FUN_00411bbc(DAT_005254dc);
    FUN_0040e4f8((int)DAT_00525618);
    FUN_0041a098();
    FUN_004031bc(DAT_00525624);
    FUN_004031bc(DAT_00525628);
    FUN_004154b0(0,(char *)0x0);
    FUN_004031bc(DAT_00525630);
    DAT_00525630 = (int *)0x0;
    pvVar1 = FUN_00407364();
    FUN_004031bc(*(int **)((int)pvVar1 + 0xc));
    FUN_00419114();
    FUN_004031bc(DAT_00525618);
    DAT_00525618 = (int *)0x0;
    FUN_00406498(0x41a104);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00525634);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


