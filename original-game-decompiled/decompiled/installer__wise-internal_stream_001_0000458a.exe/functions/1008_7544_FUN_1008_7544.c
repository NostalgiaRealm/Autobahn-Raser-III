
/* ==== FUN_1008_7544 @ 1008:7544 ==== 
 * signature: char * __cdecl16far FUN_1008_7544(int param_1)
 * body: 1008:7544-1008:7924
 */

char * __cdecl16far FUN_1008_7544(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 local_48 [16];
  undefined1 local_28 [18];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar1 = param_1 * 0xc;
  iVar5 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
  local_a = *(uint *)(uVar1 + DAT_1018_0ace);
  local_8 = ((uint *)(uVar1 + DAT_1018_0ace))[1];
  uVar11 = 0x40;
  uVar1 = uVar1 + 4;
  iVar5 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
  uVar3 = *(uint *)(uVar1 + DAT_1018_0ace);
  local_e = uVar3 - local_a;
  local_c = (((uint *)(uVar1 + DAT_1018_0ace))[1] - local_8) - (uint)(uVar3 < local_a);
  local_12 = GLOBALALLOC(unaff_CS,local_e,local_c);
  if (local_12 == 0) {
    local_6._0_2_ = (char *)0xfffe;
  }
  else {
    puVar9 = (undefined2 *)GLOBALLOCK(0x1098,local_12,uVar11);
    local_14 = (int)((ulong)puVar9 >> 0x10);
    if (DAT_1018_0a56 != 0) {
      if (DAT_1018_0ad6 == 0) {
        iVar5 = ISWINDOWVISIBLE(0x1098,DAT_1018_0482);
        uVar11 = DAT_1018_0482;
        if (iVar5 == 0) {
          uVar11 = 0;
        }
        DAT_1018_0ad6 =
             CREATEWINDOWEX(0x1098,0,0,DAT_1018_0aa0,0,uVar11,1,1,0,0,0x80,0x80c8,0xb450,0x1010,
                            0xb2ac,0x1010,1);
        DAT_1018_09aa = 1;
      }
      if (DAT_1018_11d4 == 0) {
        puVar2 = (undefined2 *)(local_a + DAT_1018_0ace);
        iVar5 = (local_8 + CARRY2(local_a,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
        *puVar2 = 0x40;
        puVar2[1] = 0x5000;
      }
    }
    FUN_1000_053e((undefined2 *)CONCAT22(local_14,(undefined2 *)puVar9),
                  (undefined2 *)
                  CONCAT22((local_8 + CARRY2(local_a,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0,
                           (undefined2 *)(local_a + DAT_1018_0ace)),local_e);
    iVar5 = local_12;
    GLOBALUNLOCK();
    local_16 = local_a + DAT_1018_0ace;
    local_14 = (local_8 + CARRY2(local_a,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
    uVar3 = param_1 * 0xc + 4;
    iVar6 = (((int)uVar3 >> 0xf) + (uint)CARRY2(uVar3,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
    uVar1 = *(uint *)(uVar3 + DAT_1018_0ace);
    pcVar4 = (char *)(uVar1 + DAT_1018_0ace);
    iVar7 = (((uint *)(uVar3 + DAT_1018_0ace))[1] + (uint)CARRY2(uVar1,DAT_1018_0ace)) * 0x100 +
            DAT_1018_0ad0;
    iVar6 = (int)*pcVar4;
    local_10 = iVar6;
    if (iVar6 < 1) {
      local_6 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar4) & 0x8c),pcVar4 + 1);
    }
    else {
      local_6 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar4) & 0x8c),pcVar4 + 1);
      iVar7 = DAT_1018_11d4 * 4;
      *(int *)(iVar7 + 0x500) = (int)local_48;
      *(undefined2 *)(iVar7 + 0x502) = unaff_SS;
      local_8 = 0;
      for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
        uVar11 = CREATEFONTINDIRECT();
        local_48[iVar7] = uVar11;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xffcd < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 0x32);
      }
    }
    for (iVar6 = 0; iVar6 < DAT_1018_05e0; iVar6 = iVar6 + 1) {
      while( true ) {
        if (*local_6 == '\0') break;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 1);
      }
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
    }
    DAT_1018_0aca = (char *)local_6;
    DAT_1018_0acc = local_6._2_2_;
    for (iVar6 = 0; iVar6 < DAT_1018_064a - DAT_1018_05e0; iVar6 = iVar6 + 1) {
      while( true ) {
        if (*local_6 == '\0') break;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 1);
      }
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
    }
    *(undefined2 *)(DAT_1018_11d4 * 2 + 0x540) = *(undefined2 *)local_6;
    iVar6 = DAT_1018_11d4 * 4;
    *(undefined2 *)(iVar6 + 0xa5c) = (char *)local_6 + 2;
    *(int *)(iVar6 + 0xa5e) = local_6._2_2_ + (-(uint)((char *)0xfffd < (char *)local_6) & 0x8c);
    uVar1 = param_1 * 0xc + 8;
    iVar6 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
    local_a = *(uint *)(uVar1 + DAT_1018_0ace);
    local_8 = ((uint *)(uVar1 + DAT_1018_0ace))[1];
    if (((int)local_8 < 0) || (((int)local_8 < 1 && (local_a == 0)))) {
      iVar6 = 0;
      iVar7 = 0;
    }
    else {
      iVar6 = local_a + DAT_1018_0ace;
      iVar7 = (local_8 + CARRY2(local_a,DAT_1018_0ace)) * 0x100 + DAT_1018_0ad0;
    }
    iVar8 = DAT_1018_11d4 * 4;
    *(int *)(iVar8 + 0x11e0) = iVar6;
    *(int *)(iVar8 + 0x11e2) = iVar7;
    DAT_1018_05c0 = (char *)0xffff;
    DAT_1018_05aa = DAT_1018_05aa + '\x01';
    if ((DAT_1018_0a56 == 0) || (param_1 != 0)) {
      uVar11 = DAT_1018_0482;
      if (DAT_1018_11d4 != 0) {
        uVar11 = *(undefined2 *)(DAT_1018_11d4 * 2 + 0x560);
      }
      iVar6 = DAT_1018_0aa0;
      pcVar4 = (char *)DIALOGBOXINDIRECT(0x1098,0x7926,0x1008,uVar11,local_12);
    }
    else {
      iVar6 = CREATEDIALOGINDIRECT(0x1098,0x7926,0x1008,DAT_1018_0ad6,local_16,local_14);
      local_6 = (char *)CONCAT22(iVar6,(char *)local_6);
      while ((int)DAT_1018_05c0 < 0) {
        iVar7 = GETMESSAGE(0x1098,0,0,0,local_28,unaff_SS,iVar5);
        if ((-1 < iVar7) && (iVar5 = iVar6, iVar7 = ISDIALOGMESSAGE(), iVar7 == 0)) {
          TRANSLATEMESSAGE();
          DISPATCHMESSAGE(0x1098,local_28);
        }
      }
      DESTROYWINDOW(0x1098,iVar6);
      pcVar4 = DAT_1018_05c0;
    }
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar4);
    if ((DAT_1018_05da != 0) && (DAT_1018_11d4 == 0)) {
      DELETEOBJECT();
      DAT_1018_05da = 0;
    }
    uVar10 = CONCAT22(iVar6,local_12);
    GLOBALFREE();
    iVar5 = local_10;
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      DELETEOBJECT(0x1098,local_48[iVar6],uVar10);
    }
    DAT_1018_05aa = DAT_1018_05aa + -1;
  }
  return (char *)local_6;
}


