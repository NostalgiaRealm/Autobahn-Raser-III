
/* ==== FUN_00518c98 @ 00518c98 ==== 
 * signature: undefined FUN_00518c98(void)
 * body: 00518c98-00518d8a
 */

void FUN_00518c98(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_1c = 0;
  puStack_18 = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  puStack_2c = &UNK_00518d8b;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iStack_c = param_2;
  iStack_8 = param_1;
  iStack_10 = FUN_004aa288(param_2);
  FUN_004a9dfc(iStack_10,iStack_8);
  uVar2 = FUN_00403334(*(int **)(iStack_8 + 4),(int)&PTR_TAppObj_vmt_000_004e1e74);
  if ((char)uVar2 == '\0') {
    piVar1 = *(int **)(*(int *)(iStack_8 + 4) + 0x20);
    (**(code **)(*piVar1 + 0x6c))(piVar1,&puStack_18);
    FUN_004a9d5c(iStack_10,puStack_18);
  }
  else {
    FUN_004503b0(*(int *)PTR_DAT_00524514,(int *)&puStack_14);
    FUN_004a9d5c(iStack_10,puStack_14);
  }
  (**(code **)(**(int **)(iStack_10 + 8) + 0x34))
            (*(int **)(iStack_10 + 8),*(undefined4 *)(iStack_8 + 8));
  (**(code **)(**(int **)(iStack_10 + 8) + 0x34))
            (*(int **)(iStack_10 + 8),*(undefined4 *)(iStack_8 + 0xc));
  uStack_24 = *(undefined4 *)(iStack_8 + 0x10);
  uStack_20 = 0;
  FUN_0040a7a0(&UNK_00518da0,&uStack_24,0,&iStack_1c);
  (**(code **)(**(int **)(iStack_10 + 8) + 0x34))(*(int **)(iStack_10 + 8),iStack_1c);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00518d92;
  puStack_2c = (undefined *)0x518d8a;
  FUN_00403efc(&iStack_1c,3);
  return;
}


