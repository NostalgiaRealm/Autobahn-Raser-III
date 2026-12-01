
/* ==== TDaviWizardForm.vmt_0d8 @ 004e84e0 ==== 
 * signature: undefined TDaviWizardForm.vmt_0d8(void)
 * body: 004e84e0-004e9164
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0d8(int *param_1)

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
  
  if (param_1[0xb2] == 0) {
    FUN_00403e14("FPages = nil");
  }
  if (*(int *)(*(int *)PTR_DAT_0050aa5c + 0x34) == 0x60) {
    iStack_20 = 0x21;
    uStack_24 = 0x18;
  }
  else {
    iStack_20 = 0x2a;
    uStack_24 = 0x1e;
  }
  TPageControl_set_ActivePage((int *)param_1[0xb2],(int *)0x0);
  piVar1 = (int *)(**(code **)(*param_1 + 0xe0))(param_1,0);
  TPageControl_set_ActivePage((int *)param_1[0xb2],piVar1);
  if ((*(int *)(param_1[0xb2] + 0x23c) != 0) && ((char)param_1[0xb1] == '\0')) {
    if (param_1[0xb3] == 0) {
      uStack_18 = 0;
      uStack_1c = 0;
    }
    else {
      uStack_18 = 0x9b;
      uStack_1c = 0xe1;
    }
    iStack_10 = 0x1b0;
    uStack_14 = 1;
    TLabel_set_Align((int *)param_1[0xb2],0,extraout_ECX);
    TPageControl_set_TabHeight((int *)param_1[0xb2],1);
    TCustomEdit_set_TabStop(param_1[0xb2],'\0');
    iVar8 = param_1[0xb2];
    *(int **)(iVar8 + 0x224) = param_1;
    *(undefined4 *)(iVar8 + 0x220) = *(undefined4 *)(*param_1 + 0xd4);
    iVar8 = -0x10;
    pHVar2 = (HWND)FUN_0043726c((int *)param_1[0xb2]);
    uVar3 = GetWindowLongA(pHVar2,iVar8);
    uVar3 = uVar3 | 0x100;
    iVar8 = -0x10;
    pHVar2 = (HWND)FUN_0043726c((int *)param_1[0xb2]);
    uVar3 = SetWindowLongA(pHVar2,iVar8,uVar3);
    iVar8 = iStack_20 + 0xd;
    if (SCARRY4(iStack_20,0xd)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX;
    }
    iVar7 = iVar8 + -7;
    if (SBORROW4(iVar8,7)) {
      thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_00;
    }
    uVar3 = TControl_set_Top((int *)param_1[0xb2],iVar7);
    iVar8 = uStack_18 - 4;
    if (SCARRY4(uStack_18,-4)) {
      thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_01;
    }
    TControl_set_Left((int *)param_1[0xb2],iVar8);
    iVar8 = *(int *)(param_1[0xb2] + 0x3c);
    iVar7 = iVar8 + -0x11;
    if (SBORROW4(iVar8,0x11)) {
      thunk_FUN_00402890(param_1[0xb2]);
      iVar7 = extraout_EDX_02;
    }
    TControl_set_Height((int *)param_1[0xb2],iVar7);
    uVar3 = *(uint *)(*(int *)(param_1[0xb2] + 0x23c) + 0x38);
    iVar8 = 0x1b0 - uStack_18;
    if (SBORROW4(0x1b0,uStack_18)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_03;
    }
    if (iVar8 < (int)uVar3) {
      iStack_10 = *(int *)(*(int *)(param_1[0xb2] + 0x23c) + 0x38);
    }
    if (1 < *(int *)(*(int *)(param_1[0xb2] + 0x23c) + 0x3c)) {
      if ((int)uStack_1c < *(int *)(*(int *)(param_1[0xb2] + 0x23c) + 0x3c)) {
        uStack_14 = *(uint *)(*(int *)(param_1[0xb2] + 0x23c) + 0x3c);
        uStack_1c = *(int *)(param_1[0xb2] + 0x3c) - 0xb;
        if (SBORROW4(*(int *)(param_1[0xb2] + 0x3c),0xb)) {
          uStack_1c = thunk_FUN_00402890(uStack_1c);
        }
      }
      else {
        uStack_14 = uStack_1c;
        iVar8 = uStack_1c + 0xb;
        if (SCARRY4(uStack_1c,0xb)) {
          thunk_FUN_00402890(uStack_1c);
          iVar8 = extraout_EDX_04;
        }
        TControl_set_Height((int *)param_1[0xb2],iVar8);
      }
    }
    if (SCARRY4(iStack_10,uStack_18)) {
      thunk_FUN_00402890(uStack_18);
    }
    uVar3 = TForm_set_ClientWidth(param_1,iStack_10 + uStack_18);
    iVar8 = uStack_14 + iStack_20;
    if (SCARRY4(uStack_14,iStack_20)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_05;
    }
    iVar7 = iVar8 + 0xd;
    if (SCARRY4(iVar8,0xd)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_06;
    }
    iVar8 = iVar7 + 0xd;
    if (SCARRY4(iVar7,0xd)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_07;
    }
    iVar7 = iVar8 + 2;
    if (SCARRY4(iVar8,2)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_08;
    }
    iVar8 = iVar7 + 9;
    if (SCARRY4(iVar7,9)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_09;
    }
    iVar7 = iVar8 + 0x18;
    if (SCARRY4(iVar8,0x18)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_10;
    }
    iVar8 = iVar7 + 8;
    if (SCARRY4(iVar7,8)) {
      thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_11;
    }
    TForm_set_ClientHeight(param_1,iVar8);
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044fcc8,'\x01',param_1);
    param_1[0xb9] = (int)piVar1;
    piVar1 = (int *)param_1[0xb9];
    (**(code **)(*piVar1 + 100))(piVar1,param_1);
    TControl_set_Left(piVar1,0);
    TControl_set_Top(piVar1,0);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar1,uVar4);
    TControl_set_Height(piVar1,iStack_20);
    TPanel_set_BevelOuter(piVar1,1);
    TLabel_set_Color((int)piVar1,-0x7ffffff0);
    TLabel_set_Caption((int)piVar1,(uint *)0x0);
    piVar1 = TCustomLabel_vmt_02c((int *)&PTR_TControl_vmt_000_00425454,'\x01',param_1);
    param_1[0xbd] = (int)piVar1;
    piVar1 = (int *)param_1[0xbd];
    (**(code **)(*piVar1 + 100))(piVar1,param_1[0xb9]);
    (**(code **)(*piVar1 + 0x90))(piVar1,0);
    TControl_set_Left(piVar1,0x12);
    TControl_set_Top(piVar1,4);
    iVar7 = TForm_get_ClientWidth((int *)param_1[0xb9]);
    iVar8 = iVar7 - piVar1[0xc];
    if (SBORROW4(iVar7,piVar1[0xc])) {
      thunk_FUN_00402890((uint)piVar1);
      iVar8 = extraout_EDX_12;
    }
    iVar7 = iVar8 - piVar1[0xc];
    piVar5 = piVar1;
    if (SBORROW4(iVar8,piVar1[0xc])) {
      piVar5 = (int *)thunk_FUN_00402890((uint)piVar1);
      iVar7 = extraout_EDX_13;
    }
    iVar8 = iVar7 + -0xf;
    if (SBORROW4(iVar7,0xf)) {
      piVar5 = (int *)thunk_FUN_00402890((uint)piVar5);
      iVar8 = extraout_EDX_14;
    }
    iVar7 = iVar8 + -0x4f;
    if (SBORROW4(iVar8,0x4f)) {
      thunk_FUN_00402890((uint)piVar5);
      iVar7 = extraout_EDX_15;
    }
    TControl_set_Width(piVar1,iVar7);
    TControl_set_Height(piVar1,uStack_24);
    TFont_set_Color((int *)piVar1[0x16],-0x7ffffff7,extraout_ECX_00);
    TFont_set_Style((int *)piVar1[0x16],1);
    TFont_set_Size((int *)piVar1[0x16],0xe);
    TLabel_set_Caption((int)piVar1,(uint *)0x0);
    iVar8 = func_0x004e5e80(&PTR_TControl_vmt_000_004e5994,1,param_1);
    param_1[0xbe] = iVar8;
    piVar1 = (int *)param_1[0xbe];
    (**(code **)(*piVar1 + 100))(piVar1,param_1[0xb9]);
    uVar3 = TForm_get_ClientWidth((int *)param_1[0xb9]);
    iVar8 = uVar3 - 0xf;
    if (SBORROW4(uVar3,0xf)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_16;
    }
    iVar7 = iVar8 + -0x4f;
    if (SBORROW4(iVar8,0x4f)) {
      thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_17;
    }
    uVar6 = TControl_set_Left(piVar1,iVar7);
    uVar3 = iStack_20 - 0xe;
    if (SBORROW4(iStack_20,0xe)) {
      thunk_FUN_00402890(uVar6);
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
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044fcc8,'\x01',param_1);
    param_1[0xba] = (int)piVar1;
    piVar1 = (int *)param_1[0xba];
    (**(code **)(*piVar1 + 100))(piVar1,param_1);
    TControl_set_Left(piVar1,0);
    TControl_set_Top(piVar1,*(undefined4 *)(param_1[0xb9] + 0x3c));
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar1,uVar4);
    TControl_set_Height(piVar1,0xd);
    TPanel_set_BevelOuter(piVar1,0);
    TLabel_set_Caption((int)piVar1,(uint *)0x0);
    TLabel_set_ParentColor((int)piVar1,'\x01');
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044fcc8,'\x01',param_1);
    param_1[0xbb] = (int)piVar1;
    piVar5 = (int *)param_1[0xbb];
    (**(code **)(*piVar5 + 100))(piVar5,param_1);
    TControl_set_Left(piVar5,0);
    piVar1 = (int *)(param_1[0xb2] + 0x3c);
    iVar8 = *(int *)(param_1[0xb2] + 0x34) + *piVar1;
    if (SCARRY4(*(int *)(param_1[0xb2] + 0x34),*piVar1)) {
      thunk_FUN_00402890(param_1[0xb2]);
      iVar8 = extraout_EDX_19;
    }
    TControl_set_Top(piVar5,iVar8);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar5,uVar4);
    TControl_set_Height(piVar5,9);
    TPanel_set_BevelOuter(piVar5,0);
    TLabel_set_Caption((int)piVar5,(uint *)0x0);
    TLabel_set_ParentColor((int)piVar5,'\x01');
    piVar1 = TBevel_vmt_02c((int *)&PTR_TControl_vmt_000_0044f830,'\x01',param_1);
    param_1[0xbc] = (int)piVar1;
    piVar5 = (int *)param_1[0xbc];
    (**(code **)(*piVar5 + 100))(piVar5,param_1);
    TControl_set_Left(piVar5,0);
    piVar1 = (int *)(param_1[0xbb] + 0x3c);
    iVar8 = *(int *)(param_1[0xbb] + 0x34) + *piVar1;
    if (SCARRY4(*(int *)(param_1[0xbb] + 0x34),*piVar1)) {
      thunk_FUN_00402890(param_1[0xbb]);
      iVar8 = extraout_EDX_20;
    }
    TControl_set_Top(piVar5,iVar8);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar5,uVar4);
    TControl_set_Height(piVar5,2);
    TBevel_set_Shape(piVar5,'\x02');
    piVar1 = TCustomPanel_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044fcc8,'\x01',param_1);
    param_1[0xb8] = (int)piVar1;
    piVar5 = (int *)param_1[0xb8];
    (**(code **)(*piVar5 + 100))(piVar5,param_1);
    TControl_set_Left(piVar5,0);
    piVar1 = (int *)(param_1[0xbc] + 0x3c);
    iVar8 = *(int *)(param_1[0xbc] + 0x34) + *piVar1;
    if (SCARRY4(*(int *)(param_1[0xbc] + 0x34),*piVar1)) {
      thunk_FUN_00402890(param_1[0xbc]);
      iVar8 = extraout_EDX_21;
    }
    TControl_set_Top(piVar5,iVar8);
    uVar4 = TForm_get_ClientWidth(param_1);
    TControl_set_Width(piVar5,uVar4);
    iVar7 = TForm_get_ClientHeight(param_1);
    piVar1 = (int *)(param_1[0xbc] + 0x34);
    iVar8 = iVar7 - *piVar1;
    if (SBORROW4(iVar7,*piVar1)) {
      thunk_FUN_00402890(param_1[0xbc]);
      iVar8 = extraout_EDX_22;
    }
    piVar1 = (int *)(param_1[0xbc] + 0x3c);
    iVar7 = iVar8 - *piVar1;
    if (SBORROW4(iVar8,*piVar1)) {
      thunk_FUN_00402890(param_1[0xbc]);
      iVar7 = extraout_EDX_23;
    }
    TControl_set_Height(piVar5,iVar7);
    TPanel_set_BevelInner(piVar5,0);
    TPanel_set_BevelOuter(piVar5,0);
    TLabel_set_Caption((int)piVar5,(uint *)0x0);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004e49a8,'\x01',param_1);
    param_1[0xb4] = (int)piVar1;
    piVar1 = (int *)param_1[0xb4];
    (**(code **)(*piVar1 + 100))(piVar1,param_1[0xb8]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 400;
    if (SBORROW4(uVar3,400)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_24;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_25;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    TDaviGlyphButton2_set_Kind(piVar1,(uint *)"DK_LEFT");
    piVar1[0x42] = (int)param_1;
    piVar1[0x41] = *(int *)(*param_1 + 0xf4);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004e49a8,'\x01',param_1);
    param_1[0xb5] = (int)piVar1;
    piVar1 = (int *)param_1[0xb5];
    (**(code **)(*piVar1 + 100))(piVar1,param_1[0xb8]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 300;
    if (SBORROW4(uVar3,300)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_26;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_27;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    piVar1[0x42] = (int)param_1;
    piVar1[0x41] = *(int *)(*param_1 + 0xf8);
    FUN_004e9bf8((int)param_1);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004e49a8,'\x01',param_1);
    param_1[0xb6] = (int)piVar1;
    piVar1 = (int *)param_1[0xb6];
    (**(code **)(*piVar1 + 100))(piVar1,param_1[0xb8]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 200;
    if (SBORROW4(uVar3,200)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_28;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_29;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    piVar1[0x42] = (int)param_1;
    piVar1[0x41] = *(int *)(*param_1 + 0xfc);
    FUN_004e9b50((int)param_1);
    piVar1 = TDaviGlyphButton2_vmt_02c((int *)&PTR_TWinControl_vmt_000_004e49a8,'\x01',param_1);
    param_1[0xb7] = (int)piVar1;
    piVar1 = (int *)param_1[0xb7];
    (**(code **)(*piVar1 + 100))(piVar1,param_1[0xb8]);
    uVar3 = TForm_get_ClientWidth(param_1);
    iVar8 = uVar3 - 100;
    if (SBORROW4(uVar3,100)) {
      uVar3 = thunk_FUN_00402890(uVar3);
      iVar8 = extraout_EDX_30;
    }
    iVar7 = iVar8 + -0x10;
    if (SBORROW4(iVar8,0x10)) {
      thunk_FUN_00402890(uVar3);
      iVar7 = extraout_EDX_31;
    }
    TControl_set_Left(piVar1,iVar7);
    TControl_set_Top(piVar1,9);
    TControl_set_Width(piVar1,100);
    TControl_set_Height(piVar1,0x18);
    TDaviGlyphButton2_set_Kind(piVar1,(uint *)"DK_HELP");
    piVar1[0x42] = (int)param_1;
    piVar1[0x41] = *(int *)(*param_1 + 0x100);
    if (param_1[0xb3] != 0) {
      piVar1 = TShape_vmt_02c((int *)&PTR_TControl_vmt_000_0044ee44,'\x01',param_1);
      param_1[0xc1] = (int)piVar1;
      piVar1 = (int *)param_1[0xc1];
      (**(code **)(*piVar1 + 100))(piVar1,param_1);
      uVar3 = TControl_set_Left(piVar1,0x10);
      iVar8 = iStack_20 + 0xd;
      if (SCARRY4(iStack_20,0xd)) {
        thunk_FUN_00402890(uVar3);
        iVar8 = extraout_EDX_32;
      }
      uVar3 = TControl_set_Top(piVar1,iVar8);
      iVar8 = uStack_18 - 0x20;
      if (SBORROW4(uStack_18,0x20)) {
        thunk_FUN_00402890(uVar3);
        iVar8 = extraout_EDX_33;
      }
      TControl_set_Width(piVar1,iVar8);
      TControl_set_Height(piVar1,uStack_1c);
      TBrush_set_Style((int *)piVar1[0x47],'\x01');
      TPen_set_Color((int *)piVar1[0x46],0x80000014);
      piVar1 = TDaviGradient_vmt_02c((int *)&PTR_TWinControl_vmt_000_004e6834,'\x01',param_1);
      param_1[0xc0] = (int)piVar1;
      piVar1 = (int *)param_1[0xc0];
      (**(code **)(*piVar1 + 100))(piVar1,param_1);
      iVar8 = *(int *)(param_1[0xc1] + 0x30);
      iVar7 = iVar8 + 1;
      if (SCARRY4(iVar8,1)) {
        thunk_FUN_00402890(param_1[0xc1]);
        iVar7 = extraout_EDX_34;
      }
      TControl_set_Left(piVar1,iVar7);
      iVar8 = *(int *)(param_1[0xc1] + 0x34);
      iVar7 = iVar8 + 1;
      if (SCARRY4(iVar8,1)) {
        thunk_FUN_00402890(param_1[0xc1]);
        iVar7 = extraout_EDX_35;
      }
      TControl_set_Top(piVar1,iVar7);
      iVar8 = *(int *)(param_1[0xc1] + 0x38);
      iVar7 = iVar8 + -2;
      if (SBORROW4(iVar8,2)) {
        thunk_FUN_00402890(param_1[0xc1]);
        iVar7 = extraout_EDX_36;
      }
      TControl_set_Width(piVar1,iVar7);
      iVar8 = *(int *)(param_1[0xc1] + 0x3c);
      iVar7 = iVar8 + -2;
      if (SBORROW4(iVar8,2)) {
        thunk_FUN_00402890(param_1[0xc1]);
        iVar7 = extraout_EDX_37;
      }
      TControl_set_Height(piVar1,iVar7);
      TLabel_set_Caption((int)piVar1,(uint *)0x0);
      TDaviGradient_set_BorderWidth(piVar1,0);
      TLabel_set_Color((int)piVar1,param_1[0x19]);
      TDaviGradient_set_FromColor((int)piVar1,param_1[0x19]);
      piVar1 = TImage_vmt_02c((int *)&PTR_TControl_vmt_000_0044f268,'\x01',param_1);
      param_1[0xbf] = (int)piVar1;
      piVar5 = (int *)param_1[0xbf];
      (**(code **)(*piVar5 + 100))(piVar5,param_1[0xc0]);
      piVar1 = (int *)(param_1[0xb3] + 0x28);
      uVar3 = *(int *)(param_1[0xc0] + 0x38) - *piVar1;
      if (SBORROW4(*(int *)(param_1[0xc0] + 0x38),*piVar1)) {
        thunk_FUN_00402890(param_1[0xb3]);
        uVar3 = extraout_EDX_38;
      }
      iVar8 = (int)uVar3 >> 1;
      if (iVar8 < 0) {
        iVar8 = iVar8 + (uint)((uVar3 & 1) != 0);
      }
      TControl_set_Left(piVar5,iVar8);
      piVar1 = (int *)(param_1[0xb3] + 0x24);
      uVar3 = *(int *)(param_1[0xc0] + 0x3c) - *piVar1;
      if (SBORROW4(*(int *)(param_1[0xc0] + 0x3c),*piVar1)) {
        thunk_FUN_00402890(param_1[0xb3]);
        uVar3 = extraout_EDX_39;
      }
      iVar8 = (int)uVar3 >> 1;
      if (iVar8 < 0) {
        iVar8 = iVar8 + (uint)((uVar3 & 1) != 0);
      }
      TControl_set_Top(piVar5,iVar8);
      TControl_set_Width(piVar5,*(undefined4 *)(param_1[0xb3] + 0x28));
      TControl_set_Height(piVar5,*(undefined4 *)(param_1[0xb3] + 0x24));
      TImage_set_Transparent(piVar5,'\x01');
      TImage_set_Center(piVar5,'\x01');
    }
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  return;
}


