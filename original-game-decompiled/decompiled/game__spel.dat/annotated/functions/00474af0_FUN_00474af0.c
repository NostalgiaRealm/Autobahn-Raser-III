
/* ==== FUN_00474af0 @ 00474af0 ==== 
 * signature: undefined __cdecl FUN_00474af0(undefined4 * param_1, undefined4 param_2, void * param_3)
 * body: 00474af0-00474b98
 */

void __cdecl FUN_00474af0(undefined4 *param_1,undefined4 param_2,void *param_3)

{
  double dVar1;
  void *pvVar2;
  undefined4 unaff_ESI;
  undefined4 local_3c [6];
  undefined4 local_24 [6];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc7a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar2 = FUN_0047a300(param_3,local_24,1);
  dVar1 = *(double *)((int)pvVar2 + 0x10);
  local_4 = 0;
  pvVar2 = FUN_0047a300(param_3,local_3c,0);
  local_4._0_1_ = 1;
  FUN_00451c40((int)(float)*(double *)((int)pvVar2 + 0x10),(float)dVar1,unaff_ESI);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004f19f0(local_3c);
  local_4 = 0xffffffff;
  FUN_004f19f0(local_24);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  ExceptionList = local_c;
  return;
}


