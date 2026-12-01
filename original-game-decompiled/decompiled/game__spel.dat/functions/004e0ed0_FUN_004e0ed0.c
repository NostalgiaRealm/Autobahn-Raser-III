
/* ==== FUN_004e0ed0 @ 004e0ed0 ==== 
 * signature: uint __cdecl FUN_004e0ed0(uint param_1)
 * body: 004e0ed0-004e0eec;004e0ef0-004e1001;004e1005-004e1009
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e0eed-004e0eef 004e1002-004e1004
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004e0ed0(uint param_1)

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
  if (DAT_006096c8 == 8) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d___Translation_from_24_bit_0060bbec);
  }
  if ((DAT_006096c8 != 0x10) && (DAT_006096c8 != 0x18)) {
    return param_1;
  }
  iVar3 = _DAT_0079badc;
  iVar5 = _DAT_0079bad4;
  iVar6 = _DAT_0079bad8;
  if (param_1 != DAT_0079b6a0) {
    uVar4 = param_1 & 0xff;
    if (DAT_0079b780 != 0) {
      uVar4 = (int)(uVar4 * uVar4) >> 8;
    }
    uVar1 = param_1 >> 8 & 0xff;
    if (DAT_0079b780 != 0) {
      uVar1 = (int)(uVar1 * uVar1) >> 8;
    }
    uVar2 = param_1 >> 0x10 & 0xff;
    if (DAT_0079b780 != 0) {
      uVar2 = (int)(uVar2 * uVar2) >> 8;
    }
    iVar3 = (int)uVar2 >> ((byte)_DAT_0079b764 & 0x1f);
    iVar5 = (int)uVar4 >> ((byte)_DAT_0079b75c & 0x1f);
    iVar6 = (int)uVar1 >> ((byte)_DAT_0079b760 & 0x1f);
  }
  if ((((iVar5 == _DAT_0079bad4) && (iVar6 == _DAT_0079bad8)) && (iVar3 == _DAT_0079badc)) &&
     (param_1 != DAT_0079b6a0)) {
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar5 + -1;
    }
  }
  return (iVar3 << ((byte)DAT_0079b774 & 0x1f)) + (iVar6 << ((byte)DAT_0079b770 & 0x1f)) +
         (iVar5 << ((byte)DAT_0079b76c & 0x1f));
}


