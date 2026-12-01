
/* ==== FUN_00502e4c @ 00502e4c ==== 
 * signature: undefined FUN_00502e4c(void)
 * body: 00502e4c-00503047
 */

void FUN_00502e4c(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  iStack_10 = 0;
  puStack_14 = (undefined *)0x0;
  uStack_18 = 0;
  uStack_1c = 0;
  iStack_20 = 0;
  puStack_28 = &UNK_0050306a;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x502e7a;
  iStack_8 = param_1;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0xb8))();
  if (cVar3 == '\0') {
    puStack_30 = (undefined1 *)0x502e9a;
    FUN_00403ec8(&iStack_10,0x503094);
    uVar4 = extraout_ECX_00;
  }
  else {
    puStack_30 = (undefined1 *)0x502e8b;
    FUN_00403ec8(&iStack_10,0x503080);
    uVar4 = extraout_ECX;
  }
  puStack_30 = (undefined1 *)0x502ea6;
  piStack_c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',uVar4);
  puStack_34 = &UNK_00503048;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x2f8) + 0xb8))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"BusinessSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x2fc) + 0xb8))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"PersonalSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x300) + 0xb8))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"HobbySoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x304) + 0xb8))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"CourseSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x308) + 0xb8))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"GamesSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x30c) + 0xb8))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"KidsSoftware");
  }
  FUN_00502be8(iStack_8);
  FUN_004875c0(*(undefined4 *)(*(int *)(iStack_8 + 0x31c) + 0x40),&puStack_14);
  piVar1 = *(int **)(*(int *)(iStack_8 + 0x31c) + 0x40);
  iVar2 = *piVar1;
  (**(code **)(iVar2 + 0x6c))(piVar1,&uStack_18,iVar2,puStack_14);
  uVar5 = 0;
  piVar1 = *(int **)(*(int *)(iStack_8 + 0x31c) + 0x24);
  iVar2 = *piVar1;
  (**(code **)(iVar2 + 0x6c))(piVar1,&uStack_1c,iVar2,0,piStack_c,uStack_18);
  uVar4 = uStack_1c;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,&iStack_20);
  cVar3 = func_0x004d7800(iStack_20,iStack_10,uVar4);
  if (cVar3 == '\0') {
    FUN_00406310((undefined4 *)&UNK_00502e44,(int *)&puStack_14);
    FUN_004cad94(puStack_14);
  }
  else {
    FUN_004ca4a4(*(undefined4 *)(iStack_8 + 0x31c));
    FUN_00406310((undefined4 *)&UNK_00502e3c,(int *)&puStack_14);
    FUN_004cad94(puStack_14);
  }
  *in_FS_OFFSET = uVar5;
  FUN_00403220(piStack_c);
  return;
}


