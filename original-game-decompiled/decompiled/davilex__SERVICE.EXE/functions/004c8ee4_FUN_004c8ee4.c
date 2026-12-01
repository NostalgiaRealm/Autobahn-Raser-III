
/* ==== FUN_004c8ee4 @ 004c8ee4 ==== 
 * signature: undefined FUN_004c8ee4(void)
 * body: 004c8ee4-004c9131
 */

void FUN_004c8ee4(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined1 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_2c = &stack0xfffffffc;
  iStack_18 = 0;
  puStack_24 = (undefined4 *)0x0;
  puStack_30 = &UNK_004c9132;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  piVar3 = &iStack_18;
  piStack_c = param_2;
  iStack_8 = param_1;
  FUN_00406310((undefined4 *)&UNK_004c8ecc,(int *)&puStack_24);
  puStack_20 = puStack_24;
  uStack_1c = 0xb;
  FUN_0040a2bc((byte *)"\\par \\pard\\tx1846\\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0 ",
               &puStack_20,0,piVar3);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\pard\\plain\\lang1043\\f3\\fs24 ");
  iVar1 = (**(code **)(**(int **)(iStack_8 + 0x34) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      (**(code **)(**(int **)(iStack_8 + 0x34) + 0xc))
                (*(int **)(iStack_8 + 0x34),iStack_10,&puStack_24);
      FUN_004040f8(&iStack_18,(undefined4 *)&UNK_004c91b8,puStack_24);
      (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004c91c8);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004c91ec);
  piVar3 = &iStack_18;
  FUN_00406310((undefined4 *)&UNK_004c8ed4,(int *)&puStack_24);
  puStack_20 = puStack_24;
  uStack_1c = 0xb;
  FUN_0040a2bc((byte *)"\\par %s",&puStack_20,0,piVar3);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\lang1043\\f3\\fs24 ");
  FUN_004040f8(&iStack_18,(undefined4 *)&UNK_004c91b8,*(undefined4 **)(iStack_8 + 0x38));
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
  iVar1 = (**(code **)(**(int **)(iStack_8 + 0x3c) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      (**(code **)(**(int **)(iStack_8 + 0x3c) + 0xc))
                (*(int **)(iStack_8 + 0x3c),iStack_10,&puStack_24);
      FUN_004040f8(&iStack_18,(undefined4 *)&UNK_004c91b8,puStack_24);
      (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004c91ec);
  piVar3 = &iStack_18;
  FUN_00406310((undefined4 *)&UNK_004c8edc,(int *)&puStack_24);
  puStack_20 = puStack_24;
  uStack_1c = 0xb;
  FUN_0040a2bc((byte *)"\\par \\plain\\lang1043\\f3\\fs24\\b %s\\plain\\lang1043\\f3\\fs24 ",
               &puStack_20,0,piVar3);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
  puStack_20 = *(undefined4 **)(iStack_8 + 0x40);
  uStack_1c = 0xb;
  FUN_0040a2bc((byte *)"\\par %s\\plain\\lang1043\\f5\\fs24 ",&puStack_20,0,&iStack_18);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\pard\\tx1846\\plain\\f3\\fs24\\cf0 ");
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\pard\\plain\\f3\\fs20\\cf0 ");
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\pard\\tx2560");
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\page");
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004c9139;
  puStack_30 = (undefined *)0x4c9129;
  FUN_00403e30((int *)&puStack_24);
  puStack_30 = (undefined *)0x4c9131;
  FUN_00403e30(&iStack_18);
  return;
}


