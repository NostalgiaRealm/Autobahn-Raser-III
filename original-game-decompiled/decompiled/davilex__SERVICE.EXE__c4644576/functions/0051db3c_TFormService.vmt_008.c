
/* ==== TFormService.vmt_008 @ 0051db3c ==== 
 * signature: undefined TFormService.vmt_008(void)
 * body: 0051db3c-0051db9d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFormService_vmt_008(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_18 = (code *)0x51db5d;
  uStack_14 = param_2;
  piStack_8 = param_1;
  piStack_10 = (int *)(**(code **)(param_1[9] + 0x2c))
                                (param_1[9],1,*(undefined4 *)(*(int *)PTR_DAT_00524514 + 0x38));
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xc))(piStack_8,piStack_10);
  (**(code **)(*piStack_10 + 0xd8))();
  uStack_9 = 1;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0051dba5;
  pcStack_1c = (code *)0x51db9d;
  FUN_004031bc(piStack_10);
  return;
}


