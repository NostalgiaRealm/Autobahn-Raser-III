
/* ==== TCommonDialog.vmt_038 @ 0045a2a4 ==== 
 * signature: undefined TCommonDialog.vmt_038(void)
 * body: 0045a2a4-0045a330
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCommonDialog_vmt_038(int *param_1,code *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x45a2b8;
  GetActiveWindow();
  puStack_24 = (undefined1 *)0x45a2c2;
  FUN_00447d94(0);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_0045071c(*(int *)PTR_DAT_00524514,extraout_EDX,extraout_ECX,*(undefined4 *)(*param_1 + 0x34),
               param_1);
  pcVar1 = thunk_FUN_0040391c;
  *in_FS_OFFSET = &stack0xffffffc8;
  DAT_00520b4c = param_1;
  (*param_2)();
  *in_FS_OFFSET = param_3;
  FUN_00450778(*(int *)PTR_DAT_00524514,param_3,pcVar1,*(int *)(*param_1 + 0x34),(int)param_1);
  return;
}


