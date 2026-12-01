
/* ==== TfrmENews.FormShow @ 0050282c ==== 
 * signature: undefined TfrmENews.FormShow(void)
 * body: 0050282c-00502a0f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmENews_FormShow(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  byte *pbStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  puStack_1c = &UNK_00502a2d;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(param_1 + 0x144) = 0x3f2;
  puStack_24 = (undefined1 *)0x502869;
  uStack_10 = param_2;
  iStack_8 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x31c) + 0x40) + 0x44))();
  puStack_24 = (undefined1 *)0x502883;
  FUN_00491a18(*(int **)(iStack_8 + 0x2e8),*(int **)(*(int *)(iStack_8 + 0x31c) + 0x24));
  puStack_24 = (undefined1 *)0x50289d;
  FUN_004e39f8(*(int *)(iStack_8 + 0x2ec),*(int *)(*(int *)(iStack_8 + 0x31c) + 0x40));
  puStack_24 = (undefined1 *)0x5028b7;
  FUN_00491a18(*(int **)(iStack_8 + 0x2f0),*(int **)(*(int *)(iStack_8 + 0x31c) + 0x40));
  puStack_24 = (undefined1 *)0x5028c3;
  piStack_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  puStack_28 = &UNK_00502a10;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0045c00c((int)piStack_c,(HKEY)&DAT_80000002);
  cVar1 = FUN_0045c164((int)piStack_c,0x502a40,'\0');
  if (cVar1 != '\0') {
    FUN_0045c544((int)piStack_c,"BusinessSoftware",(int *)&pbStack_14);
    uVar2 = FUN_004d8308(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x2f8) + 0xbc))(*(int **)(iStack_8 + 0x2f8),uVar2);
    FUN_0045c544((int)piStack_c,"PersonalSoftware",(int *)&pbStack_14);
    uVar2 = FUN_004d8308(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x2fc) + 0xbc))(*(int **)(iStack_8 + 0x2fc),uVar2);
    FUN_0045c544((int)piStack_c,"HobbySoftware",(int *)&pbStack_14);
    uVar2 = FUN_004d8308(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x300) + 0xbc))(*(int **)(iStack_8 + 0x300),uVar2);
    FUN_0045c544((int)piStack_c,"CourseSoftware",(int *)&pbStack_14);
    uVar2 = FUN_004d8308(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x304) + 0xbc))(*(int **)(iStack_8 + 0x304),uVar2);
    FUN_0045c544((int)piStack_c,"GamesSoftware",(int *)&pbStack_14);
    uVar2 = FUN_004d8308(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x308) + 0xbc))(*(int **)(iStack_8 + 0x308),uVar2);
    FUN_0045c544((int)piStack_c,"KidsSoftware",(int *)&pbStack_14);
    uVar2 = FUN_004d8308(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x30c) + 0xbc))(*(int **)(iStack_8 + 0x30c),uVar2);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00502a17;
  puStack_28 = (undefined *)0x502a0f;
  FUN_00403220(piStack_c);
  return;
}


