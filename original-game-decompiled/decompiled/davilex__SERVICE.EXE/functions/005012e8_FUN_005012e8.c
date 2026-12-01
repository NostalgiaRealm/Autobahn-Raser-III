
/* ==== FUN_005012e8 @ 005012e8 ==== 
 * signature: undefined FUN_005012e8(void)
 * body: 005012e8-005015f7
 */

void FUN_005012e8(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  byte *pbVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  byte *pbStack_20;
  undefined *puStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_1c = (undefined *)0x0;
  pbStack_20 = (byte *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_28 = &UNK_0050161a;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piStack_10 = (int *)0x0;
  piStack_14 = (int *)0x0;
  puStack_30 = (undefined1 *)0x50131d;
  iStack_8 = param_1;
  FUN_0046f624(-0xb);
  puStack_34 = &UNK_005015f8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  piStack_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  piStack_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  FUN_00406310(&PTR_DAT_005012e0,(int *)&puStack_1c);
  (**(code **)(*piStack_10 + 0x34))(piStack_10,puStack_1c);
  cVar3 = FUN_004ca744(*(int *)(iStack_8 + 0x37c));
  if (cVar3 == '\0') {
    FUN_004ca624(*(int *)(iStack_8 + 0x380),(int *)&puStack_1c);
    pcVar6 = FUN_00501630;
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x380) + 0x24);
    puVar7 = puStack_1c;
    (**(code **)(*piVar1 + 0x6c))(piVar1,&pbStack_20);
    pbVar5 = pbStack_20;
    FUN_0040416c((int *)&puStack_18,3);
  }
  else {
    FUN_004ca624(*(int *)(iStack_8 + 0x37c),(int *)&puStack_1c);
    pcVar6 = FUN_00501630;
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x37c) + 0x24);
    puVar7 = puStack_1c;
    (**(code **)(*piVar1 + 0x6c))(piVar1,&pbStack_20);
    pbVar5 = pbStack_20;
    FUN_0040416c((int *)&puStack_18,3);
  }
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x24),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x20),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x1c),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x28),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x2c),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x30),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x38),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x44),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x50),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x40),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x3c),(int *)&puStack_1c);
  (**(code **)(*piStack_14 + 0x34))(piStack_14,puStack_1c);
  uVar4 = FUN_0048e60c(*(int **)(*(int *)(iStack_8 + 0x380) + 0x5c));
  if ((char)uVar4 != '\0') {
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x380) + 0x5c);
    (**(code **)(*piVar1 + 0x6c))(piVar1,&puStack_1c);
    if (puStack_1c != (undefined *)0x0) {
      piVar1 = *(int **)(*(int *)(iStack_8 + 0x380) + 0x5c);
      iVar2 = *piVar1;
      (**(code **)(iVar2 + 0x6c))(piVar1,&puStack_1c,iVar2,piStack_14);
      piVar1 = *(int **)(*(int *)(iStack_8 + 0x380) + 0x40);
      iVar2 = *piVar1;
      (**(code **)(iVar2 + 0x6c))(piVar1,&pbStack_20,iVar2,0,puStack_1c);
      uStack_9 = FUN_004cb4a8(pbStack_20,piStack_10,puStack_18,(int *)pbVar5,(uint *)pcVar6,puVar7);
      goto LAB_005015d5;
    }
  }
  FUN_00406310((undefined4 *)PTR_PTR_0050a578,(int *)&puStack_1c);
  FUN_0046dfe0(puStack_1c,5,1);
  uStack_9 = 0;
LAB_005015d5:
  *in_FS_OFFSET = pbVar5;
  FUN_00403220(piStack_14);
  FUN_00403220(piStack_10);
  FUN_0046f638();
  return;
}


