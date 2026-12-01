
/* ==== FUN_004f8edc @ 004f8edc ==== 
 * signature: undefined FUN_004f8edc(void)
 * body: 004f8edc-004f90ee;004f90fb-004f911a
 */

void FUN_004f8edc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined1 *puVar5;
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
  
  puStack_28 = (undefined1 *)0x4f8ef4;
  piVar3 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  puStack_2c = &UNK_004f911b;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x4f8f14;
  puStack_28 = &stack0xfffffffc;
  cVar1 = FUN_0045c164((int)piVar3,0x4f9134,'\0');
  if (cVar1 == '\0') {
    puStack_34 = (undefined1 *)0x4f9105;
    TForm_set_Position((int)param_1,'\x04');
  }
  else {
    puStack_38 = &UNK_004f90ef;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    bVar2 = FUN_0045c60c((int)piVar3,"Maximized");
    if (bVar2) {
      TForm_set_WindowState(param_1,2);
    }
    else {
      FUN_0045c638(piVar3,&UNK_004f917c);
      FUN_0044bb90();
      uVar4 = FUN_00402cd0();
      if ((int)uVar4 >> 0x1f != extraout_EDX) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      TControl_set_Left(param_1,uVar4);
      FUN_0045c638(piVar3,&UNK_004f918c);
      FUN_0044bb84();
      uVar4 = FUN_00402cd0();
      if ((int)uVar4 >> 0x1f != extraout_EDX_00) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      TControl_set_Top(param_1,uVar4);
      FUN_0045c638(piVar3,"Width");
      FUN_0044bb90();
      uVar4 = FUN_00402cd0();
      if ((int)uVar4 >> 0x1f != extraout_EDX_01) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      TControl_set_Width(param_1,uVar4);
      FUN_0045c638(piVar3,"Height");
      FUN_0044bb84();
      uVar4 = FUN_00402cd0();
      if ((int)uVar4 >> 0x1f != extraout_EDX_02) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
      TControl_set_Height(param_1,uVar4);
    }
    bVar2 = FUN_0045c60c((int)piVar3,"StatusBar");
    TLabel_set_Visible((int *)param_1[0xd2],CONCAT31(extraout_var,bVar2),extraout_ECX);
    TMenuItem_set_Checked(param_1[0xbc],*(byte *)(param_1[0xd2] + 0x47));
    puVar5 = FUN_0045c5d0((int)piVar3,"ListView");
    cVar1 = (char)puVar5;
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
      piVar6 = FUN_0040c920((int *)&DAT_0040833c,'\x01',
                            (undefined4 *)"Invalid view style in registry");
      FUN_0040390c(piVar6);
    }
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_004f9122;
  puStack_2c = (undefined *)0x4f911a;
  FUN_00403220(piVar3);
  return;
}


