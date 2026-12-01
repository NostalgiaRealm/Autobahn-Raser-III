
/* ==== FUN_0047fb00 @ 0047fb00 ==== 
 * signature: undefined __fastcall FUN_0047fb00(void * param_1)
 * body: 0047fb00-0047fb6b
 */

void __fastcall FUN_0047fb00(void *param_1)

{
  char *pcVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005bd242;
  local_10 = ExceptionList;
  pcVar1 = *(char **)((int)param_1 + 0xc);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = &DAT_005c9368;
  }
  ExceptionList = &local_10;
  set_ini_filename(pcVar1);
  local_8 = 0;
  FUN_0047fbb0(param_1);
  FUN_0047ff30(param_1);
  FUN_004822b0();
  FUN_00482df0();
  ExceptionList = local_10;
  return;
}


