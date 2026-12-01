
/* ==== FUN_004e1010 @ 004e1010 ==== 
 * signature: uint __cdecl FUN_004e1010(uint param_1)
 * body: 004e1010-004e102f;004e1033-004e118a;004e118e-004e1195
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e1030-004e1032 004e118b-004e118d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004e1010(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_0079b738 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_please_use_get_xv_0060bc34);
  }
  if (DAT_006096c8 != 8) {
    if ((DAT_006096c8 != 0x10) && (DAT_006096c8 != 0x18)) {
      return param_1;
    }
    uVar3 = DAT_0079b6a0 ^ param_1;
    if (((uVar3 & 0xff) == 0) && ((uVar3 & 0xffff00) == 0)) {
      uVar4 = 0;
      iVar2 = _DAT_0079badc;
      iVar5 = _DAT_0079bad4;
      iVar6 = _DAT_0079bad8;
    }
    else {
      uVar4 = param_1 & 0xff;
      if (DAT_0079b780 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)_DAT_0079b75c & 0x1f);
      uVar4 = param_1 >> 8 & 0xff;
      if (DAT_0079b780 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_1 >> 0x10 & 0xff;
      iVar6 = (int)uVar4 >> ((byte)_DAT_0079b760 & 0x1f);
      if (DAT_0079b780 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      iVar2 = (int)uVar1 >> ((byte)_DAT_0079b764 & 0x1f);
      uVar4 = (param_1 >> 0x18) >> ((byte)DAT_0079b768 & 0x1f);
    }
    if ((((iVar5 == _DAT_0079bad4) && (iVar6 == _DAT_0079bad8)) && (iVar2 == _DAT_0079badc)) &&
       (((uVar3 & 0xff) == 0 && ((uVar3 & 0xffff00) == 0)))) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (uVar4 << ((byte)DAT_0079b778 & 0x1f)) + (iVar2 << ((byte)DAT_0079b774 & 0x1f)) +
           (iVar6 << ((byte)DAT_0079b770 & 0x1f)) + (iVar5 << ((byte)DAT_0079b76c & 0x1f));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d___Translation_from_24_bit_0060bbec);
}


