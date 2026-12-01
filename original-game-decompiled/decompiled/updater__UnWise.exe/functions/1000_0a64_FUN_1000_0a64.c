
/* ==== FUN_1000_0a64 @ 1000:0a64 ==== 
 * signature: uint __stdcall16near FUN_1000_0a64(uint param_1, char * param_2, int param_3)
 * body: 1000:0a64-1000:0b40
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000aab) */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

uint FUN_1000_0a64(uint param_1,char *param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *pcVar9;
  char *extraout_DX;
  char *pcVar10;
  undefined2 unaff_SI;
  char *pcVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined1 uVar13;
  uint in_stack_0000ffe4;
  undefined2 uVar7;
  
  uVar5 = DAT_1008_00e4;
  uVar4 = DAT_1008_00e4;
  if ((DAT_1008_0246 != 0) && (uVar4 = DAT_1008_00e8, param_1 < 3)) {
    param_1 = DAT_1008_00e4;
  }
  if (uVar4 <= param_1) {
LAB_1000_0a91:
    uVar5 = FUN_1000_0633();
    return uVar5;
  }
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 0xea) & 0x20) != 0) {
    bVar12 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar12) goto LAB_1000_0a91;
  }
  if ((*(byte *)(uVar4 + 0xea) & 0x80) == 0) {
LAB_1000_0b38:
    uVar5 = FUN_1000_0bc1();
    return uVar5;
  }
  pcVar9 = (char *)param_2;
  bVar12 = true;
  iVar8 = param_3;
  pcVar11 = pcVar9;
  if (param_3 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      bVar12 = *pcVar1 == '\n';
    } while (!bVar12);
    if (!bVar12) goto LAB_1000_0b38;
    uVar6 = FUN_1000_0c14();
    if (uVar6 < 0xa9) {
      FUN_1000_02a4();
      if (pcVar11 != extraout_DX) {
        uVar13 = param_1 < uVar5;
        if ((bool)uVar13) {
          uVar13 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(0x1008,iVar8);
        }
        else {
          in_stack_0000ffe4 = 0xb59;
          uVar5 = FUN_1000_15ff();
        }
        if (((bool)uVar13) || (uVar5 < in_stack_0000ffe4)) {
          uVar5 = FUN_1000_0633();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffee;
    pcVar11 = &stack0xffee;
    do {
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar11 == pcVar10) {
          uVar7 = FUN_1000_0b41();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar11 == pcVar10) {
        uVar7 = FUN_1000_0b41();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_1000_0b41();
  }
  uVar5 = FUN_1000_0bb0();
  return uVar5;
}


