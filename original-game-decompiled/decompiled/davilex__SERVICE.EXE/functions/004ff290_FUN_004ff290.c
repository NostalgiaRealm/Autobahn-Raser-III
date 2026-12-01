
/* ==== FUN_004ff290 @ 004ff290 ==== 
 * signature: undefined FUN_004ff290(void)
 * body: 004ff290-004ff377
 */

void FUN_004ff290(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_24 = &UNK_004ff378;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_c = param_2;
  iStack_8 = param_1;
  iStack_10 = FUN_004a1620(param_2);
  FUN_004a1214(iStack_10,iStack_8);
  uVar2 = FUN_00403398(*(int **)(iStack_8 + 4),(int)&PTR_LAB_0048bbdf_1_004c5574);
  if ((char)uVar2 == '\0') {
    piVar1 = *(int **)(*(int *)(iStack_8 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x6c))(piVar1,&puStack_14);
    FUN_004a1174(iStack_10,puStack_14);
  }
  else {
    FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&puStack_14);
    FUN_004a1174(iStack_10,puStack_14);
  }
  (**(code **)(**(int **)(iStack_10 + 8) + 0x34))
            (*(int **)(iStack_10 + 8),*(undefined4 *)(iStack_8 + 8));
  (**(code **)(**(int **)(iStack_10 + 8) + 0x34))
            (*(int **)(iStack_10 + 8),*(undefined4 *)(iStack_8 + 0xc));
  uStack_1c = *(undefined4 *)(iStack_8 + 0x10);
  uStack_18 = 0;
  FUN_0040a2bc(&UNK_004ff38c,&uStack_1c,0,(int *)&puStack_14);
  (**(code **)(**(int **)(iStack_10 + 8) + 0x34))(*(int **)(iStack_10 + 8),puStack_14);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004ff37f;
  puStack_24 = (undefined *)0x4ff377;
  FUN_00403e30((int *)&puStack_14);
  return;
}


