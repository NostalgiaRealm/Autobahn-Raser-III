
/* ==== TDaviWizardForm.vmt_0f0 @ 004e9940 ==== 
 * signature: undefined TDaviWizardForm.vmt_0f0(void)
 * body: 004e9940-004e99e0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDaviWizardForm_vmt_0f0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  if (*(int *)(param_1 + 0x2c8) == 0) {
    FUN_00403e14("FPages = nil");
  }
  if (param_2 == 0) {
    iStack_18 = FUN_0049cdd4(*(int *)(param_1 + 0x2c8));
  }
  else {
    iStack_18 = TTabSheet_get_PageIndex(param_2);
  }
  iStack_10 = 0;
  iStack_14 = 0;
  if (0 < iStack_18) {
    do {
      piVar1 = (int *)FUN_0049cdbc(*(int *)(param_1 + 0x2c8),iStack_14);
      uVar2 = (**(code **)(*piVar1 + 0x50))();
      if ((char)uVar2 != '\0') {
        bVar3 = SCARRY4(iStack_10,1);
        iStack_10 = iStack_10 + 1;
        if (bVar3) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
      }
      bVar3 = SCARRY4(iStack_14,1);
      iStack_14 = iStack_14 + 1;
      if (bVar3) {
        thunk_FUN_00402890(uVar2);
      }
    } while (iStack_14 < iStack_18);
  }
  return iStack_10;
}


