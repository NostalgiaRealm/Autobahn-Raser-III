
/* ==== TfrmProblemSolver.FormEnterPage @ 004fd9a4 ==== 
 * signature: undefined TfrmProblemSolver.FormEnterPage(void)
 * body: 004fd9a4-004fde09
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormEnterPage(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  uint **ppuVar5;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  uint *puStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_14 = (uint *)0x0;
  uStack_20 = 0;
  pbStack_24 = (byte *)0x0;
  puStack_30 = &UNK_004fde0a;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_10 = param_2;
  iStack_c = param_3;
  piStack_8 = param_1;
  if (param_3 == param_1[0xcd]) {
    param_1[0x51] = 0x3eb;
    goto LAB_004fdde7;
  }
  if (param_3 == param_1[0xd8]) {
    param_1[0x51] = 1;
    goto LAB_004fdde7;
  }
  if (param_3 == param_1[0xe6]) {
    ppuVar5 = &puStack_14;
    puStack_2c = &stack0xfffffffc;
    iVar2 = FUN_004f5858((int *)param_1[0x152]);
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&uStack_20);
    uStack_1c = uStack_20;
    uStack_18 = 0xb;
    FUN_00406310((undefined4 *)&UNK_004fd99c,(int *)&pbStack_24);
    FUN_0040a2bc(pbStack_24,&uStack_1c,0,(int *)ppuVar5);
    TLabel_set_Caption(piStack_8[0xea],puStack_14);
    piStack_8[0x51] = 0x3ec;
    goto LAB_004fdde7;
  }
  if (param_3 == param_1[0xef]) {
    param_1[0x51] = 0x3ed;
    puStack_2c = &stack0xfffffffc;
    cVar1 = (**(code **)(*(int *)param_1[0x14c] + 0xb8))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)piStack_8[0xf2] + 0xb8))();
      if (cVar1 != '\0') {
        (**(code **)(*(int *)piStack_8[0xf2] + 0xbc))((int *)piStack_8[0xf2],0);
        (**(code **)(*(int *)piStack_8[0xf3] + 0xbc))((int *)piStack_8[0xf3],1);
      }
    }
    uVar3 = (**(code **)(*(int *)piStack_8[0x14c] + 0xb8))();
    TLabel_set_Visible((int *)piStack_8[0xf2],uVar3,extraout_ECX);
    goto LAB_004fdde7;
  }
  if (param_3 == param_1[0xf8]) {
    puStack_2c = &stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x14d] + 0xb4))();
    piStack_8[0x51] = 0x3f9;
    ppuVar5 = &puStack_14;
    iVar2 = FUN_004f5858((int *)piStack_8[0x152]);
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))(*(int **)(iVar2 + 0x20),&uStack_20);
    uStack_1c = uStack_20;
    uStack_18 = 0xb;
    FUN_00406310((undefined4 *)&UNK_004fd994,(int *)&pbStack_24);
    FUN_0040a2bc(pbStack_24,&uStack_1c,0,(int *)ppuVar5);
    TLabel_set_Caption(piStack_8[0x138],puStack_14);
    goto LAB_004fdde7;
  }
  if (param_3 == param_1[0xfd]) {
    param_1[0x51] = 0x3ee;
    puStack_2c = &stack0xfffffffc;
    FUN_004fbabc((int)param_1);
    *(undefined1 *)(piStack_8 + 0x15b) = 1;
    goto LAB_004fdde7;
  }
  if (param_3 == param_1[0x101]) {
    param_1[0x51] = 0x3fa;
    *(undefined1 *)((int)param_1 + 0x56d) = 1;
    goto LAB_004fdde7;
  }
  if (param_3 != param_1[0x11f]) goto LAB_004fdde7;
  *(undefined1 *)(param_1 + 0x162) = 0;
  *(undefined1 *)((int)param_1 + 0x58a) = 0;
  *(undefined1 *)((int)param_1 + 0x589) = 0;
  uVar3 = (**(code **)(*(int *)param_1[0x14c] + 0xb8))();
  TLabel_set_Visible((int *)piStack_8[0x126],uVar3,extraout_ECX_00);
  cVar1 = (**(code **)(*(int *)piStack_8[0xf2] + 0xb8))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*(int *)piStack_8[0xf3] + 0xb8))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)piStack_8[0xf4] + 0xb8))();
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*(int *)piStack_8[0xf5] + 0xb8))();
        if (cVar1 == '\0') goto LAB_004fdd49;
      }
      FUN_00406310((undefined4 *)&UNK_004fd974,(int *)&puStack_14);
      TLabel_set_Caption(piStack_8[0x14a],puStack_14);
      FUN_00406310((undefined4 *)&UNK_004fd97c,(int *)&puStack_14);
      TLabel_set_Caption(piStack_8[0x14b],puStack_14);
    }
    else {
      FUN_00406310((undefined4 *)&UNK_004fd984,(int *)&puStack_14);
      TLabel_set_Caption(piStack_8[0x14a],puStack_14);
      FUN_00406310((undefined4 *)&UNK_004fd98c,(int *)&puStack_14);
      TLabel_set_Caption(piStack_8[0x14b],puStack_14);
    }
  }
  else {
    FUN_00406310((undefined4 *)&UNK_004fd96c,(int *)&puStack_14);
    TLabel_set_Caption(piStack_8[0x14a],puStack_14);
    TLabel_set_Caption(piStack_8[0x14b],(uint *)0x0);
  }
LAB_004fdd49:
  if (*(char *)(piStack_8[0x15a] + 0x30) == '\0') {
    TLabel_set_Caption(piStack_8[0x14a],(uint *)0x0);
    TLabel_set_Caption(piStack_8[0x14b],(uint *)0x0);
    (**(code **)(*(int *)piStack_8[0xf3] + 0xbc))((int *)piStack_8[0xf3],1);
  }
  (**(code **)(*(int *)piStack_8[0x134] + 0xb4))();
  piStack_8[0x51] = 0x3f0;
  FUN_004fc75c((int)piStack_8,1);
  (**(code **)(*piStack_8 + 0xe8))();
  FUN_004e9ba4(piStack_8);
  uVar4 = (**(code **)(*(int *)piStack_8[0x14c] + 0xb8))();
  (**(code **)(*(int *)piStack_8[0xe6] + 0x60))((int *)piStack_8[0xe6],uVar4);
LAB_004fdde7:
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004fde11;
  puStack_30 = (undefined *)0x4fde01;
  FUN_00403e54((int *)&pbStack_24,2);
  puStack_30 = (undefined *)0x4fde09;
  FUN_00403e30((int *)&puStack_14);
  return;
}


