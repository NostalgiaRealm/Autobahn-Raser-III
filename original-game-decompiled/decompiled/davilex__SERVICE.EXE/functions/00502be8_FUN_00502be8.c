
/* ==== FUN_00502be8 @ 00502be8 ==== 
 * signature: undefined FUN_00502be8(void)
 * body: 00502be8-00502d48
 */

void FUN_00502be8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  puStack_18 = &UNK_00502d66;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x502c10;
  iStack_8 = param_1;
  piStack_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  puStack_24 = &UNK_00502d49;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_0045c00c((int)piStack_c,(HKEY)&DAT_80000002);
  FUN_0045c164((int)piStack_c,0x502d7c,'\x01');
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x2f8) + 0xb8))();
  FUN_004d839c(uVar1,&puStack_10);
  FUN_0045c518((int)piStack_c,"BusinessSoftware",puStack_10);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x2fc) + 0xb8))();
  FUN_004d839c(uVar1,&puStack_10);
  FUN_0045c518((int)piStack_c,"PersonalSoftware",puStack_10);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x300) + 0xb8))();
  FUN_004d839c(uVar1,&puStack_10);
  FUN_0045c518((int)piStack_c,"HobbySoftware",puStack_10);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x304) + 0xb8))();
  FUN_004d839c(uVar1,&puStack_10);
  FUN_0045c518((int)piStack_c,"CourseSoftware",puStack_10);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x308) + 0xb8))();
  FUN_004d839c(uVar1,&puStack_10);
  FUN_0045c518((int)piStack_c,"GamesSoftware",puStack_10);
  uVar1 = (**(code **)(**(int **)(iStack_8 + 0x30c) + 0xb8))();
  FUN_004d839c(uVar1,&puStack_10);
  FUN_0045c518((int)piStack_c,"KidsSoftware",puStack_10);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_00502d50;
  puStack_24 = (undefined *)0x502d48;
  FUN_00403220(piStack_c);
  return;
}


