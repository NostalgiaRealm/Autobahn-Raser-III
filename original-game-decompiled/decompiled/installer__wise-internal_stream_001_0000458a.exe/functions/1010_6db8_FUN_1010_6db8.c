
/* ==== FUN_1010_6db8 @ 1010:6db8 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_6db8(byte * param_1, undefined2 param_2)
 * body: 1010:6db8-1010:6f4a
 */

undefined2 __cdecl16far FUN_1010_6db8(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  uint in_DX;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  bool bVar7;
  long lVar8;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  lVar8 = CONCAT22(DAT_1018_0bb0,DAT_1018_0bae);
  if ((DAT_1018_064c & 1) == 0) {
    iVar5 = 0;
    while( true ) {
      uVar6 = (undefined2)((ulong)DAT_1018_04e2 >> 0x10);
      iVar4 = (int)DAT_1018_04e2;
      if ((*(char *)(iVar4 + iVar5) == '\0') || (param_1[iVar5] == 0)) break;
      if ((*(byte *)((byte)~*(byte *)(iVar4 + iVar5) + 0x209) & 2) == 0) {
        uVar2 = (uint)(byte)~*(byte *)(iVar4 + iVar5);
      }
      else {
        uVar2 = (byte)~*(byte *)(iVar4 + iVar5) - 0x20;
      }
      if ((*(byte *)((char)param_1[iVar5] + 0x209) & 2) == 0) {
        uVar1 = (uint)(char)param_1[iVar5];
      }
      else {
        uVar1 = (int)(char)param_1[iVar5] - 0x20;
      }
      if (uVar1 != uVar2) break;
      iVar5 = iVar5 + 1;
    }
    if ((*(char *)(iVar4 + iVar5) == '\0') && (param_1[iVar5] == 0)) {
LAB_1010_6eab:
      uVar6 = 0;
      goto LAB_1010_6f47;
    }
  }
  else {
    uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(param_2,param_1));
    lVar8 = CONCAT22(DAT_1018_0bb0,DAT_1018_0bae);
    if (((int)DAT_1018_0b36 <= (int)in_DX) &&
       (((((int)DAT_1018_0b36 < (int)in_DX ||
          (lVar8 = CONCAT22(DAT_1018_0bb0,DAT_1018_0bae), DAT_1018_0b34 <= uVar2)) &&
         (lVar8 = CONCAT22(DAT_1018_0bb0,DAT_1018_0bae), (int)in_DX <= DAT_1018_05cc)) &&
        (((int)in_DX < DAT_1018_05cc ||
         (lVar8 = CONCAT22(DAT_1018_0bb0,DAT_1018_0bae), uVar2 <= DAT_1018_05ca)))))) {
      local_6 = (DAT_1018_05ca - DAT_1018_0b34) + 1;
      local_4 = ((DAT_1018_05cc - DAT_1018_0b36) - (uint)(DAT_1018_05ca < DAT_1018_0b34)) +
                (uint)(0xfffe < DAT_1018_05ca - DAT_1018_0b34);
      if ((DAT_1018_064c & 2) != 0) {
        bVar7 = (int)local_6 < 0;
        local_6 = local_6 * 2;
        local_4 = local_4 * 2 | (uint)bVar7;
      }
      lVar8 = FUN_1000_0a18((uint *)CONCAT22(unaff_SS,&local_6),DAT_1018_0582,DAT_1018_0584);
      lVar8 = lVar8 + CONCAT22(DAT_1018_0b36,DAT_1018_0b34);
      local_a = DAT_1018_0b34;
      local_8 = DAT_1018_0b36;
      while( true ) {
        DAT_1018_0bb0 = (undefined2)((ulong)lVar8 >> 0x10);
        DAT_1018_0bae = (undefined2)lVar8;
        if ((DAT_1018_05cc < (int)local_8) ||
           ((DAT_1018_05cc <= (int)local_8 && (DAT_1018_05ca < local_a)))) break;
        if ((local_a == uVar2) && (local_8 == in_DX)) goto LAB_1010_6eab;
        uVar1 = local_6;
        uVar3 = local_4;
        if ((DAT_1018_064c & 2) != 0) {
          uVar3 = in_DX;
          uVar1 = FUN_1010_6f4c(local_6,local_4);
          lVar8 = CONCAT22(DAT_1018_0bb0,DAT_1018_0bae);
        }
        bVar7 = CARRY2(local_a,uVar1);
        local_a = local_a + uVar1;
        local_8 = local_8 + uVar3 + (uint)bVar7;
      }
    }
  }
  uVar6 = 1;
LAB_1010_6f47:
  DAT_1018_0bb0 = (undefined2)((ulong)lVar8 >> 0x10);
  DAT_1018_0bae = (undefined2)lVar8;
  return uVar6;
}


