
/* ==== FUN_004fce40 @ 004fce40 ==== 
 * signature: undefined FUN_004fce40(void)
 * body: 004fce40-004fcf38;004fcf4f-004fcf71
 */

void FUN_004fce40(int param_1,undefined *param_2,char *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined *puStack_18;
  undefined1 uStack_11;
  char *pcStack_10;
  undefined *puStack_c;
  int iStack_8;
  
  puStack_18 = (undefined *)0x0;
  puStack_28 = (undefined1 *)0x4fce5f;
  pcStack_10 = param_3;
  puStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404260((int)param_2);
  puStack_28 = (undefined1 *)0x4fce67;
  FUN_00404260((int)pcStack_10);
  puStack_2c = &UNK_004fcf72;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_11 = 0;
  puStack_34 = (undefined1 *)0x4fce81;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_0040953c(puStack_c);
  if ((char)uVar2 != '\0') {
    puStack_34 = (undefined1 *)0x4fce8d;
    bVar1 = FUN_00409698(puStack_c);
    if (!bVar1) {
      puStack_34 = (undefined1 *)0x4fce9e;
      FUN_00406310((undefined4 *)&UNK_004fce38,(int *)&puStack_18);
      puStack_34 = (undefined1 *)0x4fcea6;
      FUN_004cad10(puStack_18);
      goto LAB_004fcf4f;
    }
  }
  puStack_38 = &UNK_004fcf39;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  (**(code **)(**(int **)(iStack_8 + 0x500) + 0x4c))(*(int **)(iStack_8 + 0x500),puStack_c);
  TAbZipper_set_AutoSave(*(undefined4 *)(iStack_8 + 0x500),0);
  TAbZipper_set_BaseDirectory(*(int *)(iStack_8 + 0x500),pcStack_10);
  FUN_004f4790(*(undefined4 *)(iStack_8 + 0x500),&UNK_004fcf8c,0x3f);
  FUN_004f48c0(*(undefined4 *)(iStack_8 + 0x500));
  (**(code **)(**(int **)(iStack_8 + 0x500) + 0x4c))(*(int **)(iStack_8 + 0x500),0);
  uStack_11 = *(int *)(iStack_8 + 0x584) == 0;
  *in_FS_OFFSET = uStack_3c;
LAB_004fcf4f:
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_004fcf79;
  puStack_2c = (undefined *)0x4fcf64;
  FUN_00403e30((int *)&puStack_18);
  puStack_2c = (undefined *)0x4fcf71;
  FUN_00403e54((int *)&pcStack_10,2);
  return;
}


