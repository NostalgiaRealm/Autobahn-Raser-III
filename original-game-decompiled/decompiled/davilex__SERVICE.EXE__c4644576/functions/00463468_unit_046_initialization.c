
/* ==== unit_046_initialization @ 00463468 ==== 
 * signature: undefined unit_046_initialization(void)
 * body: 00463468-004634b8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_046_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_005258ac == 0;
  _DAT_005258ac = _DAT_005258ac + -1;
  if (bVar1) {
    FUN_00462a10();
    *(code **)PTR_PTR_00524544 = FUN_0046303c;
    *(code **)PTR_PTR_005241f8 = FUN_00463294;
    *(code **)PTR_DAT_005245b0 = FUN_00462b14;
    if (*PTR_DAT_0052414c == '\0') {
      DAT_005258b8 = *(undefined4 *)PTR_DAT_0052443c;
      *(code **)PTR_DAT_0052443c = FUN_00463370;
    }
  }
  return;
}


