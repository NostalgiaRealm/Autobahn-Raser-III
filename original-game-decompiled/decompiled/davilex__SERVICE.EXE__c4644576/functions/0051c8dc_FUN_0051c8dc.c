
/* ==== FUN_0051c8dc @ 0051c8dc ==== 
 * signature: undefined FUN_0051c8dc(void)
 * body: 0051c8dc-0051cadb
 */

void FUN_0051c8dc(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 4;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  puStack_18 = &UNK_0051cafe;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_20 = (undefined1 *)0x51c90e;
  iStack_8 = param_1;
  cVar3 = (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  if (cVar3 == '\0') {
    puStack_20 = (undefined1 *)0x51c92e;
    FUN_00403f70(&iStack_10,0x51cb28);
    uVar4 = extraout_ECX_00;
  }
  else {
    puStack_20 = (undefined1 *)0x51c91f;
    FUN_00403f70(&iStack_10,0x51cb14);
    uVar4 = extraout_ECX;
  }
  puStack_20 = (undefined1 *)0x51c93a;
  piStack_c = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',uVar4);
  puStack_24 = &UNK_0051cadc;
  puStack_28 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_28;
  puStack_20 = &stack0xfffffffc;
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x304) + 0xb4))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"BusinessSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x308) + 0xb4))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"PersonalSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x30c) + 0xb4))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"HobbySoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x310) + 0xb4))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"CourseSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x314) + 0xb4))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"GamesSoftware");
  }
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x318) + 0xb4))();
  if (cVar3 != '\0') {
    (**(code **)(*piStack_c + 0x34))(piStack_c,"KidsSoftware");
  }
  FUN_0051c674(iStack_8);
  FUN_00490a54(*(undefined4 *)(*(int *)(iStack_8 + 0x328) + 0x40),&puStack_14);
  piVar1 = *(int **)(*(int *)(iStack_8 + 0x328) + 0x40);
  iVar2 = *piVar1;
  (**(code **)(iVar2 + 0x6c))(piVar1,&puStack_18,iVar2,puStack_14);
  uVar5 = 0;
  piVar1 = *(int **)(*(int *)(iStack_8 + 0x328) + 0x24);
  iVar2 = *piVar1;
  (**(code **)(iVar2 + 0x6c))(piVar1,&uStack_1c,iVar2,0,piStack_c,puStack_18);
  uVar4 = uStack_1c;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&puStack_20);
  cVar3 = FUN_004ef2dc(puStack_20,iStack_10,uVar4);
  if (cVar3 == '\0') {
    FUN_004065fc((undefined4 *)&UNK_0051c8d4,(int *)&puStack_28);
    FUN_004cc9f8(puStack_28);
  }
  else {
    FUN_004e71bc(*(undefined4 *)(iStack_8 + 0x328));
    FUN_004065fc((undefined4 *)&UNK_0051c8cc,(int *)&puStack_24);
    FUN_004cc9f8(puStack_24);
  }
  *in_FS_OFFSET = uVar5;
  FUN_004031bc(piStack_c);
  return;
}


