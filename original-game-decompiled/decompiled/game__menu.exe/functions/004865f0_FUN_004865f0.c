
/* ==== FUN_004865f0 @ 004865f0 ==== 
 * signature: undefined __register FUN_004865f0(int * param_1)
 * body: 004865f0-00486f1f
 */

void FUN_004865f0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 *unaff_EDI;
  int *in_FS_OFFSET;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  undefined4 *local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  uint *local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  uint *local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 *local_158;
  int local_154;
  int local_150;
  uint *local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  byte local_124 [216];
  undefined4 uStackY_4c;
  int local_24;
  code *local_20;
  code *local_1c;
  int local_8;
  
  local_1c = (code *)&stack0xfffffffc;
  iVar4 = 0x3b;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_20 = thunk_FUN_004036bc;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  iVar4 = FUN_00415b9c((int)param_1);
  uVar1 = iVar4 - 1;
  if (SBORROW4(iVar4,1)) {
    uVar1 = thunk_FUN_00402808(uVar1);
  }
  if (-1 < (int)uVar1) {
    local_20 = (code *)(uVar1 + 1);
    local_8 = 0;
    do {
      piVar2 = (int *)FUN_00415b70((int)param_1,local_8);
      FUN_00403f28((int *)&stack0xffffffe8,(undefined4 *)piVar2[2],(undefined4 *)&DAT_00486f38);
      uVar3 = FUN_00403114(piVar2,(int)&PTR_TControl_vmt_000_0042a694);
      if ((char)uVar3 != '\0') {
        local_1c = (code *)piVar2;
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_24,local_124);
        iVar4 = local_24;
        FUN_00403f28(&local_128,unaff_EDI,(undefined4 *)&DAT_00486f44);
        uVar3 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_128);
        TControl_set_Left((int *)local_1c,uVar3);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_12c,local_124);
        iVar4 = local_12c;
        FUN_00403f28(&local_130,unaff_EDI,(undefined4 *)&DAT_00486f54);
        uVar3 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_130);
        TControl_set_Top((int *)local_1c,uVar3);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_134,local_124);
        iVar4 = local_134;
        FUN_00403f28(&local_138,unaff_EDI,(undefined4 *)"Width");
        uVar3 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_138);
        TControl_set_Width((int *)local_1c,uVar3);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_13c,local_124);
        iVar4 = local_13c;
        FUN_00403f28(&local_140,unaff_EDI,(undefined4 *)"Height");
        uVar3 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_140);
        TControl_set_Height((int *)local_1c,uVar3);
      }
      uVar3 = FUN_00403114(piVar2,(int)&PTR_TControl_vmt_000_00421a9c);
      if ((char)uVar3 != '\0') {
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_144,local_124);
        iVar4 = local_144;
        FUN_00403f28(&local_148,unaff_EDI,(undefined4 *)&DAT_00486f80);
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_148);
        FUN_004865d0(iVar4);
        TGroupBox_set_Font((int)piVar2);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_150,local_124);
        iVar4 = local_150;
        FUN_00403f28(&local_154,unaff_EDI,(undefined4 *)"Caption");
        (**(code **)*DAT_004ad2e8)(DAT_004ad2e8,iVar4,local_154);
        TGroupBox_set_Caption((int)piVar2,local_14c);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_15c,local_124);
        iVar4 = local_15c;
        FUN_00403f28(&local_160,unaff_EDI,(undefined4 *)&DAT_00486fa0);
        (**(code **)*DAT_004ad2e8)(DAT_004ad2e8,iVar4,local_160);
        FUN_00403cb0(piVar2 + 0x1c,local_158);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_164,local_124);
        iVar4 = local_164;
        FUN_00403f28(&local_168,unaff_EDI,(undefined4 *)"FontSize");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_168);
        uStackY_4c = 0x486966;
        uVar1 = MulDiv(iVar4,0x60,0x48);
        iVar4 = -uVar1;
        if (SBORROW4(0,uVar1)) {
          thunk_FUN_00402808(uVar1);
          iVar4 = extraout_EDX;
        }
        TFont_set_Height((int *)piVar2[0x16],iVar4);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_16c,local_124);
        iVar4 = local_16c;
        FUN_00403f28(&local_170,unaff_EDI,(undefined4 *)"FontColor");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_170);
        TFont_set_Color((int *)piVar2[0x16],iVar4,extraout_ECX);
        uVar3 = FUN_00403114(param_1,(int)&PTR_TWinControl_vmt_000_00487698);
        if ((char)uVar3 == '\0') {
          TFont_set_Style((int *)piVar2[0x16],1);
        }
      }
      uVar3 = FUN_00403114(piVar2,(int)&PTR_TWinControl_vmt_000_00424244);
      if ((char)uVar3 != '\0') {
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_174,local_124);
        iVar4 = local_174;
        FUN_00403f28(&local_178,unaff_EDI,(undefined4 *)&DAT_00486f80);
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_178);
        FUN_004865d0(iVar4);
        TGroupBox_set_Font((int)piVar2);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_180,local_124);
        iVar4 = local_180;
        FUN_00403f28(&local_184,unaff_EDI,(undefined4 *)"Caption");
        (**(code **)*DAT_004ad2e8)(DAT_004ad2e8,iVar4,local_184);
        TGroupBox_set_Caption((int)piVar2,local_17c);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_188,local_124);
        iVar4 = local_188;
        FUN_00403f28(&local_18c,unaff_EDI,(undefined4 *)"FontSize");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_18c);
        uVar1 = MulDiv(iVar4,0x60,0x48);
        iVar4 = -uVar1;
        if (SBORROW4(0,uVar1)) {
          thunk_FUN_00402808(uVar1);
          iVar4 = extraout_EDX_00;
        }
        TFont_set_Height((int *)piVar2[0x16],iVar4);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_190,local_124);
        iVar4 = local_190;
        FUN_00403f28(&local_194,unaff_EDI,(undefined4 *)"FontColor");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_194);
        TFont_set_Color((int *)piVar2[0x16],iVar4,extraout_ECX_00);
      }
      uVar3 = FUN_00403114(piVar2,(int)&PTR_TWinControl_vmt_000_004251c4);
      if ((char)uVar3 != '\0') {
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_198,local_124);
        iVar4 = local_198;
        FUN_00403f28(&local_19c,unaff_EDI,(undefined4 *)&DAT_00486f80);
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_19c);
        FUN_004865d0(iVar4);
        TGroupBox_set_Font((int)piVar2);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1a4,local_124);
        iVar4 = local_1a4;
        FUN_00403f28(&local_1a8,unaff_EDI,(undefined4 *)"Caption");
        (**(code **)*DAT_004ad2e8)(DAT_004ad2e8,iVar4,local_1a8);
        TGroupBox_set_Caption((int)piVar2,local_1a0);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1ac,local_124);
        iVar4 = local_1ac;
        FUN_00403f28(&local_1b0,unaff_EDI,(undefined4 *)"FontSize");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_1b0);
        uVar1 = MulDiv(iVar4,0x60,0x48);
        iVar4 = -uVar1;
        if (SBORROW4(0,uVar1)) {
          thunk_FUN_00402808(uVar1);
          iVar4 = extraout_EDX_01;
        }
        TFont_set_Height((int *)piVar2[0x16],iVar4);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1b4,local_124);
        iVar4 = local_1b4;
        FUN_00403f28(&local_1b8,unaff_EDI,(undefined4 *)"FontColor");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_1b8);
        TFont_set_Color((int *)piVar2[0x16],iVar4,extraout_ECX_01);
      }
      uVar3 = FUN_00403114(piVar2,(int)&PTR_TControl_vmt_000_0046745c);
      if ((char)uVar3 != '\0') {
        TGroupBox_set_Caption((int)piVar2,(uint *)0x0);
      }
      uVar3 = FUN_00403114(piVar2,(int)&PTR_TWinControl_vmt_000_004222c4);
      if ((char)uVar3 != '\0') {
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1bc,local_124);
        iVar4 = local_1bc;
        FUN_00403f28(&local_1c0,unaff_EDI,(undefined4 *)&DAT_00486f80);
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_1c0);
        FUN_004865d0(iVar4);
        TGroupBox_set_Font((int)piVar2);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1c8,local_124);
        iVar4 = local_1c8;
        FUN_00403f28(&local_1cc,unaff_EDI,(undefined4 *)&DAT_00486fa0);
        (**(code **)*DAT_004ad2e8)(DAT_004ad2e8,iVar4,local_1cc);
        FUN_00403cb0(piVar2 + 0x1c,local_1c4);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1d0,local_124);
        iVar4 = local_1d0;
        FUN_00403f28(&local_1d4,unaff_EDI,(undefined4 *)"FontSize");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_1d4);
        TFont_set_Size((int *)piVar2[0x16],iVar4);
        FUN_00402ee4(*param_1,local_124);
        FUN_00403e80(&local_1d8,local_124);
        iVar4 = local_1d8;
        FUN_00403f28(&local_1dc,unaff_EDI,(undefined4 *)"FontColor");
        iVar4 = (**(code **)(*DAT_004ad2e8 + 8))(DAT_004ad2e8,iVar4,local_1dc);
        TFont_set_Color((int *)piVar2[0x16],iVar4,extraout_ECX_02);
      }
      local_8 = local_8 + 1;
      local_20 = (code *)((int)local_20 + -1);
    } while (local_20 != (code *)0x0);
  }
  *in_FS_OFFSET = local_24;
  local_1c = FUN_00486f27;
  local_20 = (code *)0x486f0f;
  FUN_00403c80(&local_1dc,0x2e);
  local_20 = (code *)0x486f17;
  FUN_00403c5c(&local_24);
  local_20 = (code *)0x486f1f;
  FUN_00403c5c((int *)&stack0xffffffe8);
  return;
}


