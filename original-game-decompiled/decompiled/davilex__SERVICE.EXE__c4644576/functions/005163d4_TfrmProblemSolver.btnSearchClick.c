
/* ==== TfrmProblemSolver.btnSearchClick @ 005163d4 ==== 
 * signature: undefined TfrmProblemSolver.btnSearchClick(void)
 * body: 005163d4-00516612
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_btnSearchClick(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  HWND hWnd;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined **ppuVar4;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  int iStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  int iStack_30;
  undefined *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_44 = &stack0xfffffffc;
  iStack_3c = 0;
  puStack_2c = (undefined *)0x0;
  iStack_30 = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iStack_18 = 0;
  puStack_48 = &UNK_00516613;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  cStack_1a = '\0';
  cStack_1b = '\0';
  cStack_19 = '\0';
  uStack_20 = param_2;
  iStack_8 = param_1;
  TGroupBox_get_Caption(*(int *)(param_1 + 0x4a0),&iStack_18);
  if (*(char *)(iStack_8 + 0x59c) == '\0') {
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x574) + 0xbc))();
    uVar2 = (**(code **)(**(int **)(iStack_8 + 0x574) + 0xb8))();
    iStack_10 = iVar1 + uVar2;
    if (SCARRY4(iVar1,uVar2)) {
      thunk_FUN_00402868(uVar2);
    }
  }
  else {
    iStack_10 = 0;
  }
  TGroupBox_get_Caption(*(int *)(iStack_8 + 0x574),&iStack_24);
  uStack_14 = FUN_00404174(iStack_24);
  while ((cStack_1a == '\0' && (cStack_1b == '\0'))) {
    iStack_c = FUN_004ba654(*(undefined4 *)(iStack_8 + 0x574),iStack_18,iStack_10,
                            uStack_14 & 0xffffff00,uStack_14);
    if (iStack_c == -1) {
      if (cStack_19 == '\0') {
        iStack_10 = 0;
        TGroupBox_get_Caption(*(int *)(iStack_8 + 0x574),&iStack_3c);
        uStack_14 = FUN_00404174(iStack_3c);
        cStack_19 = '\x01';
      }
      else {
        ppuVar4 = &puStack_2c;
        FUN_004065fc((undefined4 *)&UNK_005163cc,&iStack_30);
        iStack_38 = iStack_18;
        uStack_34 = 0xb;
        FUN_0040a7a0(iStack_30,&iStack_38,0,ppuVar4);
        FUN_004cc9f8(puStack_2c);
        cStack_1b = '\x01';
      }
    }
    else {
      (**(code **)(**(int **)(iStack_8 + 0x574) + 0xb0))();
      TGroupBox_get_Caption(*(int *)(iStack_8 + 0x574),&iStack_28);
      uVar2 = FUN_00404174(iStack_28);
      if (SBORROW4(uVar2,1)) {
        thunk_FUN_00402868(uVar2);
      }
      (**(code **)(**(int **)(iStack_8 + 0x574) + 200))();
      (**(code **)(**(int **)(iStack_8 + 0x574) + 0xc4))(*(int **)(iStack_8 + 0x574),1);
      (**(code **)(**(int **)(iStack_8 + 0x574) + 200))(*(int **)(iStack_8 + 0x574),iStack_c);
      uVar3 = FUN_00404174(iStack_18);
      (**(code **)(**(int **)(iStack_8 + 0x574) + 0xc4))(*(int **)(iStack_8 + 0x574),uVar3);
      lParam = 0;
      wParam = 0;
      Msg = 0xb7;
      hWnd = (HWND)FUN_004386b4(*(int **)(iStack_8 + 0x574));
      SendMessageA(hWnd,Msg,wParam,lParam);
      cStack_1a = '\x01';
    }
  }
  *(undefined1 *)(iStack_8 + 0x59c) = 0;
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_0051661a;
  puStack_48 = (undefined *)0x5165f0;
  FUN_00403ed8(&iStack_3c);
  puStack_48 = (undefined *)0x5165fd;
  FUN_00403efc(&iStack_30,2);
  puStack_48 = (undefined *)0x51660a;
  FUN_00403efc(&iStack_28,2);
  puStack_48 = (undefined *)0x516612;
  FUN_00403ed8(&iStack_18);
  return;
}


