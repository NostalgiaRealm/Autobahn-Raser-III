
/* ==== FUN_0051c674 @ 0051c674 ==== 
 * signature: undefined FUN_0051c674(void)
 * body: 0051c674-0051c7d6
 */

void FUN_0051c674(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  puStack_2c = &UNK_0051c7f9;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x51c69e;
  iStack_8 = param_1;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',0);
  puStack_38 = &UNK_0051c7d7;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  FUN_0045f0f8((int)piStack_c,0x51c80c,'\x01');
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x304) + 0xb4))();
  FUN_004efec0(uVar1,&uStack_10);
  FUN_0045f578(piStack_c,"BusinessSoftware",uStack_10);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x308) + 0xb4))();
  FUN_004efec0(uVar1,&uStack_14);
  FUN_0045f578(piStack_c,"PersonalSoftware",uStack_14);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x30c) + 0xb4))();
  FUN_004efec0(uVar1,&uStack_18);
  FUN_0045f578(piStack_c,"HobbySoftware",uStack_18);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x310) + 0xb4))();
  FUN_004efec0(uVar1,&uStack_1c);
  FUN_0045f578(piStack_c,"CourseSoftware",uStack_1c);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x314) + 0xb4))();
  FUN_004efec0(uVar1,&uStack_20);
  FUN_0045f578(piStack_c,"GamesSoftware",uStack_20);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x318) + 0xb4))();
  FUN_004efec0(uVar1,&uStack_24);
  FUN_0045f578(piStack_c,"KidsSoftware",uStack_24);
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_0051c7de;
  puStack_38 = (undefined *)0x51c7d6;
  FUN_004031bc(piStack_c);
  return;
}


