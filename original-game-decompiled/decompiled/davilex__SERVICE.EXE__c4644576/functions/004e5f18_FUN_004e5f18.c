
/* ==== FUN_004e5f18 @ 004e5f18 ==== 
 * signature: undefined FUN_004e5f18(void)
 * body: 004e5f18-004e605e
 */

void FUN_004e5f18(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_34 = &stack0xfffffffc;
  iStack_20 = 0;
  iStack_1c = 0;
  puStack_38 = &UNK_004e605f;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\plain\\f3\\fs16\\b");
  FUN_004065fc((undefined4 *)&UNK_004e2138,&iStack_1c);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_1c);
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\f3\\fs16");
  iVar1 = FUN_00474cdc(*(int *)(iStack_8 + 0x44));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_18 = uVar2 + 1;
    iStack_10 = 0;
    do {
      piVar3 = (int *)(**(code **)**(undefined4 **)(iStack_8 + 0x44))
                                (*(undefined4 **)(iStack_8 + 0x44),iStack_10);
      piStack_14 = (int *)FUN_0040334c(piVar3,(int)&PTR_TStrings_vmt_00c_004cf0b8);
      (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004e60b0);
      (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\f3\\fs16\\b");
      piVar3 = &iStack_20;
      uVar2 = iStack_10 + 1;
      if (SCARRY4(iStack_10,1)) {
        uVar2 = thunk_FUN_00402868(uVar2);
      }
      uStack_2c = 0;
      iStack_28 = piStack_14[3];
      uStack_24 = 0xb;
      uStack_30 = uVar2;
      FUN_0040a7a0(&UNK_004e60c0,&uStack_30,1,piVar3);
      (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
      (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\f3\\fs16");
      (**(code **)(*piStack_14 + 8))(piStack_14,*(undefined4 *)(iStack_8 + 0x28));
      uVar4 = (**(code **)(*piStack_14 + 0xc))();
      (**(code **)(*piStack_c + 0x3c))(piStack_c,uVar4);
      iStack_10 = iStack_10 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_004e6066;
  puStack_38 = (undefined *)0x4e605e;
  FUN_00403efc(&iStack_20,2);
  return;
}


