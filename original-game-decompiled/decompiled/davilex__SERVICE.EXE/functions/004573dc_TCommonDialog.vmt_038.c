
/* ==== TCommonDialog.vmt_038 @ 004573dc ==== 
 * signature: undefined TCommonDialog.vmt_038(void)
 * body: 004573dc-0045746d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCommonDialog_vmt_038(int *param_1,code *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x4573f0;
  GetActiveWindow();
  puStack_20 = (undefined1 *)0x4573fa;
  FUN_00444f60(0);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_0044da88(*(int *)PTR_DAT_0050a880,extraout_EDX,extraout_ECX,*(undefined4 *)(*param_1 + 0x34),
               param_1);
  pcVar1 = thunk_FUN_004038d4;
  *in_FS_OFFSET = &stack0xffffffcc;
  DAT_00507b28 = param_1;
  (*param_2)();
  FUN_00402cb4(*(undefined2 *)PTR_DAT_0050aa40);
  *in_FS_OFFSET = param_3;
  FUN_0044dae4(*(int *)PTR_DAT_0050a880,param_3,pcVar1,*(int *)(*param_1 + 0x34),(int)param_1);
  return;
}


