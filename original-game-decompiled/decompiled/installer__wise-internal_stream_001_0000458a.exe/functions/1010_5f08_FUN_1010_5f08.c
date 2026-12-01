
/* ==== FUN_1010_5f08 @ 1010:5f08 ==== 
 * signature: undefined __cdecl16far FUN_1010_5f08(void)
 * body: 1010:5f08-1010:60f1
 */

void __cdecl16far FUN_1010_5f08(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint local_96;
  int local_94;
  int local_8a;
  int local_88;
  byte bStack_5;
  
  uVar1 = GETWINFLAGS();
  if ((uVar1 & 0x4000) != 0) {
    DAT_1018_099e = 1;
  }
  uVar2 = GETVERSION(0x1098);
  lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588);
  lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998);
  if (((3 < (byte)uVar2) || (bStack_5 = (byte)((uint)uVar2 >> 8), 0x5e < bStack_5)) ||
     (DAT_1018_099e != 0)) {
    uVar3 = GETMODULEHANDLE(0x1098,0xbd0e);
    pcVar7 = (code *)GETPROCADDRESS(0x1098,0xbd16,0x1010);
    DAT_1018_0bac = (int)((ulong)pcVar7 >> 0x10);
    DAT_1018_0baa = (code *)pcVar7;
    uVar12 = uVar3;
    uVar8 = GETPROCADDRESS(0x1098,0xbd28,0x1010);
    DAT_1018_0472 = (int)((ulong)uVar8 >> 0x10);
    DAT_1018_0470 = (int)uVar8;
    uVar11 = uVar3;
    pcVar7 = (code *)GETPROCADDRESS(0x1098,0xbd38,0x1010);
    DAT_1018_0b9a = (int)((ulong)pcVar7 >> 0x10);
    DAT_1018_0b98 = (code *)pcVar7;
    uVar2 = uVar3;
    uVar8 = GETPROCADDRESS(0x1098,0xbd4a,0x1010);
    DAT_1018_0aa6 = (int)((ulong)uVar8 >> 0x10);
    DAT_1018_0aa4 = (int)uVar8;
    lVar9 = GETPROCADDRESS(0x1098,0xbd56,0x1010);
    lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588);
    DAT_1018_099a = (undefined2)((ulong)lVar9 >> 0x10);
    DAT_1018_0998 = (undefined2)lVar9;
    if (((DAT_1018_0bac != 0 || DAT_1018_0baa != (code *)0x0) &&
        (lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588), DAT_1018_0472 != 0 || DAT_1018_0470 != 0))
       && ((lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588),
           DAT_1018_0b9a != 0 || DAT_1018_0b98 != (code *)0x0 &&
           ((lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588),
            DAT_1018_0aa6 != 0 || DAT_1018_0aa4 != 0 &&
            (lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588), lVar9 != 0)))))) {
      uVar8 = (*DAT_1018_0baa)(0x1098,0,0,0,0,0xbd68,0x1010,uVar3,uVar2,uVar11,uVar12);
      DAT_1018_05ba = (int)((ulong)uVar8 >> 0x10);
      DAT_1018_05b8 = (int)uVar8;
      uVar8 = (*DAT_1018_0baa)(0x1098,0,0,0,0,0xbd76,0x1010);
      DAT_1018_0992 = (int)((ulong)uVar8 >> 0x10);
      DAT_1018_0990 = (int)uVar8;
      lVar10 = (*DAT_1018_0baa)(0x1098,0,0,0,0,0xbd84,0x1010);
      lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998);
      if ((DAT_1018_05ba != 0 || DAT_1018_05b8 != 0) &&
         ((lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998), DAT_1018_0992 != 0 || DAT_1018_0990 != 0
          && (lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998), lVar10 != 0)))) {
        iVar6 = 0;
        do {
          lVar9 = CONCAT22(DAT_1018_05ba,DAT_1018_05b8);
          DAT_1018_058a = (undefined2)((ulong)lVar10 >> 0x10);
          DAT_1018_0588 = (undefined2)lVar10;
          if ((0x1b < iVar6) && (lVar9 = lVar10, iVar6 < 0x24)) {
            lVar9 = CONCAT22(DAT_1018_0992,DAT_1018_0990);
          }
          iVar5 = iVar6 * 4;
          uVar8 = (*DAT_1018_0b98)(0x1098,*(undefined2 *)(iVar5 + 0x128),
                                   *(undefined2 *)(iVar5 + 0x12a),lVar9);
          iVar4 = (int)((ulong)uVar8 >> 0x10);
          *(undefined2 *)(iVar5 + 0x9b0) = (int)uVar8;
          *(int *)(iVar5 + 0x9b2) = iVar4;
          lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588);
          lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998);
          if (iVar4 == 0 && *(int *)(iVar5 + 0x9b0) == 0) goto LAB_1010_60ee;
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x28);
        DAT_1018_048c = 1;
        _WOWCALLPROC32();
        if ((local_94 != 0) || (3 < local_96)) {
          DAT_1018_0aa2 = 1;
        }
        lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998);
        lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588);
        if ((local_8a == 1) &&
           (lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998),
           lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588), local_88 == 0)) {
          DAT_1018_0ab6 = 1;
          lVar9 = CONCAT22(DAT_1018_099a,DAT_1018_0998);
          lVar10 = CONCAT22(DAT_1018_058a,DAT_1018_0588);
        }
      }
    }
  }
LAB_1010_60ee:
  DAT_1018_058a = (undefined2)((ulong)lVar10 >> 0x10);
  DAT_1018_0588 = (undefined2)lVar10;
  DAT_1018_099a = (undefined2)((ulong)lVar9 >> 0x10);
  DAT_1018_0998 = (undefined2)lVar9;
  return;
}


