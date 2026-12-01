
/* ==== unit_107_initialization @ 004868c4 ==== 
 * signature: undefined unit_107_initialization(void)
 * body: 004868c4-00486921
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_107_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = _DAT_0050b9c4 == 0;
  _DAT_0050b9c4 = _DAT_0050b9c4 + -1;
  if (bVar1) {
    if (*PTR_DAT_0050a4b0 == '\0') {
      DAT_0050b9e4 = *(undefined4 *)PTR_DAT_0050a7a4;
      *(code **)PTR_DAT_0050a7a4 = FUN_0048682c;
    }
    DAT_0050b9bc = FUN_0047f240((int *)&DAT_0047d41c,'\x01',param_3);
    DAT_0050b9b8 = TSession_vmt_02c((int *)&PTR_TPersistent_vmt_000_0047d4b0,'\x01',(int *)0x0);
    TSession_set_SessionName((int)DAT_0050b9b8,(undefined4 *)"Default");
  }
  return;
}


