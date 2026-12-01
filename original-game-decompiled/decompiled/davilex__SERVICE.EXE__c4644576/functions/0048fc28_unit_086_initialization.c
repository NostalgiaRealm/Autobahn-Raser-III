
/* ==== unit_086_initialization @ 0048fc28 ==== 
 * signature: undefined unit_086_initialization(void)
 * body: 0048fc28-0048fc99
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_086_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = _DAT_005259b4 == 0;
  _DAT_005259b4 = _DAT_005259b4 + -1;
  if (bVar1) {
    if (*PTR_DAT_0052414c == '\0') {
      DAT_00525a04 = *(undefined4 *)PTR_DAT_0052443c;
      *(code **)PTR_DAT_0052443c = FUN_0048fb78;
    }
    DAT_005259ac = FUN_0048779c((int *)&DAT_00484e4c,'\x01',param_3);
    DAT_005259a8 = TSession_vmt_02c((int *)&PTR_TPersistent_vmt_000_00484ee0,'\x01',(int *)0x0);
    TSession_set_SessionName((int)DAT_005259a8,(undefined4 *)"Default");
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_005259d0);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_005259e8);
  }
  return;
}


