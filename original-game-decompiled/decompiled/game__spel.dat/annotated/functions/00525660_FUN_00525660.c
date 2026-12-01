
/* ==== FUN_00525660 @ 00525660 ==== 
 * signature: undefined __fastcall FUN_00525660(undefined4 * param_1)
 * body: 00525660-005256bd
 */

void __fastcall FUN_00525660(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_005c57c8;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb6cc;
  puVar1 = (undefined4 *)param_1[7];
  local_4 = 0;
  while (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
    puVar1 = (undefined4 *)param_1[7];
  }
  local_4 = 0xffffffff;
  FUN_005254f0(param_1);
  ExceptionList = pvStack_c;
  return;
}


