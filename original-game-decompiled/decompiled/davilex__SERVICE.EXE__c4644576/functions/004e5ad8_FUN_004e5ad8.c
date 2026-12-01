
/* ==== FUN_004e5ad8 @ 004e5ad8 ==== 
 * signature: undefined FUN_004e5ad8(void)
 * body: 004e5ad8-004e5d2b
 */

void FUN_004e5ad8(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int iStackY_4c;
  int iStackY_48;
  undefined4 uStackY_44;
  undefined4 *puStackY_40;
  int iStackY_3c;
  int iStackY_38;
  int iStackY_34;
  undefined4 uStackY_30;
  undefined4 *puStackY_2c;
  int iStackY_28;
  int iStackY_24;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  iVar2 = 9;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puStack_18 = &UNK_004e5d2c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStackY_24 = 0x4e5b0d;
  FUN_004065fc((undefined4 *)&UNK_004e5ac0,&iStackY_24);
  iVar2 = iStackY_24;
  uStack_1c = CONCAT31(uStack_1c._1_3_,0xb);
  iStackY_24 = 0x4e5b26;
  FUN_0040a7a0("\\par \\pard\\tx1846\\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0 ",
               &stack0xffffffe0,0,iVar2);
  (**(code **)(*param_2 + 0x34))(param_2,puStack_18);
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\pard\\plain\\lang1043\\f3\\fs24 ");
  iVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x14))();
  uVar1 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (-1 < (int)uVar1) {
    puStack_14 = (undefined1 *)(uVar1 + 1);
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x34) + 0xc))(*(int **)(param_1 + 0x34),iVar2,&puStackY_2c);
      FUN_004041c0(&iStackY_28,(undefined4 *)&UNK_004e5db0,puStackY_2c);
      (**(code **)(*param_2 + 0x34))(param_2,iStackY_28);
      iVar2 = iVar2 + 1;
      puStack_14 = puStack_14 + -1;
    } while (puStack_14 != (undefined1 *)0x0);
  }
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_004e5dc0);
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_004e5de4);
  iStackY_24 = 0x4e5bc1;
  FUN_004065fc((undefined4 *)&UNK_004e5ac8,&iStackY_34);
  uStack_1c = CONCAT31(uStack_1c._1_3_,0xb);
  iStackY_24 = 0x4e5bda;
  FUN_0040a7a0("\\par %s",&stack0xffffffe0,0,iStackY_34);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_30);
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\plain\\lang1043\\f3\\fs24 ");
  FUN_004041c0(&iStackY_38,(undefined4 *)&UNK_004e5db0,*(undefined4 **)(param_1 + 0x38));
  (**(code **)(*param_2 + 0x34))(param_2,iStackY_38);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))();
  uVar1 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  if (-1 < (int)uVar1) {
    puStack_14 = (undefined1 *)(uVar1 + 1);
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))(*(int **)(param_1 + 0x3c),iVar2,&puStackY_40);
      FUN_004041c0(&iStackY_3c,(undefined4 *)&UNK_004e5db0,puStackY_40);
      (**(code **)(*param_2 + 0x34))(param_2,iStackY_3c);
      iVar2 = iVar2 + 1;
      puStack_14 = puStack_14 + -1;
    } while (puStack_14 != (undefined1 *)0x0);
  }
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_004e5de4);
  iStackY_24 = 0x4e5c86;
  FUN_004065fc((undefined4 *)&UNK_004e5ad0,&iStackY_48);
  uStack_1c._0_1_ = 0xb;
  iStackY_24 = 0x4e5c9f;
  FUN_0040a7a0("\\par \\plain\\lang1043\\f3\\fs24\\b %s\\plain\\lang1043\\f3\\fs24 ",
               &stack0xffffffe0,0,iStackY_48);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_44);
  uStack_1c = CONCAT31(uStack_1c._1_3_,0xb);
  iStackY_24 = 0x4e5cca;
  FUN_0040a7a0("\\par %s\\plain\\lang1043\\f5\\fs24 ",&stack0xffffffe0,0,
               *(undefined4 *)(param_1 + 0x40));
  (**(code **)(*param_2 + 0x34))(param_2,iStackY_4c);
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\pard\\tx1846\\plain\\f3\\fs24\\cf0 ");
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\pard\\plain\\f3\\fs20\\cf0 ");
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\pard\\tx2560");
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\page");
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004e5d33;
  puStack_18 = (undefined *)0x4e5d23;
  FUN_00403efc(&iStackY_4c,0xb);
  puStack_18 = (undefined *)0x4e5d2b;
  FUN_00403ed8((int *)&puStack_18);
  return;
}


