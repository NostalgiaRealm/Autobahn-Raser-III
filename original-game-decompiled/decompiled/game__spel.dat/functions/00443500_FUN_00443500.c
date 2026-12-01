
/* ==== FUN_00443500 @ 00443500 ==== 
 * signature: undefined4 __cdecl FUN_00443500(int param_1, uint param_2, void * param_3, undefined4 * param_4, char param_5)
 * body: 00443500-00443b0d
 */

undefined4 __cdecl
FUN_00443500(int param_1,uint param_2,void *param_3,undefined4 *param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_a8 [5];
  int local_94;
  undefined4 local_90 [5];
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  float local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb74e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004b51e0(&local_7c);
  local_4 = 0;
  FUN_0047b560(local_a8);
  local_4._0_1_ = 1;
  FUN_0047b560(local_90);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (param_1 == 2) {
    if (param_5 == '\0') {
      iVar2 = 0;
      puVar1 = &DAT_00728ea8;
      do {
        if (*puVar1 == 0xffffffff) {
          (&DAT_00728ea8)[iVar2] = param_2;
          break;
        }
        if (*puVar1 == param_2) {
          local_4._0_1_ = 1;
          FUN_0047b580(local_90);
          local_4 = (uint)local_4._1_3_ << 8;
          FUN_0047b580(local_a8);
          local_4 = 0xffffffff;
          uVar4 = FUN_004b5200();
          ExceptionList = local_c;
          return uVar4 & 0xffffff00;
        }
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + 1;
      } while ((int)puVar1 < 0x728ed0);
      if ((int)param_2 < (int)DAT_00728ee4) {
        DAT_00728ee4 = param_2;
      }
      else if ((int)DAT_00728ea0 < (int)param_2) {
        DAT_00728ea0 = param_2;
      }
    }
    else {
      DAT_00728ea8 = param_2;
      DAT_00728ee4 = param_2;
      DAT_00728ea0 = param_2;
      puVar8 = &DAT_00728eac;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar8 = 0xffffffff;
        puVar8 = puVar8 + 1;
      }
    }
  }
  else if (param_1 == 0) {
    param_2 = FUN_004aae90(DAT_00728ea0 + 1);
  }
  else if (param_1 == 1) {
    param_2 = FUN_004aae90(DAT_00728ee4 - 1);
  }
  FUN_0047b5a0(local_a8,0x14);
  FUN_0047b5a0(local_90,0x14);
  iVar7 = param_2 * 0x994;
  iVar2 = FUN_004b2bd0((void *)(iVar7 + DAT_00770cb0),0);
  iVar3 = FUN_004b2bd0((void *)(DAT_00770cb0 + iVar7),1);
  local_94 = FUN_004b2bd0((void *)(iVar7 + DAT_00770cb0),2);
  iVar9 = 0;
  if (0 < iVar2) {
    do {
      uVar4 = FUN_004b2f20((void *)(DAT_00770cb0 + iVar7),iVar9,0,&local_7c);
      if (((char)uVar4 != '\0') && (-0.2 < local_18)) {
        FUN_0047b960((int)local_a8);
        FUN_0047b960((int)local_90);
        FUN_0047b970(local_a8,local_7c,local_78 + 0.4,local_74);
        FUN_0047b970(local_a8,local_5c,local_58 + 0.4,local_54);
        FUN_0047b970(local_a8,local_3c,local_38 + 0.4,local_34);
        iVar5 = FUN_0047c0a0(param_3,local_a8,local_90);
        if (iVar5 < 0) {
          FUN_004d9360((byte *)(s_ADrawShadowPolygon_ClipVolume1_e_005f2eeb + 1));
        }
        FUN_0047ba20(local_90,*param_4);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      uVar4 = FUN_004b2f20((void *)(DAT_00770cb0 + iVar7),iVar2,1,&local_7c);
      if (((char)uVar4 != '\0') && (-0.2 < local_18)) {
        FUN_0047b960((int)local_a8);
        FUN_0047b960((int)local_90);
        FUN_0047b970(local_a8,local_7c,local_78 + 0.4,local_74);
        FUN_0047b970(local_a8,local_5c,local_58 + 0.4,local_54);
        FUN_0047b970(local_a8,local_3c,local_38 + 0.4,local_34);
        iVar9 = FUN_0047c0a0(param_3,local_a8,local_90);
        if (iVar9 < 0) {
          FUN_004d9360((byte *)s_DrawShadowPolygon_ClipVolume2_er_005f2f18);
        }
        FUN_0047ba20(local_90,*param_4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar2 = 0;
  if (0 < local_94) {
    do {
      uVar4 = FUN_004b2f20((void *)(DAT_00770cb0 + iVar7),iVar2,2,&local_7c);
      if (((char)uVar4 != '\0') && (-0.2 < local_18)) {
        FUN_0047b960((int)local_a8);
        FUN_0047b960((int)local_90);
        FUN_0047b970(local_a8,local_7c,local_78 + 0.4,local_74);
        FUN_0047b970(local_a8,local_5c,local_58 + 0.4,local_54);
        FUN_0047b970(local_a8,local_3c,local_38 + 0.4,local_34);
        iVar3 = FUN_0047c0a0(param_3,local_a8,local_90);
        if (iVar3 < 0) {
          FUN_004d9360((byte *)s_DrawShadowPolygon_ClipVolume3_er_005f2f44);
        }
        FUN_0047ba20(local_90,*param_4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_94);
  }
  local_4._0_1_ = 1;
  FUN_0047b580(local_90);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0047b580(local_a8);
  local_4 = 0xffffffff;
  uVar6 = FUN_004b5200();
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


