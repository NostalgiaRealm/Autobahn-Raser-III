
/* ==== FUN_00474ba0 @ 00474ba0 ==== 
 * signature: undefined __cdecl FUN_00474ba0(undefined4 * param_1, undefined4 param_2, void * param_3)
 * body: 00474ba0-00474c17
 */

void __cdecl FUN_00474ba0(undefined4 *param_1,undefined4 param_2,void *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffdc;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc7b2;
  local_c = ExceptionList;
  uVar2 = 0;
  ExceptionList = &local_c;
  pvVar1 = FUN_0047a300(param_3,&stack0xffffffdc,0);
  local_4 = 0;
  FUN_00451b20((int)(float)*(double *)((int)pvVar1 + 0x10),uVar2,in_stack_ffffffdc);
  local_4 = 0xffffffff;
  FUN_004f19f0((undefined4 *)&stack0xffffffdc);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  ExceptionList = local_c;
  return;
}


