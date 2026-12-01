
/* ==== FUN_00548fa0 @ 00548fa0 ==== 
 * signature: undefined __fastcall FUN_00548fa0(int * param_1)
 * body: 00548fa0-0054904e
 */

void __fastcall FUN_00548fa0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6866;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = operator_new(0x38);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00549b00(puVar1,s_double_null_00612b34,0);
  }
  local_4 = 0xffffffff;
  puVar2 = operator_new(0x38);
  local_4 = 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00549b00(puVar2,s_current_time_00612b24,0);
  }
  param_1[8] = (int)puVar2;
  local_4 = 0xffffffff;
  (**(code **)(*param_1 + 8))(puVar1);
  (**(code **)(*param_1 + 8))(param_1[8]);
  ExceptionList = unaff_ESI;
  return;
}


