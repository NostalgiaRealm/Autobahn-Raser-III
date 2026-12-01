
/* ==== FUN_004e1530 @ 004e1530 ==== 
 * signature: undefined __stdcall FUN_004e1530(void)
 * body: 004e1530-004e1586;004e158a-004e1672
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e1587-004e1589
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1530(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004da500(DAT_0079b65c);
  puVar3 = &DAT_0079b718;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_0079b718 = 0x20;
  iVar2 = (**(code **)(*DAT_0079b65c + 0x54))(DAT_0079b65c,&DAT_0079b718);
  if (iVar2 == 0) {
    if (((byte)DAT_0079b71c & 0x20) == 0) {
      DAT_0079b76c = 0;
      for (uVar1 = DAT_0079b728; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b76c = DAT_0079b76c + 1;
      }
      DAT_0079b73c = 0;
      for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b73c = DAT_0079b73c + 1;
      }
      _DAT_0079b74c = DAT_0079b728;
      _DAT_0079b75c = 8 - DAT_0079b73c;
      DAT_0079b770 = 0;
      for (uVar1 = DAT_0079b72c; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b770 = DAT_0079b770 + 1;
      }
      DAT_0079b740 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b740 = DAT_0079b740 + 1;
      }
      _DAT_0079b750 = DAT_0079b72c;
      _DAT_0079b760 = 8 - DAT_0079b740;
      DAT_0079b774 = 0;
      for (uVar1 = DAT_0079b730; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b774 = DAT_0079b774 + 1;
      }
      DAT_0079b744 = 0;
      for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
        DAT_0079b744 = DAT_0079b744 + 1;
      }
      _DAT_0079b754 = DAT_0079b730;
      _DAT_0079b764 = 8 - DAT_0079b744;
      DAT_0079b738 = 1;
      return;
    }
    DAT_0079b738 = 1;
    DAT_0079b77c = 0;
    return;
  }
  FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____unable_to_get_pixelform_0060bcbc);
}


