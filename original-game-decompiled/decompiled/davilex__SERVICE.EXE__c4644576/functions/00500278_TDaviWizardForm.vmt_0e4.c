
/* ==== TDaviWizardForm.vmt_0e4 @ 00500278 ==== 
 * signature: undefined TDaviWizardForm.vmt_0e4(void)
 * body: 00500278-00500efc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0e4(int *param_1)

{
  int *piVar1;
  HWND pHVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int iVar7;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  int extraout_EDX_07;
  int extraout_EDX_08;
  int extraout_EDX_09;
  int extraout_EDX_10;
  int extraout_EDX_11;
  int extraout_EDX_12;
  int extraout_EDX_13;
  int extraout_EDX_14;
  int extraout_EDX_15;
  int extraout_EDX_16;
  int extraout_EDX_17;
  uint extraout_EDX_18;
  int extraout_EDX_19;
  int extraout_EDX_20;
  int extraout_EDX_21;
  int extraout_EDX_22;
  int extraout_EDX_23;
  int extraout_EDX_24;
  int extraout_EDX_25;
  int extraout_EDX_26;
  int extraout_EDX_27;
  int extraout_EDX_28;
  int extraout_EDX_29;
  int extraout_EDX_30;
  int extraout_EDX_31;
  int extraout_EDX_32;
  int extraout_EDX_33;
  int extraout_EDX_34;
  int extraout_EDX_35;
  int extraout_EDX_36;
  int extraout_EDX_37;
  uint extraout_EDX_38;
  uint extraout_EDX_39;
  int iVar8;
  undefined4 uStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  
  if (param_1[0xb5] == 0) {
    FUN_00403ebc("FPages = nil");
  }
  if (*(int *)(*(int *)PTR_DAT_005246ec + 0x34) == 0x60) {
    iStack_20 = 0x21;
    uStack_24 = 0x18;
  }
  else {
    iStack_20 = 0x2a;
    uStack_24 = 0x1e;
  }
  TPageControl_set_ActivePage((int *)param_1[0xb5],(int *)0x0);
  piVar1 = (int *)(**(code **)(*param_1 + 0xec))(param_1,0);
  TPageControl_set_ActivePage((int *)param_1[0xb5],piVar1);
  if ((*(int *)(param_1[0xb5] + 0x244) != 0) && ((char)param_1[0xb4] == '\0')) {
    if (param_1[0xb6] == 0) {
      uStack_18 = 0;
      uStack_1c = 0;
    }
    else {
      uStack_18 = 0x9b;
      uStack_1c = 0xe1;
    }
    iStack_10 = 0x1b0;
    uStack_14 = 1;
    TGroupBox_set_Align((int *)param_1[0xb5],0,extraout_ECX);
    TPageControl_set_TabHeight((int *)param_1[0xb5],1);
    TGroupBox_set_TabStop(param_1[0xb5],'\0');
    iVar8 = param_1[0xb5];
    *(int **)(iVar8 + 0x22c) = param_1;
    *(undefined4 *)(iVar8 + 0x228) = *(undefined4 *)(*param_1 + 0xe0);
    iVar8 = -0x10;
    pHVar2 = (HWND)FUN_004386b4((int *)param_1[0xb5]);
    uVar3 = GetWindowLongA(pHVar2,iVar8);
    uVar3 = uVar3 | 0x100;
    iVar8 = -0x10;
    pHVar2 = (HWND)FUN_004386b4((int *)param_1[0xb5]);
    uVar3 = SetWindowLongA(pHVar2,iVar8,uVar3);
    iVar8 = iStack_20 + 0xd;
    if (SCARRY4(iStack_20,0xd)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX;
    }
    iVar7 = iVar8 + -7;
    if (SBORROW4(iVar8,7)) {
      thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_00;
    }
    uVar3 = TControl_set_Top((int *)param_1[0xb5],iVar7);
    iVar8 = uStack_18 - 4;
    if (SCARRY4(uStack_18,-4)) {
      thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_01;
    }
    TControl_set_Left((int *)param_1[0xb5],iVar8);
    iVar8 = *(int *)(param_1[0xb5] + 0x3c);
    iVar7 = iVar8 + -0x11;
    if (SBORROW4(iVar8,0x11)) {
      thunk_FUN_00402868(param_1[0xb5]);
      iVar7 = extraout_EDX_02;
    }
    TControl_set_Height((int *)param_1[0xb5],iVar7);
    uVar3 = *(uint *)(*(int *)(param_1[0xb5] + 0x244) + 0x38);
    iVar8 = 0x1b0 - uStack_18;
    if (SBORROW4(0x1b0,uStack_18)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_03;
    }
    if (iVar8 < (int)uVar3) {
      iStack_10 = *(int *)(*(int *)(param_1[0xb5] + 0x244) + 0x38);
    }
    if (1 < *(int *)(*(int *)(param_1[0xb5] + 0x244) + 0x3c)) {
      if ((int)uStack_1c < *(int *)(*(int *)(param_1[0xb5] + 0x244) + 0x3c)) {
        uStack_14 = *(uint *)(*(int *)(param_1[0xb5] + 0x244) + 0x3c);
        uStack_1c = *(int *)(param_1[0xb5] + 0x3c) - 0xb;
        if (SBORROW4(*(int *)(param_1[0xb5] + 0x3c),0xb)) {
          uStack_1c = thunk_FUN_00402868(uStack_1c);
        }
      }
      else {
        uStack_14 = uStack_1c;
        iVar8 = uStack_1c + 0xb;
        if (SCARRY4(uStack_1c,0xb)) {
          thunk_FUN_00402868(uStack_1c);
          iVar8 = extraout_EDX_04;
        }
        TControl_set_Height((int *)param_1[0xb5],iVar8);
      }
    }
    if (SCARRY4(iStack_10,uStack_18)) {
      thunk_FUN_00402868(uStack_18);
    }
    uVar3 = TForm_set_ClientWidth(param_1,iStack_10 + uStack_18);
    iVar8 = uStack_14 + iStack_20;
    if (SCARRY4(uStack_14,iStack_20)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_05;
    }
    iVar7 = iVar8 + 0xd;
    if (SCARRY4(iVar8,0xd)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_06;
    }
    iVar8 = iVar7 + 0xd;
    if (SCARRY4(iVar7,0xd)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_07;
    }
    iVar7 = iVar8 + 2;
    if (SCARRY4(iVar8,2)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_08;
    }
    iVar8 = iVar7 + 9;
    if (SCARRY4(iVar7,9)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_09;
    }
    iVar7 = iVar8 + 0x18;
    if (SCARRY4(iVar8,0x18)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_10;
    }
    iVar8 = iVar7 + 8;
    if (SCARRY4(iVar7,8)) {
      thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_11;
    }
    TForm_set_ClientHeight(param_1,iVar8);
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_004529d8,'\x01',param_1);
    param_1[0xbc] = (int)piVar1;
    piVar1 = (int *)param_1[0xbc];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1);
    TControl_set_Left(piVar1,0);
    TControl_set_Top(piVar1,0);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar1,uVar4);
    TControl_set_Height(piVar1,iStack_20);
    TPanel_set_BevelOuter(piVar1,1);
    TGroupBox_set_Color((int)piVar1,-0x7ffffff0);
    TGroupBox_set_Caption((int)piVar1,(uint *)0x0);
    piVar1 = TCustomLabel_vmt_02c((int *)&PTR_TControl_vmt_000_0042610c,'\x01',param_1);
    param_1[0xc0] = (int)piVar1;
    piVar1 = (int *)param_1[0xc0];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1[0xbc]);
    (**(code **)(*piVar1 + 0x8c))(piVar1,0);
    TControl_set_Left(piVar1,0x12);
    TControl_set_Top(piVar1,4);
    iVar7 = TForm_get_ClientWidth((int *)param_1[0xbc]);
    iVar8 = iVar7 - piVar1[0xc];
    if (SBORROW4(iVar7,piVar1[0xc])) {
      thunk_FUN_00402868((uint)piVar1);
      iVar8 = extraout_EDX_12;
    }
    iVar7 = iVar8 - piVar1[0xc];
    piVar5 = piVar1;
    if (SBORROW4(iVar8,piVar1[0xc])) {
      piVar5 = (int *)thunk_FUN_00402868((uint)piVar1);
      iVar7 = extraout_EDX_13;
    }
    iVar8 = iVar7 + -0xf;
    if (SBORROW4(iVar7,0xf)) {
      piVar5 = (int *)thunk_FUN_00402868((uint)piVar5);
      iVar8 = extraout_EDX_14;
    }
    iVar7 = iVar8 + -0x4f;
    if (SBORROW4(iVar8,0x4f)) {
      thunk_FUN_00402868((uint)piVar5);
      iVar7 = extraout_EDX_15;
    }
    TControl_set_Width(piVar1,iVar7);
    TControl_set_Height(piVar1,uStack_24);
    TFont_set_Color((int *)piVar1[0x16],-0x7ffffff7,extraout_ECX_00);
    TFont_set_Style((int *)piVar1[0x16],1);
    TFont_set_Size((int *)piVar1[0x16],0xe);
    TGroupBox_set_Caption((int)piVar1,(uint *)0x0);
    piVar1 = TDaviProgressBar_vmt_02c((int *)&PTR_TControl_vmt_000_004fd5f0,'\x01',param_1);
    param_1[0xc1] = (int)piVar1;
    piVar1 = (int *)param_1[0xc1];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1[0xbc]);
    uVar3 = TForm_get_ClientWidth((int *)param_1[0xbc]);
    iVar8 = uVar3 - 0xf;
    if (SBORROW4(uVar3,0xf)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_16;
    }
    iVar7 = iVar8 + -0x4f;
    if (SBORROW4(iVar8,0x4f)) {
      thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_17;
    }
    uVar6 = TControl_set_Left(piVar1,iVar7);
    uVar3 = iStack_20 - 0xe;
    if (SBORROW4(iStack_20,0xe)) {
      thunk_FUN_00402868(uVar6);
      uVar3 = extraout_EDX_18;
    }
    iVar8 = (int)uVar3 >> 1;
    if (iVar8 < 0) {
      iVar8 = iVar8 + (uint)((uVar3 & 1) != 0);
    }
    TControl_set_Top(piVar1,iVar8);
    TControl_set_Width(piVar1,0x4f);
    TControl_set_Height(piVar1,0xe);
    TDaviProgressBar_set_Position(piVar1,0);
    TDaviProgressBar_set_Min(piVar1,0);
    TDaviProgressBar_set_Max(piVar1,0);
    TDaviProgressBar_set_Step((int)piVar1,1);
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_004529d8,'\x01',param_1);
    param_1[0xbd] = (int)piVar1;
    piVar1 = (int *)param_1[0xbd];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1);
    TControl_set_Left(piVar1,0);
    TControl_set_Top(piVar1,*(undefined4 *)(param_1[0xbc] + 0x3c));
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar1,uVar4);
    TControl_set_Height(piVar1,0xd);
    TPanel_set_BevelOuter(piVar1,0);
    TGroupBox_set_Caption((int)piVar1,(uint *)0x0);
    TGroupBox_set_ParentColor((int)piVar1,'\x01');
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_004529d8,'\x01',param_1);
    param_1[0xbe] = (int)piVar1;
    piVar5 = (int *)param_1[0xbe];
    (**(code **)(*piVar5 + 0x60))(piVar5,param_1);
    TControl_set_Left(piVar5,0);
    piVar1 = (int *)(param_1[0xb5] + 0x3c);
    iVar8 = *(int *)(param_1[0xb5] + 0x34) + *piVar1;
    if (SCARRY4(*(int *)(param_1[0xb5] + 0x34),*piVar1)) {
      thunk_FUN_00402868(param_1[0xb5]);
      iVar8 = extraout_EDX_19;
    }
    TControl_set_Top(piVar5,iVar8);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar5,uVar4);
    TControl_set_Height(piVar5,9);
    TPanel_set_BevelOuter(piVar5,0);
    TGroupBox_set_Caption((int)piVar5,(uint *)0x0);
    TGroupBox_set_ParentColor((int)piVar5,'\x01');
    piVar1 = TBevel_vmt_02c((int *)&PTR_TControl_vmt_000_00452548,'\x01',param_1);
    param_1[0xbf] = (int)piVar1;
    piVar5 = (int *)param_1[0xbf];
    (**(code **)(*piVar5 + 0x60))(piVar5,param_1);
    TControl_set_Left(piVar5,0);
    piVar1 = (int *)(param_1[0xbe] + 0x3c);
    iVar8 = *(int *)(param_1[0xbe] + 0x34) + *piVar1;
    if (SCARRY4(*(int *)(param_1[0xbe] + 0x34),*piVar1)) {
      thunk_FUN_00402868(param_1[0xbe]);
      iVar8 = extraout_EDX_20;
    }
    TControl_set_Top(piVar5,iVar8);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar5,uVar4);
    TControl_set_Height(piVar5,2);
    TBevel_set_Shape(piVar5,'\x02');
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_004529d8,'\x01',param_1);
    param_1[0xbb] = (int)piVar1;
    piVar5 = (int *)param_1[0xbb];
    (**(code **)(*piVar5 + 0x60))(piVar5,param_1);
    TControl_set_Left(piVar5,0);
    piVar1 = (int *)(param_1[0xbf] + 0x3c);
    iVar8 = *(int *)(param_1[0xbf] + 0x34) + *piVar1;
    if (SCARRY4(*(int *)(param_1[0xbf] + 0x34),*piVar1)) {
      thunk_FUN_00402868(param_1[0xbf]);
      iVar8 = extraout_EDX_21;
    }
    TControl_set_Top(piVar5,iVar8);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar5,uVar4);
    iVar7 = TForm_get_ClientHeight(param_1);
    piVar1 = (int *)(param_1[0xbf] + 0x34);
    iVar8 = iVar7 - *piVar1;
    if (SBORROW4(iVar7,*piVar1)) {
      thunk_FUN_00402868(param_1[0xbf]);
      iVar8 = extraout_EDX_22;
    }
    piVar1 = (int *)(param_1[0xbf] + 0x3c);
    iVar7 = iVar8 - *piVar1;
    if (SBORROW4(iVar8,*piVar1)) {
      thunk_FUN_00402868(param_1[0xbf]);
      iVar7 = extraout_EDX_23;
    }
    TControl_set_Height(piVar5,iVar7);
    TPanel_set_BevelInner(piVar5,0);
    TPanel_set_BevelOuter(piVar5,0);
    TGroupBox_set_Caption((int)piVar5,(uint *)0x0);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004fc590,'\x01',param_1);
    param_1[0xb7] = (int)piVar1;
    piVar1 = (int *)param_1[0xb7];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1[0xbb]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 400;
    if (SBORROW4(uVar3,400)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_24;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_25;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    TDaviGlyphButton2_set_Kind(piVar1,(uint *)"DK_LEFT");
    piVar1[0x43] = (int)param_1;
    piVar1[0x42] = *(int *)(*param_1 + 0x100);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004fc590,'\x01',param_1);
    param_1[0xb8] = (int)piVar1;
    piVar1 = (int *)param_1[0xb8];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1[0xbb]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 300;
    if (SBORROW4(uVar3,300)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_26;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_27;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    piVar1[0x43] = (int)param_1;
    piVar1[0x42] = *(int *)(*param_1 + 0x104);
    FUN_005019ac((int)param_1);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004fc590,'\x01',param_1);
    param_1[0xb9] = (int)piVar1;
    piVar1 = (int *)param_1[0xb9];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1[0xbb]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 200;
    if (SBORROW4(uVar3,200)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_28;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_29;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    piVar1[0x43] = (int)param_1;
    piVar1[0x42] = *(int *)(*param_1 + 0x108);
    FUN_00501904((int)param_1);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004fc590,'\x01',param_1);
    param_1[0xba] = (int)piVar1;
    piVar1 = (int *)param_1[0xba];
    (**(code **)(*piVar1 + 0x60))(piVar1,param_1[0xbb]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 100;
    if (SBORROW4(uVar3,100)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar8 = extraout_EDX_30;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402868(uVar3);
      iVar7 = extraout_EDX_31;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    TDaviGlyphButton2_set_Kind(piVar1,(uint *)"DK_HELP");
    piVar1[0x43] = (int)param_1;
    piVar1[0x42] = *(int *)(*param_1 + 0x10c);
    if (param_1[0xb6] != 0) {
      piVar1 = TShape_vmt_02c((int *)&PTR_TControl_vmt_000_00451b10,'\x01',param_1);
      param_1[0xc4] = (int)piVar1;
      piVar1 = (int *)param_1[0xc4];
      (**(code **)(*piVar1 + 0x60))(piVar1,param_1);
      uVar3 = TControl_set_Left(piVar1,0x10);
      iVar8 = iStack_20 + 0xd;
      if (SCARRY4(iStack_20,0xd)) {
        thunk_FUN_00402868(uVar3);
        iVar8 = extraout_EDX_32;
      }
      uVar3 = TControl_set_Top(piVar1,iVar8);
      iVar8 = uStack_18 - 0x20;
      if (SBORROW4(uStack_18,0x20)) {
        thunk_FUN_00402868(uVar3);
        iVar8 = extraout_EDX_33;
      }
      TControl_set_Width(piVar1,iVar8);
      TControl_set_Height(piVar1,uStack_1c);
      TBrush_set_Style((int *)piVar1[0x4b],'\x01');
      TPen_set_Color((int *)piVar1[0x4a],0x80000014);
      piVar1 = TDaviGradient_vmt_02c((int *)&PTR_TWinControl_vmt_000_004fe5c4,'\x01',param_1);
      param_1[0xc3] = (int)piVar1;
      piVar1 = (int *)param_1[0xc3];
      (**(code **)(*piVar1 + 0x60))(piVar1,param_1);
      iVar8 = *(int *)(param_1[0xc4] + 0x30);
      iVar7 = iVar8 + 1;
      if (SCARRY4(iVar8,1)) {
        thunk_FUN_00402868(param_1[0xc4]);
        iVar7 = extraout_EDX_34;
      }
      TControl_set_Left(piVar1,iVar7);
      iVar8 = *(int *)(param_1[0xc4] + 0x34);
      iVar7 = iVar8 + 1;
      if (SCARRY4(iVar8,1)) {
        thunk_FUN_00402868(param_1[0xc4]);
        iVar7 = extraout_EDX_35;
      }
      TControl_set_Top(piVar1,iVar7);
      iVar8 = *(int *)(param_1[0xc4] + 0x38);
      iVar7 = iVar8 + -2;
      if (SBORROW4(iVar8,2)) {
        thunk_FUN_00402868(param_1[0xc4]);
        iVar7 = extraout_EDX_36;
      }
      TControl_set_Width(piVar1,iVar7);
      iVar8 = *(int *)(param_1[0xc4] + 0x3c);
      iVar7 = iVar8 + -2;
      if (SBORROW4(iVar8,2)) {
        thunk_FUN_00402868(param_1[0xc4]);
        iVar7 = extraout_EDX_37;
      }
      TControl_set_Height(piVar1,iVar7);
      TGroupBox_set_Caption((int)piVar1,(uint *)0x0);
      TDaviGradient_set_BorderWidth(piVar1,0);
      TGroupBox_set_Color((int)piVar1,param_1[0x18]);
      TDaviGradient_set_FromColor((int)piVar1,param_1[0x18]);
      piVar1 = TImage_vmt_02c((int *)&PTR_TControl_vmt_000_00451f5c,'\x01',param_1);
      param_1[0xc2] = (int)piVar1;
      piVar5 = (int *)param_1[0xc2];
      (**(code **)(*piVar5 + 0x60))(piVar5,param_1[0xc3]);
      piVar1 = (int *)(param_1[0xb6] + 0x28);
      uVar3 = *(int *)(param_1[0xc3] + 0x38) - *piVar1;
      if (SBORROW4(*(int *)(param_1[0xc3] + 0x38),*piVar1)) {
        thunk_FUN_00402868(param_1[0xb6]);
        uVar3 = extraout_EDX_38;
      }
      iVar8 = (int)uVar3 >> 1;
      if (iVar8 < 0) {
        iVar8 = iVar8 + (uint)((uVar3 & 1) != 0);
      }
      TControl_set_Left(piVar5,iVar8);
      piVar1 = (int *)(param_1[0xb6] + 0x24);
      uVar3 = *(int *)(param_1[0xc3] + 0x3c) - *piVar1;
      if (SBORROW4(*(int *)(param_1[0xc3] + 0x3c),*piVar1)) {
        thunk_FUN_00402868(param_1[0xb6]);
        uVar3 = extraout_EDX_39;
      }
      iVar8 = (int)uVar3 >> 1;
      if (iVar8 < 0) {
        iVar8 = iVar8 + (uint)((uVar3 & 1) != 0);
      }
      TControl_set_Top(piVar5,iVar8);
      TControl_set_Width(piVar5,*(undefined4 *)(param_1[0xb6] + 0x28));
      TControl_set_Height(piVar5,*(undefined4 *)(param_1[0xb6] + 0x24));
      TImage_set_Transparent(piVar5,'\x01');
      TImage_set_Center(piVar5,'\x01');
    }
    *(undefined1 *)(param_1 + 0xb4) = 1;
  }
  return;
}


