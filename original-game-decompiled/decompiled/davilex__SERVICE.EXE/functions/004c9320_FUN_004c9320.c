
/* ==== FUN_004c9320 @ 004c9320 ==== 
 * signature: undefined FUN_004c9320(void)
 * body: 004c9320-004c945e
 */

void FUN_004c9320(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  iStack_1c = 0;
  puStack_34 = &UNK_004c945f;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(*param_2 + 0x34))(param_2,"\\par \\plain\\f3\\fs16\\b");
  FUN_00406310((undefined4 *)&UNK_004c57d4,&iStack_1c);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_1c);
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\f3\\fs16");
  iVar1 = FUN_0046d5bc(*(int *)(iStack_8 + 0x44));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_18 = uVar2 + 1;
    iStack_10 = 0;
    do {
      piVar3 = (int *)(**(code **)**(undefined4 **)(iStack_8 + 0x44))
                                (*(undefined4 **)(iStack_8 + 0x44),iStack_10);
      piStack_14 = (int *)FUN_004033b0(piVar3,(int)&PTR_TStrings_vmt_00c_004b3cb4);
      (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004c94b0);
      (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\f3\\fs16\\b");
      piVar3 = &iStack_1c;
      uVar2 = iStack_10 + 1;
      if (SCARRY4(iStack_10,1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      uStack_28 = 0;
      iStack_24 = piStack_14[3];
      uStack_20 = 0xb;
      uStack_2c = uVar2;
      FUN_0040a2bc(&UNK_004c94c0,&uStack_2c,1,piVar3);
      (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_1c);
      (**(code **)(*piStack_c + 0x34))(piStack_c,"\\par \\plain\\f3\\fs16");
      (**(code **)(*piStack_14 + 8))(piStack_14,*(undefined4 *)(iStack_8 + 0x28));
      uVar4 = (**(code **)(*piStack_14 + 0xc))();
      (**(code **)(*piStack_c + 0x3c))(piStack_c,uVar4);
      iStack_10 = iStack_10 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004c9466;
  puStack_34 = (undefined *)0x4c945e;
  FUN_00403e30(&iStack_1c);
  return;
}


