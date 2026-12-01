
/* ==== TDaviWizardForm.vmt_0fc @ 005016f0 ==== 
 * signature: undefined TDaviWizardForm.vmt_0fc(void)
 * body: 005016f0-00501790
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDaviWizardForm_vmt_0fc(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  if (*(int *)(param_1 + 0x2d4) == 0) {
    FUN_00403ebc("FPages = nil");
  }
  if (param_2 == 0) {
    iStack_18 = FUN_004a55a4(*(int *)(param_1 + 0x2d4));
  }
  else {
    iStack_18 = TTabSheet_get_PageIndex(param_2);
  }
  iStack_10 = 0;
  iStack_14 = 0;
  if (0 < iStack_18) {
    do {
      piVar1 = (int *)FUN_004a558c(*(int *)(param_1 + 0x2d4),iStack_14);
      uVar2 = (**(code **)(*piVar1 + 0x4c))();
      if ((char)uVar2 != '\0') {
        bVar3 = SCARRY4(iStack_10,1);
        iStack_10 = iStack_10 + 1;
        if (bVar3) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
      }
      bVar3 = SCARRY4(iStack_14,1);
      iStack_14 = iStack_14 + 1;
      if (bVar3) {
        thunk_FUN_00402868(uVar2);
      }
    } while (iStack_14 < iStack_18);
  }
  return iStack_10;
}


