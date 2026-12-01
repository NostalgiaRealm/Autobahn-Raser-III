
/* ==== TCustomListView.dyn_ffb3 @ 004a3c78 ==== 
 * signature: undefined TCustomListView.dyn_ffb3(void)
 * body: 004a3c78-004a3ce8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffb3(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_18 = &UNK_004a3ce9;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00403fe4((int *)&puStack_8,(char *)param_2[5]);
  iVar1 = FUN_004a3260(param_1,param_2);
  if (*(short *)((int)param_1 + 0x2d6) != 0) {
    (*(code *)param_1[0xb5])(param_1[0xb6],param_1,iVar1,&puStack_8);
  }
  if (iVar1 != 0) {
    FUN_004a1174(iVar1,puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004a3cf0;
  puStack_18 = (undefined *)0x4a3ce8;
  FUN_00403e30((int *)&puStack_8);
  return;
}


