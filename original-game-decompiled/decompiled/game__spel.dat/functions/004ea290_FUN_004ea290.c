
/* ==== FUN_004ea290 @ 004ea290 ==== 
 * signature: undefined __cdecl FUN_004ea290(undefined4 param_1, LPCSTR param_2)
 * body: 004ea290-004ea2c1;004ea2c5-004ea4a3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ea2c2-004ea2c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004ea290(undefined4 param_1,LPCSTR param_2)

{
  ushort uVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  char cStack_12;
  char cStack_11;
  int iStack_10;
  int iStack_c;
  ushort *puStack_8;
  int iStack_4;
  
  pFVar2 = (FILE *)FUN_005a8084(param_2,&DAT_0060c6e8);
  if (pFVar2 != (FILE *)0x0) {
    _DAT_0079c1aa = (DAT_006096c4 * DAT_006096c0 + 0x12) * 3;
    _DAT_0079c1a8 = 0x4d42;
    _DAT_0079c1ae = 0;
    _DAT_0079c1b0 = 0;
    _DAT_0079c1b2 = 0x36;
    _DAT_0079c1b8 = 0x28;
    _DAT_0079c1bc = DAT_006096c0;
    _DAT_0079c1c0 = DAT_006096c4;
    _DAT_0079c1c4 = 1;
    _DAT_0079c1c6 = 0x18;
    _DAT_0079c1c8 = 0;
    _DAT_0079c1cc = 0;
    _DAT_0079c1d0 = 0;
    _DAT_0079c1d4 = 0;
    _DAT_0079c1d8 = 0;
    _DAT_0079c1dc = 0;
    FUN_005a82fd(&DAT_0079c1a8,1,0xe,(int *)pFVar2);
    FUN_005a82fd(&DAT_0079c1b8,1,0x28,(int *)pFVar2);
    FUN_004e1530();
    iVar3 = FUN_004da2a0(DAT_0079b65c);
    iStack_4 = 0;
    puStack_8 = (ushort *)(iVar3 + (DAT_006096c4 + -1) * iStack_c);
    iVar3 = DAT_006096c0;
    iVar4 = DAT_006096c4;
    if (0 < DAT_006096c4) {
      do {
        iStack_10 = 0;
        puVar5 = puStack_8;
        if (0 < iVar3) {
          do {
            uVar1 = *puVar5;
            cStack_11 = (char)((int)(uVar1 & _DAT_0079b74c) >>
                              ((char)DAT_0079b740 + (byte)DAT_0079b744 & 0x1f)) <<
                        ((byte)_DAT_0079b75c & 0x1f);
            cStack_12 = (char)((int)(uVar1 & _DAT_0079b750) >> ((byte)DAT_0079b744 & 0x1f)) <<
                        ((byte)_DAT_0079b760 & 0x1f);
            param_2 = (LPCSTR)CONCAT31(param_2._1_3_,
                                       ((byte)DAT_0079b754 & (byte)uVar1) <<
                                       ((byte)_DAT_0079b764 & 0x1f));
            FUN_005a82fd((char *)&param_2,1,1,(int *)pFVar2);
            FUN_005a82fd(&cStack_12,1,1,(int *)pFVar2);
            FUN_005a82fd(&cStack_11,1,1,(int *)pFVar2);
            puVar5 = puVar5 + 1;
            iStack_10 = iStack_10 + 1;
            iVar3 = DAT_006096c0;
            iVar4 = DAT_006096c4;
          } while (iStack_10 < DAT_006096c0);
        }
        puStack_8 = (ushort *)((int)puStack_8 - iStack_c);
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < iVar4);
    }
    FUN_004da460(DAT_0079b65c,puStack_8);
    FUN_005a7fdc(pFVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____save_bmp__can_t_create_0060d670);
}


