
/* ==== TDaviWizardForm.vmt_0e0 @ 004e92cc ==== 
 * signature: undefined TDaviWizardForm.vmt_0e0(void)
 * body: 004e92cc-004e93cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TDaviWizardForm_vmt_0e0(int param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  uint uStack_14;
  uint uStack_10;
  
  if (*(int *)(param_1 + 0x2c8) == 0) {
    FUN_00403e14("FPages = nil");
  }
  uStack_10 = 0;
  bVar1 = false;
  uVar2 = *(uint *)(param_1 + 0x2c8);
  if (*(int *)(uVar2 + 0x23c) == 0) {
    uStack_14 = 0xffffffff;
  }
  else {
    uVar2 = TTabSheet_get_PageIndex(*(int *)(*(int *)(param_1 + 0x2c8) + 0x23c));
    uStack_14 = uVar2;
  }
  do {
    if (param_2 == '\0') {
      bVar4 = SCARRY4(uStack_14,1);
      uStack_14 = uStack_14 + 1;
      if (bVar4) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
    }
    else {
      bVar4 = SBORROW4(uStack_14,1);
      uStack_14 = uStack_14 - 1;
      if (bVar4) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
    }
    if (((int)uStack_14 < 0) ||
       (uVar2 = FUN_0049cdd4(*(int *)(param_1 + 0x2c8)), (int)uVar2 <= (int)uStack_14)) {
      bVar1 = true;
    }
    else {
      uVar2 = FUN_0049cdbc(*(int *)(param_1 + 0x2c8),uStack_14);
      if (*(char *)(uVar2 + 500) != '\0') {
        piVar3 = (int *)FUN_0049cdbc(*(int *)(param_1 + 0x2c8),uStack_14);
        uVar2 = (**(code **)(*piVar3 + 0x50))();
        if ((char)uVar2 != '\0') {
          uVar2 = FUN_0049cdbc(*(int *)(param_1 + 0x2c8),uStack_14);
          bVar1 = true;
          uStack_10 = uVar2;
        }
      }
    }
  } while (!bVar1);
  return uStack_10;
}


