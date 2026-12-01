
/* ==== FUN_00489748 @ 00489748 ==== 
 * signature: undefined FUN_00489748(void)
 * body: 00489748-004898a2
 */

void FUN_00489748(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  undefined *puStack_128;
  undefined1 *puStack_124;
  byte abStack_120 [256];
  int iStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_124 = &stack0xfffffffc;
  iStack_20 = 0;
  puStack_128 = &UNK_004898a3;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  puVar1 = &stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_1[2] != 0) {
    FUN_00403168(*param_1,abStack_120);
    FUN_00402d08(abStack_120,&UNK_004898b0);
    FUN_00402d08(abStack_120,&UNK_004898cc);
    FUN_00404050(&iStack_20,abStack_120);
    FUN_00403e14(iStack_20);
    puVar1 = puStack_124;
  }
  puStack_124 = puVar1;
  uVar2 = piStack_c[2] - 1;
  if (SBORROW4(piStack_c[2],1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      puStack_18 = (undefined4 *)FUN_00411edc(piStack_c,iStack_10);
      (*(code *)*puStack_18)(puStack_18,piStack_8);
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar3 = FUN_00489bf4((int)piStack_8);
  uVar2 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      piStack_14 = (int *)FUN_00489bc4(piStack_8,iStack_10);
      *(undefined1 *)(piStack_14 + 1) = 1;
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  FUN_004895bc(piStack_8);
  iVar3 = FUN_00489bf4((int)piStack_8);
  uVar2 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      piStack_14 = (int *)FUN_00489bc4(piStack_8,iStack_10);
      (**(code **)(*piStack_14 + 4))();
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  FUN_00489c14(piStack_8);
  *in_FS_OFFSET = uStack_12c;
  puStack_124 = &UNK_004898aa;
  puStack_128 = (undefined *)0x4898a2;
  FUN_00403e30(&iStack_20);
  return;
}


