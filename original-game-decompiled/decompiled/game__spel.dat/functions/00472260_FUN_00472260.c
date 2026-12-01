
/* ==== FUN_00472260 @ 00472260 ==== 
 * signature: undefined __fastcall FUN_00472260(void * param_1)
 * body: 00472260-004722b7
 */

void __fastcall FUN_00472260(void *param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bc62c;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00471670((int)param_1);
  if (*(char *)((int)param_1 + 0x28) != '\0') {
    FUN_004718d0((int)param_1);
    FUN_00471e60(param_1);
    FUN_00472320((int)param_1);
  }
  ExceptionList = local_10;
  return;
}


