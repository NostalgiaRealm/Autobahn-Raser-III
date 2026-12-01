
/* ==== unit_001_initialization @ 00405238 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00405238-0040531f
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_001_initialization(void)

{
  WORD WVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_00411424 == 0;
  _DAT_00411424 = _DAT_00411424 + -1;
  if (bVar3) {
    DAT_00411030 = 0;
    DAT_00411038 = 0;
    _DAT_0041103c = 0;
    DAT_00411042 = 2;
    DAT_00411043 = 2;
    DAT_00411044 = 3;
    _DAT_004113ec = 0;
    _DAT_004113fc = 1;
    _DAT_0041140c = 10;
    _DAT_00411414 = 0x80020004;
    DAT_004113e0 = 0x403db4;
    DAT_004113e4 = thunk_FUN_004025d8;
    _DAT_004113e8 = 0x403db4;
    uVar2 = FUN_00402824();
    if ((char)uVar2 != '\0') {
      FUN_00402854();
    }
    FUN_00402918();
    FUN_004049ce((undefined4 *)&DAT_00411048,"");
    FUN_004049ce((undefined4 *)&DAT_00411214,"");
    _DAT_0041102c = GetCommandLineA();
    WVar1 = FUN_004011d4();
    _DAT_00411028 = CONCAT22(extraout_var,WVar1);
    _DAT_00411020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


