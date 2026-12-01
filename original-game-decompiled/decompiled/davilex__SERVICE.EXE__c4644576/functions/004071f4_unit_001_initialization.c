
/* ==== unit_001_initialization @ 004071f4 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 004071f4-004072db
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
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_0052542c == 0;
  _DAT_0052542c = _DAT_0052542c + -1;
  if (bVar3) {
    DAT_00525038 = 0;
    DAT_00525040 = 0;
    DAT_00525044 = 0;
    DAT_0052504a = 2;
    DAT_0052504b = 2;
    DAT_0052504c = 3;
    _DAT_005253f4 = 0;
    _DAT_00525404 = 1;
    _DAT_00525414 = 10;
    _DAT_0052541c = 0x80020004;
    DAT_005253e8 = thunk_FUN_00402868;
    DAT_005253ec = thunk_FUN_00402868;
    _DAT_005253f0 = thunk_FUN_00402868;
    uVar2 = FUN_00402ff4();
    if ((char)uVar2 != '\0') {
      FUN_00403024();
    }
    FUN_004030e8();
    FUN_0040695a((undefined4 *)&DAT_00525050,"");
    FUN_0040695a((undefined4 *)&DAT_0052521c,"");
    _DAT_00525030 = GetCommandLineA();
    WVar1 = FUN_00401458();
    DAT_0052502c = CONCAT22(extraout_var,WVar1);
    DAT_00525024 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


