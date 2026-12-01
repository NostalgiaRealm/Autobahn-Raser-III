
/* ==== TDBDataSet.vmt_20c @ 00485e48 ==== 
 * signature: undefined TDBDataSet.vmt_20c(void)
 * body: 00485e48-00485ed1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_20c(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  piStack_8 = (int *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x1ec) == 0) {
    if (DAT_005094fc == (code *)0x0) {
      FUN_00406310(DAT_0050a9c4,(int *)&puStack_c);
      FUN_004632bc(puStack_c,param_1);
      pcVar1 = pcStack_18;
    }
    else {
      pcStack_18 = (code *)&stack0xfffffffc;
      (*DAT_005094fc)(param_1,&piStack_8);
      FUN_00406380((int *)(param_1 + 0x1ec),piStack_8);
      pcVar1 = pcStack_18;
    }
  }
  pcStack_18 = pcVar1;
  FUN_00406380(param_2,*(int **)(param_1 + 0x1ec));
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00485ed9;
  pcStack_1c = (code *)0x485ec9;
  FUN_00403e30((int *)&puStack_c);
  pcStack_1c = (code *)0x485ed1;
  FUN_00406368((int *)&piStack_8);
  return;
}


