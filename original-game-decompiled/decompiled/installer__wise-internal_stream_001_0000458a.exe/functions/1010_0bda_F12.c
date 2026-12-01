
/* ==== F12 @ 1010:0bda ==== 
 * signature: uint __stdcall16far F12(undefined4 param_1)
 * body: 1010:0bda-1010:0c3a;1010:0c7b-1010:0e8c
 */

uint __stdcall16far F12(undefined4 param_1)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 extraout_AH;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  uint extraout_DX_02;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte local_210 [512];
  uint local_10;
  uint local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = GETWINFLAGS();
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)*(undefined2 *)((int)param_1 + 0x18);
  uVar6 = *(uint *)((int)param_1 + 0x1a);
  local_c = (char *)CONCAT22(uVar6,pcVar3);
  pcVar3 = FUN_1010_4606((char *)local_210,unaff_SS,pcVar3,uVar6);
  local_c = (char *)CONCAT22(uVar6,pcVar3);
  uVar7 = 0;
  pbVar14 = (byte *)CONCAT22(unaff_SS,local_210);
  local_e = thunk_FUN_1000_0f88(pbVar14);
  uVar12 = CONCAT22(uVar6,local_6._2_2_);
  iVar5 = (int)local_6;
  pbVar13 = (byte *)pbVar14;
  iVar4 = iVar5;
  uVar2 = local_6;
  switch(local_e & 0x1f) {
  case 0:
    bVar10 = DAT_1018_099e == 0;
    break;
  case 1:
    uVar12 = GETDC(0x1010);
    local_6._2_2_ = (int)uVar12;
    iVar4 = (int)local_6;
    if (local_6._2_2_ != 0) {
      iVar5 = GETDEVICECAPS(0x1098,0xe);
      iVar4 = GETDEVICECAPS(0x1098,0xc);
      RELEASEDC(0x1098,local_6._2_2_);
      uVar12 = CONCAT22(extraout_DX,local_6._2_2_);
      uVar7 = (uint)(7 < iVar4 * iVar5);
      iVar4 = (int)local_6;
    }
    goto switchD_1010_0c36_default;
  case 2:
  case 0xb:
  case 0xc:
    local_10 = 0;
    uVar6 = local_e & 0x1f;
    if (uVar6 == 0xc) {
      iVar5 = 0x400;
      iVar8 = 0x300;
    }
    else {
      iVar8 = local_8;
      if (uVar6 < 0xd) {
        if ((char)uVar6 == '\x02') {
          iVar5 = 0x280;
          iVar8 = 0x1e0;
        }
        else if ((char)uVar6 == '\v') {
          iVar5 = 800;
          iVar8 = 600;
        }
      }
    }
    uVar12 = GETDC(0x1010);
    local_6._2_2_ = (int)uVar12;
    uVar7 = local_10;
    iVar4 = (int)local_6;
    if (local_6._2_2_ != 0) {
      iVar4 = GETDEVICECAPS(0x1098,8);
      if ((iVar5 <= iVar4) && (iVar5 = GETDEVICECAPS(0x1098,10), iVar8 <= iVar5)) {
        local_10 = 1;
      }
      RELEASEDC(0x1098,local_6._2_2_);
      uVar12 = CONCAT22(extraout_DX_00,local_6._2_2_);
      uVar7 = local_10;
      iVar4 = (int)local_6;
    }
    goto switchD_1010_0c36_default;
  case 3:
    bVar10 = (local_6 & 0x20) == 0;
    break;
  case 4:
    bVar10 = (local_6 & 0x10) == 0;
    break;
  case 5:
    bVar10 = (local_6 & 0x400) == 0;
    break;
  case 6:
    bVar1 = (byte)local_6 & 6;
    goto LAB_1010_0d65;
  case 7:
    bVar1 = (byte)local_6 & 4;
LAB_1010_0d65:
    if (bVar1 == 0) {
switchD_1010_0c36_caseD_8:
      bVar10 = (local_6 & 8) == 0;
      break;
    }
    goto LAB_1010_0e27;
  case 8:
    goto switchD_1010_0c36_caseD_8;
  case 9:
    bVar10 = (local_6 & 0x800) == 0;
    break;
  case 10:
    GETTEMPFILENAME(0x1010,local_210,unaff_SS,0,0xbc2e,0x1010);
    uVar11 = FUN_1000_08d0();
    uVar12 = CONCAT22((int)((ulong)uVar11 >> 0x10),local_6._2_2_);
    iVar4 = (int)local_6;
    if ((int)uVar11 == 0) {
      bVar10 = FUN_1010_5e94();
      FUN_1000_07b6();
      uVar9 = extraout_DX_01;
      FUN_1010_61e4();
      uVar12 = CONCAT22(uVar9,local_6._2_2_);
      uVar7 = (uint)(CONCAT11(extraout_AH,bVar10) != 0);
      iVar4 = (int)local_6;
    }
    goto switchD_1010_0c36_default;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    GETFREESPACE(0x1010);
    uVar6 = extraout_DX_02 >> 4;
    uVar12 = CONCAT22(uVar6,local_6._2_2_);
    iVar4 = (int)local_6;
    uVar2 = local_6;
    if ((int)uVar6 < (int)((local_e & 0x1f) - 0xc)) goto switchD_1010_0c36_default;
    goto LAB_1010_0e27;
  case 0x19:
    goto switchD_1010_0c36_caseD_19;
  case 0x1a:
    if (DAT_1018_099e != 0) {
      uVar7 = 1;
    }
    goto switchD_1010_0c36_caseD_19;
  case 0x1b:
    bVar10 = DAT_1018_0aa2 == 0;
    break;
  case 0x1c:
    uVar12 = WAVEOUTGETNUMDEVS();
    goto LAB_1010_0e13;
  case 0x1d:
    goto switchD_1010_0c36_caseD_1d;
  case 0x1e:
    pbVar13 = (byte *)0xe0a;
    uVar11 = WAVEOUTGETNUMDEVS();
    uVar12 = CONCAT22((int)((ulong)uVar11 >> 0x10),local_6._2_2_);
    iVar4 = (int)local_6;
    if ((int)uVar11 == 0) goto switchD_1010_0c36_default;
    goto switchD_1010_0c36_caseD_1d;
  case 0x1f:
    uVar7 = FUN_1010_0e8e();
    uVar12 = CONCAT22(uVar6,local_6._2_2_);
    iVar4 = (int)local_6;
  default:
    goto switchD_1010_0c36_default;
  }
