
/* ==== TCustomListView.dyn_ffb0 @ 004ad1d4 ==== 
 * signature: undefined TCustomListView.dyn_ffb0(void)
 * body: 004ad1d4-004ad244
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffb0(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404090((int *)&puStack_8,(char *)param_2[5]);
  iVar1 = FUN_004ac1f8(param_1,param_2);
  if (*(short *)((int)param_1 + 0x312) != 0) {
    (*(code *)param_1[0xc4])(param_1[0xc5],param_1,iVar1,&puStack_8);
  }
  if (iVar1 != 0) {
    FUN_004a9d5c(iVar1,puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ad24c;
  pcStack_18 = (code *)0x4ad244;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


