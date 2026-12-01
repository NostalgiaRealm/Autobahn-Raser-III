
/* ==== TfrmProblemSolver.FormEnterPage @ 00517388 ==== 
 * signature: undefined TfrmProblemSolver.FormEnterPage(void)
 * body: 00517388-005177f0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormEnterPage(int *param_1,undefined4 param_2)

{
  undefined4 **ppuVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *in_FS_OFFSET;
  uint *puStackY_44;
  uint *puStackY_40;
  uint *puStackY_3c;
  uint *puStackY_38;
  uint *puStackY_34;
  int iStackY_30;
  undefined4 **ppuStackY_2c;
  uint **ppuVar6;
  uint *puVar7;
  int iStack_24;
  undefined4 *puStack_20;
  undefined1 **ppuStack_1c;
  uint *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  ppuStack_1c = (undefined1 **)&stack0xfffffffc;
  puStack_14 = (uint *)0x7;
  do {
    puStack_14 = (uint *)((int)puStack_14 + -1);
  } while (puStack_14 != (uint *)0x0);
  LOCK();
  UNLOCK();
  uStack_c = 0;
  puStack_20 = (undefined4 *)&UNK_005177f1;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  uStack_10 = param_2;
  piStack_8 = param_1;
  if (param_1[0xd1] == 0) {
    param_1[0x54] = 0x3eb;
    goto LAB_005177ce;
  }
  if (param_1[0xdc] == 0) {
    param_1[0x54] = 1;
    goto LAB_005177ce;
  }
  if (param_1[0xea] == 0) {
    ppuVar6 = &puStack_14;
    ppuStackY_2c = (undefined4 **)0x517414;
    ppuStack_1c = (undefined1 **)&stack0xfffffffc;
    iVar3 = FUN_0050f7b0((int *)param_1[0x155]);
    ppuStackY_2c = (undefined4 **)0x51741f;
    (**(code **)(**(int **)(iVar3 + 0x20) + 0x6c))(*(int **)(iVar3 + 0x20),&puStack_20);
    ppuStack_1c = (undefined1 **)puStack_20;
    ppuStackY_2c = &ppuStack_1c;
    iStackY_30 = 0x51743a;
    FUN_004065fc((undefined4 *)&UNK_00517380,&iStack_24);
    ppuVar1 = ppuStackY_2c;
    ppuStackY_2c = (undefined4 **)0x517445;
    FUN_0040a7a0(iStack_24,ppuVar1,0,ppuVar6);
    TGroupBox_set_Caption(piStack_8[0xee],puStack_14);
    piStack_8[0x54] = 0x3ec;
    goto LAB_005177ce;
  }
  if (param_1[0xf3] == 0) {
    param_1[0x54] = 0x3ed;
    ppuStack_1c = (undefined1 **)&stack0xfffffffc;
    cVar2 = (**(code **)(*(int *)param_1[0x14f] + 0xb4))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)piStack_8[0xf6] + 0xb4))();
      if (cVar2 != '\0') {
        (**(code **)(*(int *)piStack_8[0xf6] + 0xb8))((int *)piStack_8[0xf6],0);
        (**(code **)(*(int *)piStack_8[0xf7] + 0xb8))((int *)piStack_8[0xf7],1);
      }
    }
    uVar4 = (**(code **)(*(int *)piStack_8[0x14f] + 0xb4))();
    TGroupBox_set_Visible((int *)piStack_8[0xf6],uVar4,extraout_ECX);
    goto LAB_005177ce;
  }
  if (param_1[0xfc] == 0) {
    ppuStack_1c = (undefined1 **)&stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x150] + 0xb0))();
    piStack_8[0x54] = 0x3f9;
    puVar7 = (uint *)&stack0xffffffd8;
    ppuStackY_2c = (undefined4 **)0x51753b;
    iVar3 = FUN_0050f7b0((int *)piStack_8[0x155]);
    ppuStackY_2c = (undefined4 **)0x517546;
    (**(code **)(**(int **)(iVar3 + 0x20) + 0x6c))(*(int **)(iVar3 + 0x20),&ppuStackY_2c);
    ppuStack_1c = (undefined1 **)ppuStackY_2c;
    ppuStackY_2c = &ppuStack_1c;
    iStackY_30 = 0x517561;
    FUN_004065fc((undefined4 *)&UNK_00517378,&iStackY_30);
    ppuVar1 = ppuStackY_2c;
    ppuStackY_2c = (undefined4 **)0x51756c;
    FUN_0040a7a0(iStackY_30,ppuVar1,0,puVar7);
    TGroupBox_set_Caption(piStack_8[0x13b],puVar7);
    goto LAB_005177ce;
  }
  if (param_1[0x101] == 0) {
    param_1[0x54] = 0x3ee;
    ppuStack_1c = (undefined1 **)&stack0xfffffffc;
    FUN_00515404((int)param_1);
    *(undefined1 *)(piStack_8 + 0x162) = 1;
    goto LAB_005177ce;
  }
  if (param_1[0x105] == 0) {
    param_1[0x54] = 0x3fa;
    *(undefined1 *)((int)param_1 + 0x589) = 1;
    goto LAB_005177ce;
  }
  if (param_1[0x123] != 0) goto LAB_005177ce;
  *(undefined1 *)(param_1 + 0x169) = 0;
  *(undefined1 *)((int)param_1 + 0x5a6) = 0;
  *(undefined1 *)((int)param_1 + 0x5a5) = 0;
  uVar4 = (**(code **)(*(int *)param_1[0x14f] + 0xb4))();
  TGroupBox_set_Visible((int *)piStack_8[0x12a],uVar4,extraout_ECX_00);
  cVar2 = (**(code **)(*(int *)piStack_8[0xf6] + 0xb4))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(int *)piStack_8[0xf7] + 0xb4))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)piStack_8[0xf8] + 0xb4))();
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(int *)piStack_8[0xf9] + 0xb4))();
        if (cVar2 == '\0') goto LAB_00517730;
      }
      FUN_004065fc((undefined4 *)&UNK_00517358,(int *)&puStackY_40);
      TGroupBox_set_Caption(piStack_8[0x14d],puStackY_40);
      FUN_004065fc((undefined4 *)&UNK_00517360,(int *)&puStackY_44);
      TGroupBox_set_Caption(piStack_8[0x14e],puStackY_44);
    }
    else {
      FUN_004065fc((undefined4 *)&UNK_00517368,(int *)&puStackY_38);
      TGroupBox_set_Caption(piStack_8[0x14d],puStackY_38);
      FUN_004065fc((undefined4 *)&UNK_00517370,(int *)&puStackY_3c);
      TGroupBox_set_Caption(piStack_8[0x14e],puStackY_3c);
    }
  }
  else {
    FUN_004065fc((undefined4 *)&UNK_00517350,(int *)&puStackY_34);
    TGroupBox_set_Caption(piStack_8[0x14d],puStackY_34);
    TGroupBox_set_Caption(piStack_8[0x14e],(uint *)0x0);
  }
LAB_00517730:
  if (*(char *)(piStack_8[0x161] + 0x30) == '\0') {
    TGroupBox_set_Caption(piStack_8[0x14d],(uint *)0x0);
    TGroupBox_set_Caption(piStack_8[0x14e],(uint *)0x0);
    (**(code **)(*(int *)piStack_8[0xf7] + 0xb8))((int *)piStack_8[0xf7],1);
  }
  (**(code **)(*(int *)piStack_8[0x15d] + 0xb0))();
  piStack_8[0x54] = 0x3f0;
  FUN_005160f4((int)piStack_8,1);
  (**(code **)(*piStack_8 + 0xf4))();
  FUN_00501958(piStack_8);
  uVar5 = (**(code **)(*(int *)piStack_8[0x14f] + 0xb4))();
  (**(code **)(*(int *)piStack_8[0xea] + 0x5c))((int *)piStack_8[0xea],uVar5);
LAB_005177ce:
  *in_FS_OFFSET = iStack_24;
  ppuStack_1c = (undefined1 **)&UNK_005177f8;
  puStack_20 = (undefined4 *)0x5177e8;
  FUN_00403efc((int *)&puStackY_44,10);
  puStack_20 = (undefined4 *)0x5177f0;
  FUN_00403ed8((int *)&puStack_14);
  return;
}


