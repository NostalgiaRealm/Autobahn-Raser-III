
/* ==== FUN_0051680c @ 0051680c ==== 
 * signature: undefined FUN_0051680c(void)
 * body: 0051680c-00516904;0051691b-0051693d
 */

void FUN_0051680c(int param_1,undefined *param_2,char *param_3)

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
  puStack_28 = (undefined1 *)0x51682b;
  pcStack_10 = param_3;
  puStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404328((int)param_2);
  puStack_28 = (undefined1 *)0x516833;
  FUN_00404328((int)pcStack_10);
  puStack_2c = &UNK_0051693e;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_11 = 0;
  puStack_34 = (undefined1 *)0x51684d;
  puStack_28 = &stack0xfffffffc;
  uVar2 = FUN_00409920(puStack_c);
  if ((char)uVar2 != '\0') {
    puStack_34 = (undefined1 *)0x516859;
    bVar1 = FUN_00409a88(puStack_c);
    if (!bVar1) {
      puStack_34 = (undefined1 *)0x51686a;
      FUN_004065fc((undefined4 *)&UNK_00516804,(int *)&puStack_18);
      puStack_34 = (undefined1 *)0x516872;
      FUN_004cc974(puStack_18);
      goto LAB_0051691b;
    }
  }
  puStack_38 = &UNK_00516905;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  (**(code **)(**(int **)(iStack_8 + 0x50c) + 0x4c))(*(int **)(iStack_8 + 0x50c),puStack_c);
  TAbZipper_set_AutoSave(*(undefined4 *)(iStack_8 + 0x50c),0);
  TAbZipper_set_BaseDirectory(*(int *)(iStack_8 + 0x50c),pcStack_10);
  FUN_0050e624(*(undefined4 *)(iStack_8 + 0x50c),&UNK_00516958,0x3f);
  FUN_0050e78c(*(int **)(iStack_8 + 0x50c));
  (**(code **)(**(int **)(iStack_8 + 0x50c) + 0x4c))(*(int **)(iStack_8 + 0x50c),0);
  uStack_11 = *(int *)(iStack_8 + 0x5a0) == 0;
  *in_FS_OFFSET = uStack_3c;
LAB_0051691b:
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00516945;
  puStack_2c = (undefined *)0x516930;
  FUN_00403ed8((int *)&puStack_18);
  puStack_2c = (undefined *)0x51693d;
  FUN_00403efc((int *)&pcStack_10,2);
  return;
}


