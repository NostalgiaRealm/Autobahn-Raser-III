
/* ==== FUN_00516974 @ 00516974 ==== 
 * signature: undefined FUN_00516974(void)
 * body: 00516974-00516a6e;00516a76-00516ab9
 */

void FUN_00516974(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  puStack_18 = (undefined *)0x0;
  puStack_1c = (undefined *)0x0;
  puStack_20 = (undefined *)0x0;
  puStack_28 = &UNK_00516aba;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_c = 0;
  puStack_30 = (undefined1 *)0x5169ab;
  iStack_8 = param_1;
  FUN_004065fc((undefined4 *)&UNK_0051695c,(int *)(*(int *)(param_1 + 0x510) + 0x58));
  puStack_30 = (undefined1 *)0x5169be;
  TOpenDialog_set_InitialDir(*(undefined4 *)(iStack_8 + 0x510),&UNK_00516ad0);
  puStack_30 = (undefined1 *)0x5169cc;
  cVar3 = (**(code **)(**(int **)(iStack_8 + 0x510) + 0x3c))();
  if (cVar3 != '\0') {
    puStack_30 = (undefined1 *)0x5169dd;
    FUN_00477434(-0xb);
    puStack_34 = &UNK_00516a6f;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    puStack_30 = &stack0xfffffffc;
    FUN_0051665c(iStack_8);
    piVar1 = *(int **)(*(int *)(iStack_8 + 0x584) + 0x1c);
    (**(code **)(*piVar1 + 0x6c))(piVar1,&iStack_10);
    iVar2 = iStack_10;
    TOpenDialog_get_FileName(*(undefined4 *)(iStack_8 + 0x510),&iStack_14);
    cVar3 = FUN_0051680c(iStack_8,iStack_14,iVar2);
    if (cVar3 == '\0') {
      FUN_004065fc((undefined4 *)&UNK_0051696c,(int *)&puStack_1c);
      FUN_004cc9f8(puStack_1c);
    }
    else {
      FUN_004065fc((undefined4 *)&UNK_00516964,(int *)&puStack_18);
      FUN_004cc9f8(puStack_18);
      uStack_c = CONCAT13(1,(undefined3)uStack_c);
    }
    *in_FS_OFFSET = uStack_38;
    puStack_30 = (undefined1 *)0x516a8f;
    puStack_34 = (undefined *)0x516a6e;
    FUN_00477448();
    return;
  }
  puStack_30 = (undefined1 *)0x516a83;
  FUN_004065fc((undefined4 *)&UNK_0051696c,(int *)&puStack_20);
  puStack_30 = (undefined1 *)0x516a8b;
  FUN_004cc9f8(puStack_20);
  uStack_c = uStack_c & 0xffffff;
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00516ac1;
  puStack_28 = (undefined *)0x516aa9;
  FUN_00403efc((int *)&puStack_20,3);
  puStack_28 = (undefined *)0x516ab1;
  FUN_00403ed8(&iStack_14);
  puStack_28 = (undefined *)0x516ab9;
  FUN_00403ed8(&iStack_10);
  return;
}


