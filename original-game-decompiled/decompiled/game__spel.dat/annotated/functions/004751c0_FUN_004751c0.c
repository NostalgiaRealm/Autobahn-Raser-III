
/* ==== FUN_004751c0 @ 004751c0 ==== 
 * signature: undefined __cdecl FUN_004751c0(undefined4 * param_1, undefined4 param_2, void * param_3)
 * body: 004751c0-00475225
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004751c0(undefined4 *param_1,undefined4 param_2,void *param_3)

{
  void *pvVar1;
  undefined4 local_18 [6];
  
  pvVar1 = FUN_0047a300(param_3,local_18,0);
  _DAT_005f82cc = (float)*(double *)((int)pvVar1 + 0x10);
  FUN_004f19f0(local_18);
  pvVar1 = FUN_0047a300(param_3,local_18,1);
  _DAT_005f82d0 = (float)*(double *)((int)pvVar1 + 0x10);
  FUN_004f19f0(local_18);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  return;
}


