
/* ==== unit_001_initialization @ 00405284 ==== 
 * signature: undefined __register unit_001_initialization(void)
 * body: 00405284-0040536b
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
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar3 = _DAT_0040e424 == 0;
  _DAT_0040e424 = _DAT_0040e424 + -1;
  if (bVar3) {
    DAT_0040e030 = 0;
    DAT_0040e038 = 0;
    _DAT_0040e03c = 0;
    DAT_0040e042 = 2;
    DAT_0040e043 = 2;
    DAT_0040e044 = 3;
    _DAT_0040e3ec = 0;
    _DAT_0040e3fc = 1;
    _DAT_0040e40c = 10;
    _DAT_0040e414 = 0x80020004;
    DAT_0040e3e0 = 0x403c2c;
    DAT_0040e3e4 = thunk_FUN_00402610;
    _DAT_0040e3e8 = 0x403c2c;
    uVar2 = FUN_004027ec();
    if ((char)uVar2 != '\0') {
      FUN_0040281c();
    }
    FUN_004028e0();
    FUN_00404a1a((undefined4 *)&DAT_0040e048,"");
    FUN_00404a1a((undefined4 *)&DAT_0040e214,"");
    _DAT_0040e02c = GetCommandLineA();
    WVar1 = FUN_0040120c();
    _DAT_0040e028 = CONCAT22(extraout_var,WVar1);
    _DAT_0040e020 = GetCurrentThreadId();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


