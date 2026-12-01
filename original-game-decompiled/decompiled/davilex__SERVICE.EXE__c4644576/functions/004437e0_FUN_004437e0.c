
/* ==== FUN_004437e0 @ 004437e0 ==== 
 * signature: undefined __register FUN_004437e0(int param_1, char param_2)
 * body: 004437e0-00443c12;00443c1a-00443c51
 */

void FUN_004437e0(int param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  PCNZCH pCVar13;
  int iVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  undefined1 uVar15;
  int local_44;
  byte *local_40;
  undefined4 *local_3c;
  byte *local_38;
  undefined1 *puVar16;
  int local_30;
  code *local_2c;
  undefined1 *local_28;
  int *local_24;
  undefined4 uStack_20;
  code *local_1c;
  int local_8;
  
  local_1c = (code *)&stack0xfffffffc;
  iVar14 = 8;
  do {
    local_8 = 0;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_24 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  uStack_20 = thunk_FUN_0040391c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
      local_28 = (undefined1 *)0x44381d;
      cVar2 = FUN_00443dfc(param_1);
      pcVar1 = local_1c;
      if (cVar2 != '\0') goto LAB_00443825;
    }
    *in_FS_OFFSET = (int)local_24;
    local_1c = FUN_00443c59;
    uStack_20 = (code *)0x443c34;
    FUN_00403efc(&local_44,4);
    uStack_20 = (code *)0x443c41;
    FUN_00403efc(&local_30,3);
    uStack_20 = (code *)0x443c49;
    FUN_00403ed8((int *)&local_1c);
    uStack_20 = (code *)0x443c51;
    FUN_00403ed8(&local_8);
    return;
  }
