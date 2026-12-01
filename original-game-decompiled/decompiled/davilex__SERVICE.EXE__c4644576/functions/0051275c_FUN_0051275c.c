
/* ==== FUN_0051275c @ 0051275c ==== 
 * signature: undefined FUN_0051275c(void)
 * body: 0051275c-0051296e;0051297b-0051299a
 */

void FUN_0051275c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = (undefined1 *)0x512774;
  piVar3 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  puStack_2c = &UNK_0051299b;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x512794;
  puStack_28 = &stack0xfffffffc;
  cVar1 = FUN_0045f0f8((int)piVar3,0x5129b4,'\0');
  if (cVar1 == '\0') {
    puStack_34 = (undefined1 *)0x512985;
    TForm_set_Position((int)param_1,'\x04');
  }
  else {
    puStack_38 = &UNK_0051296f;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    bVar2 = FUN_0045f6c8((int)piVar3,"Maximized");
    if (bVar2) {
      TForm_set_WindowState(param_1,2);
    }
    else {
      FUN_0045f710((int)piVar3,&UNK_005129fc);
      FUN_0044e668();
      uVar4 = FUN_00402c98();
      if ((int)uVar4 >> 0x1f != extraout_EDX) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      TControl_set_Left(param_1,uVar4);
      FUN_0045f710((int)piVar3,&UNK_00512a0c);
      FUN_0044e65c();
      uVar4 = FUN_00402c98();
      if ((int)uVar4 >> 0x1f != extraout_EDX_00) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      TControl_set_Top(param_1,uVar4);
      FUN_0045f710((int)piVar3,"Width");
      FUN_0044e668();
      uVar4 = FUN_00402c98();
      if ((int)uVar4 >> 0x1f != extraout_EDX_01) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      TControl_set_Width(param_1,uVar4);
      FUN_0045f710((int)piVar3,"Height");
      FUN_0044e65c();
      uVar4 = FUN_00402c98();
      if ((int)uVar4 >> 0x1f != extraout_EDX_02) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      TControl_set_Height(param_1,uVar4);
    }
    bVar2 = FUN_0045f6c8((int)piVar3,"StatusBar");
    TGroupBox_set_Visible((int *)param_1[0xd5],CONCAT31(extraout_var,bVar2),extraout_ECX);
    TMenuItem_set_Checked(param_1[0xbf],*(byte *)(param_1[0xd5] + 0x47));
    uVar5 = FUN_0045f66c((int)piVar3,"ListView");
    cVar1 = (char)uVar5;
    if (cVar1 == '\0') {
      TfrmMain_mnuBeeldGrotepictogrammenClick(param_1,param_1);
    }
    else if (cVar1 == '\x02') {
      TfrmMain_mnuBeeldLijstClick(param_1,param_1);
    }
    else if (cVar1 == '\x03') {
      TfrmMain_mnuBeeldDetailsClick(param_1,param_1);
    }
    else {
      piVar6 = FUN_0040cdec((int *)&DAT_00408660,'\x01',
                            (undefined4 *)"Invalid view style in registry");
      FUN_00403954(piVar6);
    }
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_005129a2;
  puStack_2c = (undefined *)0x51299a;
  FUN_004031bc(piVar3);
  return;
}


