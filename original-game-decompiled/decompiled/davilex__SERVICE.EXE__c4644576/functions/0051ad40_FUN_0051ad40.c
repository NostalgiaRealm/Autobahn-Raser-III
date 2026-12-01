
/* ==== FUN_0051ad40 @ 0051ad40 ==== 
 * signature: undefined FUN_0051ad40(void)
 * body: 0051ad40-0051b050
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051ad40(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *in_FS_OFFSET;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined *puStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  iVar3 = 0xc;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puStack_18 = &UNK_0051b073;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  piStack_10 = (int *)0x0;
  piStack_14 = (int *)0x0;
  puStack_20 = (undefined1 *)0x51ad74;
  iStack_8 = param_1;
  FUN_00477434(-0xb);
  puStack_24 = &UNK_0051b051;
  puStack_28 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_28;
  puStack_2c = (undefined1 *)0x51ad8e;
  puStack_20 = &stack0xfffffffc;
  piStack_14 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  puStack_2c = (undefined1 *)0x51ad9d;
  piStack_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  puStack_2c = (undefined1 *)0x51adad;
  FUN_004065fc((undefined4 *)&UNK_0051ad38,&iStack_1c);
  puStack_2c = (undefined1 *)0x51adb8;
  (**(code **)(*piStack_10 + 0x34))(piStack_10,iStack_1c);
  puStack_2c = (undefined1 *)0x51adc6;
  cVar2 = FUN_004e745c(*(undefined4 *)(iStack_8 + 0x388));
  if (cVar2 == '\0') {
    puStack_2c = (undefined1 *)0x51ae1a;
    FUN_004e733c(*(undefined4 *)(iStack_8 + 0x38c),&puStack_28);
    puStack_2c = puStack_28;
    puStack_30 = &UNK_0051b08c;
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x38c) + 0x24);
    puStack_34 = (undefined1 *)0x51ae36;
    (**(code **)(*piVar1 + 0x6c))(piVar1,&puStack_2c);
    puStack_34 = puStack_2c;
    piStack_38 = (int *)0x51ae46;
    FUN_00404234((int *)&puStack_18,3);
  }
  else {
    puStack_2c = (undefined1 *)0x51addb;
    FUN_004e733c(*(undefined4 *)(iStack_8 + 0x388),&puStack_20);
    puStack_2c = puStack_20;
    puStack_30 = &UNK_0051b08c;
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x388) + 0x24);
    puStack_34 = (undefined1 *)0x51adf7;
    (**(code **)(*piVar1 + 0x6c))(piVar1,&puStack_24);
    puStack_34 = puStack_24;
    piStack_38 = (int *)0x51ae07;
    FUN_00404234((int *)&puStack_18,3);
  }
  piStack_38 = (int *)0x51ae5a;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x24),(int *)&puStack_30);
  piStack_38 = (int *)0x51ae65;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_30);
  piStack_38 = (int *)0x51ae79;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x20),(int *)&puStack_34);
  piStack_38 = (int *)0x51ae84;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_34);
  piStack_38 = (int *)0x51ae98;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x1c),(int *)&piStack_38);
  piVar1 = piStack_38;
  piStack_38 = (int *)0x51aea3;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,piVar1);
  piStack_38 = (int *)0x51aeb7;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x28),&iStack_3c);
  piStack_38 = (int *)0x51aec2;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_3c);
  piStack_38 = (int *)0x51aed6;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x2c),&iStack_40);
  piStack_38 = (int *)0x51aee1;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_40);
  piStack_38 = (int *)0x51aef5;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x30),&iStack_44);
  piStack_38 = (int *)0x51af00;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_44);
  piStack_38 = (int *)0x51af14;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x38),&iStack_48);
  piStack_38 = (int *)0x51af1f;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_48);
  piStack_38 = (int *)0x51af33;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x44),&iStack_4c);
  piStack_38 = (int *)0x51af3e;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_4c);
  piStack_38 = (int *)0x51af52;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x50),&iStack_50);
  piStack_38 = (int *)0x51af5d;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_50);
  piStack_38 = (int *)0x51af71;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x40),&iStack_54);
  piStack_38 = (int *)0x51af7c;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_54);
  piStack_38 = (int *)0x51af90;
  FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x3c),&iStack_58);
  piStack_38 = (int *)0x51af9b;
  (**(code **)(*piStack_14 + 0x34))(piStack_14,iStack_58);
  piStack_38 = (int *)0x51afac;
  cVar2 = FUN_00498610(*(undefined4 *)(*(int *)(iStack_8 + 0x38c) + 0x5c));
  if (cVar2 != '\0') {
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x38c) + 0x5c);
    piStack_38 = (int *)0x51afc4;
    (**(code **)(*piVar1 + 0x6c))(piVar1,&iStack_5c);
    if (iStack_5c != 0) {
      piStack_38 = piStack_14;
      piVar1 = *(int **)(*(int *)(iStack_8 + 0x38c) + 0x5c);
      iStack_3c = 0x51b003;
      (**(code **)(*piVar1 + 0x6c))(piVar1,&iStack_64);
      iStack_3c = iStack_64;
      iStack_40 = 0;
      piVar1 = *(int **)(*(int *)(iStack_8 + 0x38c) + 0x40);
      iStack_44 = 0x51b01d;
      (**(code **)(*piVar1 + 0x6c))(piVar1,&uStack_68);
      iStack_44 = 0x51b02b;
      uStack_9 = FUN_004cd12c(uStack_68,piStack_10,puStack_18);
      goto LAB_0051b02e;
    }
  }
  piStack_38 = (int *)0x0;
  iStack_3c = 0x51afd9;
  FUN_004065fc(_DAT_00524218,&iStack_60);
  iStack_3c = 0x51afe5;
  FUN_00475b5c(iStack_60,5,1);
  uStack_9 = 0;
LAB_0051b02e:
  *in_FS_OFFSET = (int)piStack_38;
  puStack_30 = &UNK_0051b058;
  puStack_34 = (undefined1 *)0x51b043;
  FUN_004031bc(piStack_14);
  puStack_34 = (undefined1 *)0x51b04b;
  FUN_004031bc(piStack_10);
  puStack_34 = (undefined1 *)0x51b050;
  FUN_00477448();
  return;
}


