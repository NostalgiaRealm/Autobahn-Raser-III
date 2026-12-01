
/* ==== TDaviWizardForm.vmt_0f4 @ 00501378 ==== 
 * signature: undefined TDaviWizardForm.vmt_0f4(void)
 * body: 00501378-00501576
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0f4(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  RECT *pRVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  RECT RStack_20;
  uint *puStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_10 = (uint *)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcVar1 = (code *)&stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[0xb5] == 0) {
    FUN_00403ebc("FPages = nil");
    pcVar1 = pcStack_28;
  }
  pcStack_28 = pcVar1;
  if (*(int *)(piStack_8[0xb5] + 0x244) == 0) {
    FUN_00403ebc("FPages.ActivePage = nil");
  }
  iVar2 = (**(code **)(*piStack_8 + 0xec))(piStack_8,0);
  if (iVar2 == 0) {
    FUN_00501a08((int)piStack_8);
  }
  else {
    FUN_005019ac((int)piStack_8);
  }
  FUN_00501904((int)piStack_8);
  iVar2 = (**(code **)(*piStack_8 + 0xec))(piStack_8,1);
  (**(code **)(*(int *)piStack_8[0xb7] + 0x5c))((int *)piStack_8[0xb7],iVar2 != 0);
  (**(code **)(*(int *)piStack_8[0xb9] + 0x5c))((int *)piStack_8[0xb9],1);
  if ((*(int *)(*(int *)(piStack_8[0xb5] + 0x244) + 0x150) == 0) &&
     (*(int *)(piStack_8[0xb5] + 0x150) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(*(int *)piStack_8[0xba] + 0x5c))((int *)piStack_8[0xba],uVar4);
  TGroupBox_get_Caption(*(int *)(piStack_8[0xb5] + 0x244),(int *)&puStack_10);
  TGroupBox_set_Caption(piStack_8[0xc0],puStack_10);
  if (piStack_8[0xb6] != 0) {
    iStack_c = 0;
    if (*(short *)((int)piStack_8 + 0x32a) != 0) {
      (*(code *)piStack_8[0xca])
                (piStack_8[0xcb],piStack_8[0xb5],*(undefined4 *)(piStack_8[0xb5] + 0x244),&iStack_c)
      ;
    }
    if (-1 < iStack_c) {
      iVar2 = FUN_0043e5c4((int *)piStack_8[0xb6]);
      if (iStack_c < iVar2) {
        (**(code **)(*(int *)piStack_8[0xc2] + 0x40))((int *)piStack_8[0xc2],&RStack_20);
        pRVar6 = &RStack_20;
        piVar3 = (int *)FUN_00453904(piStack_8[0xc2],extraout_EDX,extraout_ECX);
        FUN_0041cbc0(piVar3,pRVar6);
        uVar7 = 0;
        uVar5 = 1;
        iVar2 = iStack_c;
        uVar4 = FUN_00453904(piStack_8[0xc2],extraout_EDX_00,extraout_ECX_00);
        FUN_0043eae0((int *)piStack_8[0xb6],uVar4,0,uVar5,iVar2,uVar7);
        FUN_00432ab8((int *)piStack_8[0xc2]);
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0050157e;
  pcStack_2c = (code *)0x501576;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


