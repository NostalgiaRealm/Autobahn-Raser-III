
/* ==== TDaviWizardForm.vmt_0e8 @ 004e95d0 ==== 
 * signature: undefined TDaviWizardForm.vmt_0e8(void)
 * body: 004e95d0-004e97ce
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0e8(int *param_1)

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
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcVar1 = (code *)&stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1[0xb2] == 0) {
    FUN_00403e14("FPages = nil");
    pcVar1 = pcStack_28;
  }
  pcStack_28 = pcVar1;
  if (*(int *)(piStack_8[0xb2] + 0x23c) == 0) {
    FUN_00403e14("FPages.ActivePage = nil");
  }
  iVar2 = (**(code **)(*piStack_8 + 0xe0))(piStack_8,0);
  if (iVar2 == 0) {
    FUN_004e9c54((int)piStack_8);
  }
  else {
    FUN_004e9bf8((int)piStack_8);
  }
  FUN_004e9b50((int)piStack_8);
  iVar2 = (**(code **)(*piStack_8 + 0xe0))(piStack_8,1);
  (**(code **)(*(int *)piStack_8[0xb4] + 0x60))((int *)piStack_8[0xb4],iVar2 != 0);
  (**(code **)(*(int *)piStack_8[0xb6] + 0x60))((int *)piStack_8[0xb6],1);
  if ((*(int *)(*(int *)(piStack_8[0xb2] + 0x23c) + 0x144) == 0) &&
     (*(int *)(piStack_8[0xb2] + 0x144) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(*(int *)piStack_8[0xb7] + 0x60))((int *)piStack_8[0xb7],uVar4);
  TLabel_get_Caption(*(int *)(piStack_8[0xb2] + 0x23c),(int *)&puStack_10);
  TLabel_set_Caption(piStack_8[0xbd],puStack_10);
  if (piStack_8[0xb3] != 0) {
    iStack_c = 0;
    if (*(short *)((int)piStack_8 + 0x31a) != 0) {
      (*(code *)piStack_8[0xc6])
                (piStack_8[199],piStack_8[0xb2],*(undefined4 *)(piStack_8[0xb2] + 0x23c),&iStack_c);
    }
    if (-1 < iStack_c) {
      iVar2 = FUN_0043d29c((int *)piStack_8[0xb3]);
      if (iStack_c < iVar2) {
        (**(code **)(*(int *)piStack_8[0xbf] + 0x44))((int *)piStack_8[0xbf],&RStack_20);
        pRVar6 = &RStack_20;
        piVar3 = (int *)FUN_00450bcc(piStack_8[0xbf],extraout_EDX,extraout_ECX);
        FUN_0041c548(piVar3,pRVar6);
        uVar7 = 0;
        uVar5 = 1;
        iVar2 = iStack_c;
        uVar4 = FUN_00450bcc(piStack_8[0xbf],extraout_EDX_00,extraout_ECX_00);
        FUN_0043d7b0((int *)piStack_8[0xb3],uVar4,0,uVar5,iVar2,uVar7);
        FUN_004319fc((int *)piStack_8[0xbf]);
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004e97d6;
  pcStack_2c = (code *)0x4e97ce;
  FUN_00403e30((int *)&puStack_10);
  return;
}


