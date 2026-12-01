
/* ==== THelpdeskReportService.vmt_000 @ 005045c8 ==== 
 * signature: undefined __register THelpdeskReportService.vmt_000(int * param_1, undefined4 param_2)
 * body: 005045c8-0050462c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THelpdeskReportService_vmt_000(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  char local_d;
  undefined4 local_c;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_c = param_2;
  local_8 = param_1;
  local_d = TService_vmt_000(param_1,param_2);
  if (local_d != '\0') {
    (**(code **)(**(int **)(local_8[10] + 0x1c) + 0x6c))(*(int **)(local_8[10] + 0x1c),&local_14);
    local_d = FUN_004cb070(local_14);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00504634;
  pcStack_1c = (code *)0x50462c;
  FUN_00403e30((int *)&local_14);
  return;
}


