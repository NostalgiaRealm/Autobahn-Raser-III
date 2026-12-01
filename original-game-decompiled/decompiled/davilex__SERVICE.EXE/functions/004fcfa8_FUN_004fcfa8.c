
/* ==== FUN_004fcfa8 @ 004fcfa8 ==== 
 * signature: undefined FUN_004fcfa8(void)
 * body: 004fcfa8-004fd0a4;004fd0ac-004fd0e2
 */

void FUN_004fcfa8(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  undefined *puStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  iStack_14 = 0;
  puStack_1c = &UNK_004fd0e3;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_9 = 0;
  puStack_24 = (undefined1 *)0x4fcfe1;
  iStack_8 = param_1;
  FUN_00406310((undefined4 *)&UNK_004fcf90,(int *)(*(int *)(param_1 + 0x504) + 0x54));
  puStack_24 = (undefined1 *)0x4fcff4;
  TOpenDialog_set_InitialDir(*(undefined4 *)(iStack_8 + 0x504),&UNK_004fd0fc);
  puStack_24 = (undefined1 *)0x4fd002;
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x504) + 0x3c))();
  if (cVar3 != '\0') {
    puStack_24 = (undefined1 *)0x4fd013;
    FUN_0046f624(-0xb);
    puStack_28 = &UNK_004fd0a5;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    puStack_24 = &stack0xfffffffc;
    FUN_004fcc90(iStack_8);
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x568) + 0x1c);
    (**(code **)(*piVar1 + 0x6c))(piVar1,&puStack_10);
    puVar2 = puStack_10;
    TOpenDialog_get_FileName(*(undefined4 *)(iStack_8 + 0x504),&iStack_14);
    cVar3 = FUN_004fce40(iStack_8,iStack_14,puVar2);
    if (cVar3 == '\0') {
      FUN_00406310((undefined4 *)&UNK_004fcfa0,(int *)&puStack_10);
      FUN_004cad94(puStack_10);
    }
    else {
      FUN_00406310((undefined4 *)&UNK_004fcf98,(int *)&puStack_10);
      FUN_004cad94(puStack_10);
      uStack_9 = 1;
    }
    *in_FS_OFFSET = uStack_2c;
    puStack_24 = (undefined1 *)0x4fd0c5;
    puStack_28 = (undefined *)0x4fd0a4;
    FUN_0046f638();
    return;
  }
  puStack_24 = (undefined1 *)0x4fd0b9;
  FUN_00406310((undefined4 *)&UNK_004fcfa0,(int *)&puStack_10);
  puStack_24 = (undefined1 *)0x4fd0c1;
  FUN_004cad94(puStack_10);
  uStack_9 = 0;
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_004fd0ea;
  puStack_1c = (undefined *)0x4fd0da;
  FUN_00403e30(&iStack_14);
  puStack_1c = (undefined *)0x4fd0e2;
  FUN_00403e30((int *)&puStack_10);
  return;
}