LAB_1010_0e25:
  local_6._2_2_ = (int)(uVar2 >> 0x10);
  local_6._0_2_ = (int)uVar2;
  uVar12 = CONCAT22(uVar6,local_6._2_2_);
  iVar4 = (int)local_6;
  if (!bVar10) {
LAB_1010_0e27:
    local_6._2_2_ = (int)(uVar2 >> 0x10);
    local_6._0_2_ = (int)uVar2;
    uVar12 = CONCAT22(uVar6,local_6._2_2_);
    uVar7 = 1;
    iVar4 = (int)local_6;
  }
switchD_1010_0c36_default:
  local_6._0_2_ = iVar4;
  uVar9 = (undefined2)((ulong)uVar12 >> 0x10);
  local_6._2_2_ = (int)uVar12;
  if ((local_e & 0x20) == 0) {
    uVar7 = 1 - uVar7;
  }
  if (uVar7 != 0) {
    if ((*local_c != '\0') && (*local_c != '\x7f')) {
      pcVar3 = FUN_1010_4606((char *)local_210,unaff_SS,(char *)local_c,
                             (int)((ulong)local_c >> 0x10));
      local_c = (char *)CONCAT22(uVar9,pcVar3);
      FUN_1010_4606((char *)&DAT_1018_10be,0x1018,pcVar3,uVar9);
      FUN_1010_6fca(0,local_210,unaff_SS,(undefined1 *)&DAT_1018_10be,0x1018,2);
    }
  }
  return uVar7;
switchD_1010_0c36_caseD_1d:
  uVar12 = MIDIOUTGETNUMDEVS(pbVar13);
LAB_1010_0e13:
  uVar6 = (uint)((ulong)uVar12 >> 0x10);
  bVar10 = (int)uVar12 == 0;
  uVar2 = local_6;
  goto LAB_1010_0e25;
switchD_1010_0c36_caseD_19:
  bVar10 = DAT_1018_0ab6 == 0;
  goto LAB_1010_0e25;
}


