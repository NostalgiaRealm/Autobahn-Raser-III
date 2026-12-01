
/* ==== TfrmProblemSolver.ValidateControls @ 0051614c ==== 
 * signature: undefined TfrmProblemSolver.ValidateControls(void)
 * body: 0051614c-00516328
 * note: Name source: Delphi published method table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi published method table */

void TfrmProblemSolver_ValidateControls(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_18;
  int iStack_14;
  int iStack_10;
  undefined3 uStack_c;
  char cStack_9;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  _uStack_c = 0;
  iStack_10 = 0;
  iStack_14 = 0;
  puStack_18 = (undefined *)0x0;
  puStack_20 = &UNK_00516329;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  cVar1 = FUN_004cd01c(*(int **)(param_1 + 0x424));
  _uStack_c = CONCAT13(cVar1,uStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x430)), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  _uStack_c = CONCAT13(cVar1,uStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x440)), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  _uStack_c = CONCAT13(cVar1,uStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x448)), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  _uStack_c = CONCAT13(cVar1,uStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x450)), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  _uStack_c = CONCAT13(cVar1,uStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x454)), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  _uStack_c = CONCAT13(cVar1,uStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_004cd0a4(*(int **)(iStack_8 + 0x45c)), cVar1 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  cStack_9 = cVar1;
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x3d8) + 0xb4))();
  if (cVar1 != '\0') {
    if ((cStack_9 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x464)), cVar1 == '\0')) {
      cStack_9 = '\0';
    }
    else {
      cStack_9 = '\x01';
    }
  }
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x3e4) + 0xb4))();
  if (cVar1 != '\0') {
    if ((cStack_9 == '\0') || (cVar1 = FUN_004cd01c(*(int **)(iStack_8 + 0x46c)), cVar1 == '\0')) {
      cStack_9 = '\0';
    }
    else {
      cStack_9 = '\x01';
    }
  }
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x58c) + 0x40),&iStack_10);
  if (iStack_10 != 0) {
    FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x58c) + 0x40),&iStack_14);
    cVar1 = FUN_004cd544(iStack_14);
    if (cVar1 == '\0') {
      FUN_004065fc(_DAT_005243c4,(int *)&puStack_18);
      FUN_004cc974(puStack_18);
      (**(code **)(**(int **)(iStack_8 + 0x464) + 0xb0))();
      cStack_9 = '\0';
    }
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00516330;
  puStack_20 = (undefined *)0x516328;
  FUN_00403efc((int *)&puStack_18,3);
  return;
}


