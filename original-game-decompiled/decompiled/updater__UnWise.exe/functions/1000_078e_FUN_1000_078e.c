
/* ==== FUN_1000_078e @ 1000:078e ==== 
 * signature: undefined FUN_1000_078e(void)
 * body: 1000:078e-1000:079e
 */

/* WARNING: Removing unreachable block (ram,0x10000a2f) */
/* WARNING: Removing unreachable block (ram,0x10000930) */
/* WARNING: Removing unreachable block (ram,0x10000901) */
/* WARNING: Removing unreachable block (ram,0x100008c1) */
/* WARNING: Removing unreachable block (ram,0x100009b0) */
/* WARNING: Removing unreachable block (ram,0x10000968) */
/* WARNING: Removing unreachable block (ram,0x10000892) */
/* WARNING: Removing unreachable block (ram,0x100007db) */
/* WARNING: Removing unreachable block (ram,0x1000082d) */
/* WARNING: Removing unreachable block (ram,0x10000879) */
/* WARNING: Removing unreachable block (ram,0x10000990) */
/* WARNING: Removing unreachable block (ram,0x100009dd) */
/* WARNING: Removing unreachable block (ram,0x100008dd) */
/* WARNING: Removing unreachable block (ram,0x10000917) */
/* WARNING: Removing unreachable block (ram,0x100009ff) */
/* WARNING: Removing unreachable block (ram,0x1000080f) */
/* WARNING: Removing unreachable block (ram,0x10000862) */

uint FUN_1000_078e(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff4;
  uint in_stack_0000fff6;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  bVar10 = param_4;
  _param_4 = param_5;
  uVar12 = (uint)bVar10;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_013f & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)();
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_07f5;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x946;
    FUN_1000_0a52();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0959:
    cVar11 = (char)in_stack_0000fff6;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff6 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_0974:
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
    uVar3 = in_stack_0000fff6;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff6 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_0974;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff6 = in_stack_0000fff4;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_0974;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_07f5;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff6;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff6;
          iVar2 = (*pcVar1)();
          in_stack_0000fff6 = unaff_SS;
          uVar3 = in_stack_0000fff6;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff6 = uVar12;
          (*pcVar1)();
          goto LAB_1000_0959;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_00e4) {
    *(byte *)(uVar4 + 0xea) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_07f5:
  uVar3 = FUN_1000_0633();
  return uVar3;
}


