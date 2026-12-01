
/* ==== TfrmProblemSolver.btnSearchClick @ 004fca38 ==== 
 * signature: undefined TfrmProblemSolver.btnSearchClick(void)
 * body: 004fca38-004fcc46
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnSearchClick(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar4;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined *puStack_34;
  undefined1 uStack_30;
  byte *pbStack_2c;
  undefined *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;
  undefined *puStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_3c = &stack0xfffffffc;
  iStack_24 = 0;
  puStack_28 = (undefined *)0x0;
  pbStack_2c = (byte *)0x0;
  puStack_18 = (undefined *)0x0;
  puStack_40 = &UNK_004fcc47;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  cStack_1a = '\0';
  cStack_1b = '\0';
  cStack_19 = '\0';
  uStack_20 = param_2;
  iStack_8 = param_1;
  TLabel_get_Caption(*(int *)(param_1 + 0x490),(int *)&puStack_18);
  if (*(char *)(iStack_8 + 0x580) == '\0') {
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x4d0) + 0xc0))();
    uVar2 = (**(code **)(**(int **)(iStack_8 + 0x4d0) + 0xbc))();
    iStack_10 = iVar1 + uVar2;
    if (SCARRY4(iVar1,uVar2)) {
      thunk_FUN_00402890(uVar2);
    }
  }
  else {
    iStack_10 = 0;
  }
  TLabel_get_Caption(*(int *)(iStack_8 + 0x4d0),&iStack_24);
  uStack_14 = FUN_004040ac(iStack_24);
  while ((cStack_1a == '\0' && (cStack_1b == '\0'))) {
    iStack_c = FUN_004a0848(*(int **)(iStack_8 + 0x4d0),puStack_18,iStack_10,uStack_14 & 0xffffff00,
                            uStack_14);
    if (iStack_c == -1) {
      if (cStack_19 == '\0') {
        iStack_10 = 0;
        TLabel_get_Caption(*(int *)(iStack_8 + 0x4d0),&iStack_24);
        uStack_14 = FUN_004040ac(iStack_24);
        cStack_19 = '\x01';
      }
      else {
        ppuVar4 = &puStack_28;
        FUN_00406310((undefined4 *)&UNK_004fca30,(int *)&pbStack_2c);
        puStack_34 = puStack_18;
        uStack_30 = 0xb;
        FUN_0040a2bc(pbStack_2c,&puStack_34,0,(int *)ppuVar4);
        FUN_004cad94(puStack_28);
        cStack_1b = '\x01';
      }
    }
    else {
      (**(code **)(**(int **)(iStack_8 + 0x4d0) + 0xb4))();
      TLabel_get_Caption(*(int *)(iStack_8 + 0x4d0),&iStack_24);
      uVar2 = FUN_004040ac(iStack_24);
      if (SBORROW4(uVar2,1)) {
        thunk_FUN_00402890(uVar2);
      }
      (**(code **)(**(int **)(iStack_8 + 0x4d0) + 0xcc))();
      (**(code **)(**(int **)(iStack_8 + 0x4d0) + 200))(*(int **)(iStack_8 + 0x4d0),1);
      (**(code **)(**(int **)(iStack_8 + 0x4d0) + 0xcc))(*(int **)(iStack_8 + 0x4d0),iStack_c);
      uVar3 = FUN_004040ac((int)puStack_18);
      (**(code **)(**(int **)(iStack_8 + 0x4d0) + 200))(*(int **)(iStack_8 + 0x4d0),uVar3);
      cStack_1a = '\x01';
    }
  }
  *(undefined1 *)(iStack_8 + 0x580) = 0;
  *in_FS_OFFSET = uStack_44;
  puStack_3c = &UNK_004fcc4e;
  puStack_40 = (undefined *)0x4fcc36;
  FUN_00403e54((int *)&pbStack_2c,2);
  puStack_40 = (undefined *)0x4fcc3e;
  FUN_00403e30(&iStack_24);
  puStack_40 = (undefined *)0x4fcc46;
  FUN_00403e30((int *)&puStack_18);
  return;
}