LAB_00443825:
  local_1c = pcVar1;
  local_28 = (undefined1 *)0x443833;
  FUN_00403f70(&local_8,(int)PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_005208b4);
  local_28 = (undefined1 *)0x44383f;
  piVar4 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  local_28 = (undefined1 *)0x44384e;
  piVar5 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  local_28 = (undefined1 *)0x44385d;
  local_24 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  local_28 = (undefined1 *)0x44386c;
  piVar6 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_02);
  local_2c = thunk_FUN_0040391c;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_30;
  local_28 = &stack0xfffffffc;
  iVar14 = FUN_00442cc4(param_1);
  if (-1 < iVar14 + -1) {
    iVar14 = 0;
    do {
      puVar16 = (undefined1 *)0x4438a1;
      iVar7 = FUN_00442cd4(param_1,iVar14);
      uVar15 = *(char *)(iVar7 + 0x32) == '\0';
      if (!(bool)uVar15) {
        iVar7 = FUN_00442cd4(param_1,iVar14);
        puVar16 = (undefined1 *)0x4438c1;
        FUN_00404284(*(uint **)(iVar7 + 0x24),(uint *)&DAT_00443c6c);
        if (!(bool)uVar15) {
          puVar16 = (undefined1 *)0x4438d0;
          iVar7 = FUN_00442cd4(param_1,iVar14);
          if (*(int *)(iVar7 + 0x24) != 0) {
            iVar7 = FUN_00442cd4(param_1,iVar14);
            FUN_004456cc(*(int *)(iVar7 + 0x24),(int *)&local_38);
            FUN_0040922c(local_38,(int *)&local_28);
            if (local_28 == (undefined *)0x0) {
              puVar16 = (undefined1 *)FUN_00442cd4(param_1,iVar14);
              local_38 = (byte *)0x443912;
              iVar7 = FUN_00442cd4(param_1,iVar14);
              local_38 = (byte *)0x44391f;
              FUN_00413d38(local_24,0,*(undefined4 *)(iVar7 + 0x24),puVar16);
            }
            else {
              puVar16 = (undefined1 *)0x44392f;
              pCVar13 = FUN_0040dad0(local_28,PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_005208b4);
              if (pCVar13 != (PCNZCH)0x0) {
                local_38 = (byte *)0x44393c;
                puVar16 = &stack0xfffffffc;
                bVar3 = FUN_004435cc(local_28,extraout_EDX,extraout_ECX_03,(int)&stack0xfffffffc);
                if (!bVar3) {
                  iVar7 = FUN_00442cd4(param_1,iVar14);
                  piVar8 = (int *)(iVar7 + 0x24);
                  local_38 = (byte *)0x443957;
                  iVar7 = FUN_00442cd4(param_1,iVar14);
                  local_38 = (byte *)0x443962;
                  FUN_00445634(*(undefined4 **)(iVar7 + 0x24),(int *)&local_3c);
                  FUN_00403f2c(piVar8,local_3c);
                  puVar16 = (undefined1 *)FUN_00442cd4(param_1,iVar14);
                  local_38 = (byte *)0x44397e;
                  iVar7 = FUN_00442cd4(param_1,iVar14);
                  local_38 = (byte *)0x44398b;
                  FUN_00413d38(local_24,0,*(undefined4 *)(iVar7 + 0x24),puVar16);
                }
              }
            }
          }
        }
      }
      iVar14 = iVar14 + 1;
    } while (puVar16 != (undefined1 *)0x1);
  }
  FUN_00403f70(&local_30,local_8);
  iVar14 = (**(code **)(*local_24 + 0x14))();
  if (-1 < iVar14 + -1) {
    do {
      FUN_00403f70(&local_8,local_30);
      (**(code **)(*piVar5 + 8))(piVar5,local_24);
      (**(code **)(*piVar4 + 0x40))();
      iVar14 = (**(code **)(*piVar5 + 0x14))();
      iVar14 = iVar14 + -1;
      if (-1 < iVar14) {
        do {
          (**(code **)(*piVar5 + 0xc))(piVar5,iVar14,&local_2c);
          for (iVar7 = 1; iVar10 = FUN_00404174((int)local_2c), iVar7 <= iVar10; iVar7 = iVar7 + 1)
          {
            if (((byte)PTR_DAT_005246f8[(int)(uint)(byte)local_2c[iVar7 + -1] >> 3] >>
                 ((byte)local_2c[iVar7 + -1] & 7) & 1) == 0) {
              local_38 = (byte *)0x443a2b;
              FUN_0040437c((int)local_2c,iVar7,1,(int *)&local_40);
              FUN_0040922c(local_40,(int *)&local_28);
              local_38 = (byte *)0x443a3f;
              bVar3 = FUN_004435cc(local_28,extraout_EDX_00,extraout_ECX_04,(int)&stack0xfffffffc);
              if (bVar3) {
                if (PTR_DAT_00524718[8] == '\0') {
                  FUN_00404404((undefined4 *)FUN_00443c78,(int *)&local_2c,iVar7);
                }
                else {
                  FUN_00443680((int *)&local_2c,local_28,iVar7);
                }
                uVar9 = (**(code **)(*piVar5 + 0x18))(piVar5,iVar14);
                (**(code **)(*piVar4 + 0x38))(piVar4,local_2c,uVar9);
                (**(code **)(*piVar5 + 0x44))(piVar5,iVar14);
                break;
              }
            }
            else {
              iVar7 = iVar7 + 1;
            }
          }
          iVar14 = iVar14 + -1;
        } while (iVar14 != -1);
      }
      iVar14 = (**(code **)(*piVar4 + 0x14))();
      if (0 < iVar14) {
        local_38 = (byte *)0x443abe;
        FUN_004435fc();
      }
      iVar14 = (**(code **)(*piVar5 + 0x14))();
      if (iVar14 < 1) break;
      iVar7 = 0x443ad3;
      iVar14 = (**(code **)(*piVar5 + 0x14))();
      if (-1 < iVar14 + -1) {
        iVar10 = 0;
        do {
          iVar7 = (**(code **)(*piVar5 + 0x18))(piVar5,iVar10);
          iVar11 = FUN_00413d04(local_24,iVar7);
          iVar12 = (**(code **)(*local_24 + 0x14))();
          iVar7 = 0x443b08;
          (**(code **)(*local_24 + 0x60))(local_24,iVar11,iVar12 + -1);
          iVar10 = iVar10 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    } while (iVar7 != 1);
  }
  local_38 = (byte *)0x443b21;
  FUN_004435fc();
  iVar14 = (**(code **)(*piVar6 + 0x14))();
  uStack_20 = (code *)CONCAT13(0 < iVar14,(undefined3)uStack_20);
  iVar14 = (**(code **)(*piVar6 + 0x14))();
  if (-1 < iVar14 + -1) {
    iVar14 = 0;
    do {
      (**(code **)(*piVar6 + 0xc))(piVar6,iVar14,&local_2c);
      if ((((PTR_DAT_00524718[8] != '\0') &&
           (pCVar13 = FUN_0040dad0(FUN_00443c78,local_2c), pCVar13 == (PCNZCH)0x0)) &&
          (local_1c != (code *)0x0)) &&
         (pCVar13 = FUN_0040dad0(FUN_00443c78,local_2c), pCVar13 == (PCNZCH)0x0)) {
        piVar8 = &local_44;
        local_38 = (byte *)0x443b93;
        iVar7 = FUN_00404174((int)local_1c);
        local_38 = (byte *)0x443ba2;
        FUN_0040437c((int)local_1c,iVar7,1,piVar8);
        FUN_00443680((int *)&local_2c,local_44,0);
        iVar7 = FUN_00404174((int)local_1c);
        FUN_004043bc((int *)&local_1c,iVar7,1);
      }
      iVar7 = (**(code **)(*piVar6 + 0x18))(piVar6,iVar14);
      iVar10 = 0x443bdb;
      FUN_00403f2c((int *)(iVar7 + 0x24),(undefined4 *)local_2c);
      iVar14 = iVar14 + 1;
    } while (iVar10 != 1);
  }
  *in_FS_OFFSET = local_30;
  local_28 = (undefined1 *)0x443c1a;
  local_2c = (code *)0x443bfa;
  FUN_004031bc(piVar6);
  local_2c = (code *)0x443c02;
  FUN_004031bc(local_24);
  local_2c = (code *)0x443c0a;
  FUN_004031bc(piVar5);
  local_2c = (code *)0x443c12;
  FUN_004031bc(piVar4);
  return;
}


