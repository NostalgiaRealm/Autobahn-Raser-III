
/* ==== THelpdeskReportService.vmt_004 @ 0051e10c ==== 
 * signature: undefined4 __register THelpdeskReportService.vmt_004(int * param_1, undefined4 param_2, int param_3)
 * body: 0051e10c-0051e16c;0051e174-0051e17a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 THelpdeskReportService_vmt_004(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  char local_11;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_18 = (undefined1 *)0x51e129;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  uVar1 = TService_vmt_004(param_1,param_2,param_3);
  local_11 = (char)uVar1;
  if (local_11 != '\0') {
    puStack_18 = (undefined1 *)0x51e13b;
    FUN_00477434(-0xb);
    pcStack_1c = thunk_FUN_0040391c;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    local_11 = FUN_004e4774(local_8[10],local_10);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x51e174;
    pcStack_1c = (code *)0x51e16c;
    uVar1 = FUN_00477448();
    return uVar1;
  }
  return uVar1;
}


