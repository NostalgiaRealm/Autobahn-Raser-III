
/* ==== FUN_0040ba34 @ 0040ba34 ==== 
 * signature: undefined __register FUN_0040ba34(int param_1, int * param_2, double * param_3)
 * body: 0040ba34-0040bc8e;0040bc91-0040bd3f
 */

void FUN_0040ba34(int param_1,int *param_2,double *param_3)

{
  bool bVar1;
  WORD WVar2;
  undefined4 uVar3;
  PCNZCH pCVar4;
  undefined2 extraout_var;
  int iVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ushort uVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar9;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined *local_24;
  undefined *local_20;
  byte local_1c;
  byte local_1b;
  char local_1a;
  byte local_19;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  char local_e;
  undefined1 local_d;
  double *local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  uVar8 = 0;
  local_16 = 0;
  local_18 = 0;
  local_1c = 0;
  local_d = 0;
  local_c = param_3;
  uVar3 = FUN_0040b8fc((int)DAT_0050b500);
  local_e = (char)uVar3;
  local_8 = 0;
  if (*DAT_0050b500 == 'g') {
    FUN_0040b948(param_1,param_2);
    FUN_004042b0(param_1,1,*param_2 - 1,(int *)&local_24);
    FUN_004090a0((int)local_24,(int *)&local_20);
    local_8 = FUN_0040b984(local_20);
  }
  else {
    pCVar4 = FUN_0040d534(&DAT_0040bd5c,DAT_0050b500);
    if (0 < (int)pCVar4) {
      local_8 = DAT_0050b5dc;
    }
  }
  bVar1 = FUN_0040b7a4(param_1,param_2,&local_10,(char *)&local_19);
  if (((bVar1) && (uVar3 = FUN_0040b8c4(param_1,param_2,DAT_0050b4fd), (char)uVar3 != '\0')) &&
     (bVar1 = FUN_0040b7a4(param_1,param_2,&local_12,&local_1a), bVar1)) {
    uVar3 = FUN_0040b8c4(param_1,param_2,DAT_0050b4fd);
    if ((char)uVar3 == '\0') {
      WVar2 = FUN_0040abbc();
      uVar8 = CONCAT22(extraout_var,WVar2);
      if (local_e == '\x01') {
        local_18 = local_10;
        local_16 = local_12;
      }
      else {
        local_16 = local_10;
        local_18 = local_12;
      }
    }
    else {
      bVar1 = FUN_0040b7a4(param_1,param_2,&local_14,(char *)&local_1b);
      if (!bVar1) goto LAB_0040bd25;
      if (local_e == '\0') {
        uVar8 = (uint)local_14;
        local_1c = local_1b;
        local_16 = local_10;
        local_18 = local_12;
      }
      else if (local_e == '\x01') {
        uVar8 = (uint)local_14;
        local_1c = local_1b;
        local_16 = local_12;
        local_18 = local_10;
      }
      else if (local_e == '\x02') {
        uVar8 = (uint)local_10;
        local_1c = local_19;
        local_16 = local_12;
        local_18 = local_14;
      }
      if (local_8 < 1) {
        if (local_1c < 3) {
          WVar2 = FUN_0040abbc();
          uVar7 = (short)uVar8 + (short)((int)((uint)WVar2 - (uint)DAT_00507130) / 100) * 100;
          uVar8 = (uint)uVar7;
          if ((DAT_00507130 != 0) && ((int)(uint)uVar7 < (int)((uint)WVar2 - (uint)DAT_00507130))) {
            uVar8 = (uint)(ushort)(uVar7 + 100);
          }
        }
      }
      else {
        uVar8 = FUN_0040b9d8(uVar8,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      }
    }
    FUN_0040b8c4(param_1,param_2,DAT_0050b4fd);
    FUN_0040b780(param_1,param_2);
    if ((DAT_0050b5bc != '\0') && (iVar5 = FUN_00404394("ddd",DAT_0050b500), iVar5 != 0)) {
      if ((byte)(*DAT_0050b514 - 0x30U) < 10) {
        FUN_0040b948(param_1,param_2);
      }
      else {
        do {
          while ((iVar5 = FUN_004040ac(param_1), *param_2 <= iVar5 &&
                 (*(char *)(param_1 + -1 + *param_2) != ' '))) {
            *param_2 = *param_2 + 1;
          }
          FUN_0040b780(param_1,param_2);
          iVar5 = FUN_004040ac(param_1);
          if (iVar5 < *param_2) break;
          ppuVar9 = &local_24;
          uVar6 = FUN_004040ac((int)DAT_0050b50c);
          FUN_004042b0(param_1,*param_2,uVar6,(int *)ppuVar9);
          iVar5 = FUN_00409028(DAT_0050b50c,local_24);
          if (iVar5 == 0) break;
          ppuVar9 = &local_24;
          uVar6 = FUN_004040ac((int)DAT_0050b510);
          FUN_004042b0(param_1,*param_2,uVar6,(int *)ppuVar9);
          iVar5 = FUN_00409028(DAT_0050b510,local_24);
        } while (iVar5 != 0);
      }
    }
    local_d = FUN_0040a8b8(uVar8,local_16,local_18,local_c);
  }
LAB_0040bd25:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040bd47;
  pcStack_38 = (code *)0x40bd3f;
  FUN_00403e54((int *)&local_24,2);
  return;
}


