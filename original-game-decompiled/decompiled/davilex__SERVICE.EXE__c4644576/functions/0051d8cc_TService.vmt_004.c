
/* ==== TService.vmt_004 @ 0051d8cc ==== 
 * signature: undefined __register TService.vmt_004(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0051d8cc-0051d98b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TService_vmt_004(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *in_FS_OFFSET;
  int iStack_13c;
  int iStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  int local_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_18 = 0;
  local_1c = 0;
  local_120 = 0;
  pcStack_12c = thunk_FUN_0040391c;
  iStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_130;
  local_14 = param_3;
  local_10 = param_2;
  local_8 = param_1;
  cVar1 = FUN_0051da04((int)param_1);
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(&local_1c,local_11c);
    FUN_004065fc(&PTR_DAT_0051d8c4,&local_120);
    iStack_13c = local_120;
    FUN_00404234(&local_18,3);
    FUN_00403ebc(local_18);
  }
  local_9 = 1;
  *in_FS_OFFSET = iStack_13c;
  FUN_00403ed8(&local_120);
  FUN_00403efc(&local_1c,2);
  return;
}


