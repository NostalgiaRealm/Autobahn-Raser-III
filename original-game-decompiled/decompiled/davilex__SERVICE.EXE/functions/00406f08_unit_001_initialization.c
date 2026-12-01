
/* ==== unit_001_initialization @ 00406f08 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00406f08-00406fef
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
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_0050b42c == 0;
  _DAT_0050b42c = _DAT_0050b42c + -1;
  if (bVar3) {
    DAT_0050b038 = 0;
    DAT_0050b040 = 0;
    DAT_0050b044 = 0;
    DAT_0050b04a = 2;
    DAT_0050b04b = 2;
    DAT_0050b04c = 3;
    _DAT_0050b3f4 = 0;
    _DAT_0050b404 = 1;
    _DAT_0050b414 = 10;
    _DAT_0050b41c = 0x80020004;
    DAT_0050b3e8 = thunk_FUN_00402890;
    DAT_0050b3ec = thunk_FUN_00402890;
    _DAT_0050b3f0 = thunk_FUN_00402890;
    uVar2 = FUN_00403054();
    if ((char)uVar2 != '\0') {
      FUN_00403084();
    }
    FUN_00403148();
    FUN_0040666e((undefined4 *)&DAT_0050b050,"");
    FUN_0040666e((undefined4 *)&DAT_0050b21c,"");
    _DAT_0050b030 = GetCommandLineA();
    WVar1 = FUN_00401480();
    DAT_0050b02c = CONCAT22(extraout_var,WVar1);
    DAT_0050b024 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


