
/* ==== TService.vmt_000 @ 0051d7ac ==== 
 * signature: undefined __register TService.vmt_000(int * param_1, undefined4 param_2)
 * body: 0051d7ac-0051d867
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TService_vmt_000(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *in_FS_OFFSET;
  int iStack_134;
  int iStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  int local_11c;
  byte local_118 [256];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  local_11c = 0;
  pcStack_124 = thunk_FUN_0040391c;
  iStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_128;
  local_10 = param_2;
  local_8 = param_1;
  cVar1 = FUN_0051d9e8((int)param_1);
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_118);
    FUN_004040fc(&local_18,local_118);
    FUN_004065fc(&PTR_DAT_0051d7a4,&local_11c);
    iStack_134 = local_11c;
    FUN_00404234(&local_14,3);
    FUN_00403ebc(local_14);
  }
  local_9 = 1;
  *in_FS_OFFSET = iStack_134;
  FUN_00403ed8(&local_11c);
  FUN_00403efc(&local_18,2);
  return;
}


