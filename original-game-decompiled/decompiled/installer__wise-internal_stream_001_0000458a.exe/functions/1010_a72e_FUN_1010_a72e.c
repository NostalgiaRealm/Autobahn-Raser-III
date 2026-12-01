
/* ==== FUN_1010_a72e @ 1010:a72e ==== 
 * signature: undefined __cdecl16far FUN_1010_a72e(undefined2 param_1, undefined2 param_2, undefined2 param_3, char * param_4, uint param_5, char * param_6, undefined2 param_7, undefined2 param_8)
 * body: 1010:a72e-1010:aad5
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl16far
FUN_1010_a72e(undefined2 param_1,undefined2 param_2,undefined2 param_3,char *param_4,uint param_5,
             char *param_6,undefined2 param_7,undefined2 param_8)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  uint extraout_DX;
  uint uVar8;
  uint extraout_DX_00;
  uint extraout_DX_01;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  undefined2 unaff_CS;
  undefined2 uVar13;
  uint unaff_SS;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined4 local_1ec;
  char local_1e8 [256];
  uint local_e8 [32];
  uint local_a8 [32];
  uint local_68 [32];
  char local_28 [16];
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  char *local_e;
  uint local_c;
  byte *local_a;
  uint local_8;
  undefined2 local_6;
  
  local_12 = (byte *)CONCAT22(DAT_1018_047a,DAT_1018_0478);
  local_14 = 0;
  local_c = param_5;
  uVar8 = param_5;
  pcVar9 = param_4;
  while (uVar4 = local_c, *pcVar9 != '\0') {
    local_28[local_14] = *pcVar9;
    uVar7 = local_c;
    cVar1 = pcVar9[1];
    if (cVar1 == '0') {
      local_8 = local_c;
      pcVar10 = pcVar9 + 2;
      pcVar6 = local_1e8;
      local_e = pcVar9;
      local_a = (byte *)pcVar10;
      for (; (*pcVar10 != '\0' && (*pcVar10 != '\r')); pcVar10 = pcVar10 + 1) {
        *pcVar6 = *pcVar10;
        pcVar6 = pcVar6 + 1;
      }
      *pcVar6 = '\0';
      unaff_CS = 0x1008;
      local_a = (byte *)FUN_1008_d63a(local_1e8,unaff_SS);
      iVar12 = local_14;
      local_8 = uVar7;
      local_68[local_14 * 2] = (uint)local_a;
      local_68[iVar12 * 2 + 1] = uVar7;
      uVar8 = uVar7;
      pcVar9 = local_e;
    }
    else {
      pbVar2 = (byte *)local_12;
      uVar4 = local_12._2_2_;
      if (cVar1 == '1') {
        local_a = (byte *)local_12;
        local_8 = local_12._2_2_;
        for (pbVar11 = (byte *)(pcVar9 + 2); (pbVar3 = local_12, *pbVar11 != 0 && (*pbVar11 != 0xd))
            ; pbVar11 = pbVar11 + 1) {
          local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
          *pbVar3 = *pbVar11;
        }
        *local_12 = 0;
        unaff_CS = 0x1008;
        local_e = pcVar9;
        FUN_1008_b590(pbVar2,uVar4,pbVar2,uVar4);
        local_12._0_2_ = (byte *)CONCAT11(local_12._1_1_ + '\x01',(undefined1)local_12);
        uVar8 = uVar4;
        pcVar9 = local_e;
      }
      else if (cVar1 == '2') {
        local_e = pcVar9;
        LSTRCPY(unaff_CS,0xb5de,0x1010,(byte *)local_12);
        local_8 = local_12._2_2_;
        local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar2 + 0x100);
        uVar8 = extraout_DX;
        pcVar9 = local_e;
        unaff_CS = 0x1098;
        local_a = pbVar2;
      }
      else if (cVar1 == '3') {
        _WSPRINTF(unaff_CS,(byte *)local_12,local_12._2_2_,0xb500,0x1010,param_8);
        local_a = (byte *)local_12;
        local_8 = local_12._2_2_;
        local_12._0_2_ = (byte *)CONCAT11(local_12._1_1_ + '\x01',(undefined1)local_12);
        uVar8 = local_12._2_2_;
        unaff_CS = 0x1098;
      }
    }
    uVar4 = local_8;
    iVar12 = local_14;
    if (*pcVar9 == '4') {
      local_e8[local_14 * 2] = (uint)local_a;
      local_e8[iVar12 * 2 + 1] = uVar4;
    }
    else {
      unaff_CS = 0x1010;
      uVar4 = FUN_1010_aad6(local_a,local_8,(char *)CONCAT22(local_c,pcVar9));
      iVar12 = local_14;
      local_a8[local_14 * 2] = uVar4;
      local_a8[iVar12 * 2 + 1] = uVar8;
      local_e8[iVar12 * 2] = local_a8[iVar12 * 2];
      local_e8[iVar12 * 2 + 1] = uVar8;
      iVar12 = local_14;
      uVar4 = uVar8;
      if ('4' < *pcVar9) {
        if (*pcVar9 < '7') {
          puVar5 = local_a8 + local_14 * 2 + 1;
        }
        else {
          puVar5 = local_a8 + local_14 * 2;
        }
        local_e8[local_14 * 2] = (uint)puVar5;
        local_e8[iVar12 * 2 + 1] = unaff_SS;
      }
    }
    for (; (*pcVar9 != '\0' && (*pcVar9 != '\r')); pcVar9 = pcVar9 + 1) {
    }
    for (; (*pcVar9 == '\r' || (*pcVar9 == '\n')); pcVar9 = pcVar9 + 1) {
    }
    local_14 = local_14 + 1;
    uVar8 = uVar4;
  }
  local_18 = param_2;
  local_16 = param_3;
  uVar13 = 0x1010;
  local_6 = FUN_1010_ac0c(local_14);
  local_c = param_5;
  iVar12 = 0;
  do {
    if (*param_4 == '\0') {
      if ((*param_6 != '\0') && (param_6[1] != '\0')) {
        local_1ec = (char *)CONCAT22(param_7,param_6);
        uVar13 = FUN_1008_d63a(param_6 + 1,param_7);
        cVar1 = *local_1ec;
        local_c = param_5;
        if ((cVar1 == '0') || (cVar1 == '1')) {
          _WSPRINTF(0x1008,uVar13,param_5,0xb97a,0x1010,local_6);
        }
        else {
          if (cVar1 == '2') {
            uVar14 = 0xb516;
          }
          else {
            if (cVar1 != '3') {
              if (cVar1 != '4') {
                return;
              }
              LSTRCPY(0x1008,local_6,param_3,uVar13);
              return;
            }
            uVar14 = 0xb500;
          }
          _WSPRINTF(0x1008,uVar13,param_5,uVar14,0x1010,CONCAT22(param_3,local_6));
        }
      }
      return;
    }
    if ((param_4[1] == '0') && ('4' < *param_4)) {
      cVar1 = *param_4;
      if ((cVar1 == '5') || (cVar1 == '6')) {
        _WSPRINTF(uVar13,local_68[iVar12 * 2],local_68[iVar12 * 2 + 1],0xb97a,0x1010);
        param_5 = extraout_DX_00;
        uVar13 = 0x1098;
      }
      else {
        if (cVar1 == '7') {
          uVar15 = CONCAT22(local_a8[iVar12 * 2 + 1],local_a8[iVar12 * 2]);
          uVar14 = 0xb516;
        }
        else {
          if (cVar1 != '8') goto LAB_1010_aa0c;
          uVar15 = CONCAT22(local_a8[iVar12 * 2 + 1],local_a8[iVar12 * 2]);
          uVar14 = 0xb500;
        }
        _WSPRINTF(uVar13,local_68[iVar12 * 2],local_68[iVar12 * 2 + 1],uVar14,0x1010,uVar15);
        param_5 = extraout_DX_01;
        uVar13 = 0x1098;
      }
    }
LAB_1010_aa0c:
    local_14 = iVar12;
    for (; (*param_4 != '\0' && (*param_4 != '\r')); param_4 = param_4 + 1) {
    }
    for (; (*param_4 == '\r' || (*param_4 == '\n')); param_4 = param_4 + 1) {
    }
    iVar12 = iVar12 + 1;
  } while( true );
}


