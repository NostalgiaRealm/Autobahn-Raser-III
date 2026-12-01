
/* ==== unit_042_initialization @ 004d33d4 ==== 
 * signature: undefined unit_042_initialization(void)
 * body: 004d33d4-004d33f6
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_042_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_0050bb90 == 0;
  _DAT_0050bb90 = _DAT_0050bb90 + -1;
  if (bVar1) {
    FUN_0041ec10(&PTR_TPicture_vmt_000_0041a524,(undefined *)0x0,(undefined4 *)0x0,
                 &PTR_TPersistent_vmt_000_004d2034);
    FUN_004d319c();
  }
  return;
}


