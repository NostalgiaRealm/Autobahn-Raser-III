
/* ==== TExternalService.vmt_008 @ 0051e2f0 ==== 
 * signature: undefined __register TExternalService.vmt_008(int param_1, undefined4 param_2)
 * body: 0051e2f0-0051e35c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TExternalService_vmt_008(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_14;
  undefined4 local_10;
  bool local_9;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_10 = param_2;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x28) == 0) {
    local_9 = false;
  }
  else {
    FUN_00409bb4(*(undefined **)(param_1 + 0x28),(int *)&local_14);
    local_9 = FUN_0051e440(local_8,*(undefined **)(local_8 + 0x28),*(undefined **)(local_8 + 0x24),
                           local_14);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0051e364;
  pcStack_1c = (code *)0x51e35c;
  FUN_00403ed8((int *)&local_14);
  return;
}


