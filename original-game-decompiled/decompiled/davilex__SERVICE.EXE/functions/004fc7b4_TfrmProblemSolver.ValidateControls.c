
/* ==== TfrmProblemSolver.ValidateControls @ 004fc7b4 ==== 
 * signature: undefined TfrmProblemSolver.ValidateControls(void)
 * body: 004fc7b4-004fc98c
 * note: Name source: Delphi published method table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi published method table */

void TfrmProblemSolver_ValidateControls(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  char cStack_9;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  puStack_18 = &UNK_004fc98d;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_8 = param_1;
  cStack_9 = FUN_004cb398(*(int **)(param_1 + 0x414));
  if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x420)), cVar1 == '\0')) {
    cStack_9 = '\0';
  }
  else {
    cStack_9 = '\x01';
  }
  if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x430)), cVar1 == '\0')) {
    cStack_9 = '\0';
  }
  else {
    cStack_9 = '\x01';
  }
  if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x438)), cVar1 == '\0')) {
    cStack_9 = '\0';
  }
  else {
    cStack_9 = '\x01';
  }
  if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x440)), cVar1 == '\0')) {
    cStack_9 = '\0';
  }
  else {
    cStack_9 = '\x01';
  }
  if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x444)), cVar1 == '\0')) {
    cStack_9 = '\0';
  }
  else {
    cStack_9 = '\x01';
  }
  if ((cStack_9 == '\0') || (cVar1 = FUN_004cb420(*(int **)(iStack_8 + 0x44c)), cVar1 == '\0')) {
    cStack_9 = '\0';
  }
  else {
    cStack_9 = '\x01';
  }
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x3c8) + 0xb8))();
  if (cVar1 != '\0') {
    if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x454)), cVar1 == '\0')) {
      cStack_9 = '\0';
    }
    else {
      cStack_9 = '\x01';
    }
  }
  cVar1 = (**(code **)(**(int **)(iStack_8 + 0x3d4) + 0xb8))();
  if (cVar1 != '\0') {
    if ((cStack_9 == '\0') || (cVar1 = FUN_004cb398(*(int **)(iStack_8 + 0x45c)), cVar1 == '\0')) {
      cStack_9 = '\0';
    }
    else {
      cStack_9 = '\x01';
    }
  }
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x570) + 0x40),(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x570) + 0x40),(int *)&puStack_10);
    cVar1 = FUN_004cb8ac(puStack_10);
    if (cVar1 == '\0') {
      FUN_00406310(_DAT_0050a72c,(int *)&puStack_10);
      FUN_004cad10(puStack_10);
      (**(code **)(**(int **)(iStack_8 + 0x454) + 0xb4))();
      cStack_9 = '\0';
    }
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004fc994;
  puStack_18 = (undefined *)0x4fc98c;
  FUN_00403e30((int *)&puStack_10);
  return;
}


