
/* ==== FUN_004e11b0 @ 004e11b0 ==== 
 * signature: undefined FUN_004e11b0(void)
 * body: 004e11b0-004e13e4;004e13ec-004e1406
 */

void FUN_004e11b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *in_FS_OFFSET;
  int iStackY_38;
  int *piVar6;
  int *piVar7;
  int iStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  iVar5 = 6;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puStack_1c = &UNK_004e1407;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  if (*(int *)(param_1 + 0x14) != 0) {
    puStack_24 = (undefined1 *)0x4e11ea;
    uVar1 = FUN_004bdd2c(*(undefined **)(param_1 + 0x14));
    if ((char)uVar1 != '\0') {
      puStack_24 = (undefined1 *)0x4e11fe;
      piVar2 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
      puStack_24 = (undefined1 *)0x4e120d;
      piVar3 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
      puStack_28 = &UNK_004e13e5;
      iStack_2c = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_2c;
      piVar7 = (int *)&stack0xffffffec;
      iStackY_38 = 0x4e1238;
      piVar6 = piVar2;
      puStack_24 = &stack0xfffffffc;
      FUN_004d07bc(*(undefined **)(param_1 + 0x14),&UNK_004e141c,'\0',piVar2,piVar7);
      if (*(int *)(param_1 + 0x18) != 0) {
        iStackY_38 = 0x4e124f;
        FUN_00409c7c(*(undefined **)(param_1 + 0x18),&iStack_20);
        iStackY_38 = 0x4e125a;
        iVar5 = (**(code **)(*piVar2 + 0x50))(piVar2,iStack_20);
        if (iVar5 == -1) {
          iStackY_38 = 0x4e1268;
          uVar1 = FUN_00409920(*(undefined **)(param_1 + 0x18));
          if ((char)uVar1 != '\0') {
            iStackY_38 = 0x4e127a;
            (**(code **)(*piVar2 + 0x34))(piVar2,*(undefined4 *)(param_1 + 0x18));
          }
        }
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        iStackY_38 = 0x4e1291;
        FUN_00409c7c(*(undefined **)(param_1 + 0x1c),(int *)&puStack_24);
        iStackY_38 = 0x4e129c;
        iVar5 = (**(code **)(*piVar2 + 0x50))(piVar2,puStack_24);
        if (iVar5 == -1) {
          iStackY_38 = 0x4e12aa;
          uVar1 = FUN_00409920(*(undefined **)(param_1 + 0x1c));
          if ((char)uVar1 != '\0') {
            iStackY_38 = 0x4e12bc;
            (**(code **)(*piVar2 + 0x34))(piVar2,*(undefined4 *)(param_1 + 0x1c));
          }
        }
      }
      iStackY_38 = 0x4e12c4;
      iVar5 = (**(code **)(*piVar2 + 0x14))();
      uVar4 = iVar5 - 1;
      if (SBORROW4(iVar5,1)) {
        iStackY_38 = 0x4e12ce;
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      if (-1 < (int)uVar4) {
        puStack_1c = (undefined *)(uVar4 + 1);
        puStack_18 = (undefined1 *)0x0;
        do {
          iStackY_38 = 0x4e12ef;
          (**(code **)(*piVar2 + 0xc))(piVar2,puStack_18,&puStack_28);
          iStackY_38 = 0x4e12f7;
          iVar5 = FUN_004ccb00(puStack_28);
          if (iVar5 < 200) {
            iStackY_38 = 0x4e130c;
            (**(code **)(*piVar2 + 0xc))(piVar2,puStack_18,&iStack_2c);
            iStackY_38 = 0x4e1317;
            (**(code **)(*piVar3 + 0x58))(piVar3,iStack_2c);
            iStackY_38 = 0x4e1324;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),0);
            iStackY_38 = 0x4e1332;
            (**(code **)(*piVar2 + 0xc))(piVar2,puStack_18,&stack0xffffffd0);
            iStackY_38 = 0x4e1340;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),piVar7);
            iStackY_38 = 0x4e134d;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),0);
            iStackY_38 = 0x4e135b;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x3c))(*(int **)(param_1 + 0x24),piVar3);
            iStackY_38 = 0x4e1368;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),0);
          }
          else {
            iStackY_38 = 0x4e1377;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),0);
            iStackY_38 = 0x4e1385;
            (**(code **)(*piVar2 + 0xc))(piVar2,puStack_18,&stack0xffffffcc);
            iStackY_38 = 0x4e1393;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),piVar6);
            iStackY_38 = 0x4e13a0;
            FUN_004065fc((undefined4 *)&UNK_004e11a8,&iStackY_38);
            iVar5 = iStackY_38;
            iStackY_38 = 0x4e13ae;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),iVar5);
            iStackY_38 = 0x4e13bb;
            (**(code **)(**(int **)(param_1 + 0x24) + 0x34))(*(int **)(param_1 + 0x24),0);
          }
          puStack_18 = puStack_18 + 1;
          puStack_1c = puStack_1c + -1;
        } while (puStack_1c != (undefined *)0x0);
      }
      *in_FS_OFFSET = (int)piVar6;
      iStack_2c = 0x4e13ec;
      FUN_004031bc(piVar2);
      FUN_004031bc(piVar3);
      return;
    }
  }
  *in_FS_OFFSET = iStack_20;
  puStack_18 = &UNK_004e140e;
  puStack_1c = (undefined *)0x4e1406;
  FUN_00403efc(&iStackY_38,7);
  return;
}


