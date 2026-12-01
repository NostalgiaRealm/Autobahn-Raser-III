
/* ==== THelpdeskReportService.vmt_004 @ 0050463c ==== 
 * signature: undefined4 __register THelpdeskReportService.vmt_004(int * param_1, undefined4 param_2, int param_3)
 * body: 0050463c-0050469c;005046a4-005046aa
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
  
  puStack_18 = (undefined1 *)0x504659;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  uVar1 = TService_vmt_004(param_1,param_2,param_3);
  local_11 = (char)uVar1;
  if (local_11 != '\0') {
    puStack_18 = (undefined1 *)0x50466b;
    FUN_0046f624(-0xb);
    pcStack_1c = thunk_FUN_004038d4;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    local_11 = FUN_004c7cc4(local_8[10],local_10);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x5046a4;
    pcStack_1c = (code *)0x50469c;
    uVar1 = FUN_0046f638();
    return uVar1;
  }
  return uVar1;
}


