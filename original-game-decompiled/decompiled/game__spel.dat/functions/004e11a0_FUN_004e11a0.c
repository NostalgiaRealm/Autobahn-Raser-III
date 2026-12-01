
/* ==== FUN_004e11a0 @ 004e11a0 ==== 
 * signature: uint __cdecl FUN_004e11a0(uint param_1, undefined4 param_2)
 * body: 004e11a0-004e11bc;004e11c0-004e12f7;004e1301-004e133e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e11bd-004e11bf 004e12f8-004e1300
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004e11a0(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_0079b738 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_please_use_get_xv_0060bc34);
  }
  switch(param_2) {
  case 8:
    if (DAT_006096c8 == 8) {
      return param_1;
    }
    if (DAT_006096c8 == 0x10) {
      uVar4 = (uint)*(byte *)(DAT_0079b7a0 + param_1 * 4);
      if (DAT_0079b780 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = (uint)*(byte *)(DAT_0079b7a0 + 1 + param_1 * 4);
      if (DAT_0079b780 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_0079b7a0 + 2 + param_1 * 4);
      if (DAT_0079b780 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)_DAT_0079b75c & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)_DAT_0079b760 & 0x1f);
      iVar3 = (int)uVar2 >> ((byte)_DAT_0079b764 & 0x1f);
      if ((((param_1 != DAT_0060c57c) && (iVar5 == _DAT_0079bad4)) && (iVar6 == _DAT_0079bad8)) &&
         (iVar3 == _DAT_0079badc)) {
        iVar5 = _DAT_0079bad4 + 1;
      }
      return (iVar3 << ((byte)DAT_0079b774 & 0x1f)) + (iVar6 << ((byte)DAT_0079b770 & 0x1f)) +
             (iVar5 << ((byte)DAT_0079b76c & 0x1f));
    }
    if (DAT_006096c8 == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_0079b7a0 + param_1 * 4),
                                     *(undefined1 *)(DAT_0079b7a0 + 1 + param_1 * 4)),
                            *(undefined1 *)(DAT_0079b7a0 + 2 + param_1 * 4));
    }
    break;
  case 0x10:
    if (DAT_006096c8 == 8) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s_not_yet_supported_0060bc6c);
    }
    if (DAT_006096c8 == 0x10) {
      return param_1;
    }
    if (DAT_006096c8 == 0x18) {
      return param_1;
    }
    break;
  case 0x18:
    uVar4 = FUN_004e0ed0(param_1);
    return (int)(short)uVar4;
  case 0x20:
    uVar4 = FUN_004e1010(param_1);
    return (int)(short)uVar4;
  }
  return 0;
}


