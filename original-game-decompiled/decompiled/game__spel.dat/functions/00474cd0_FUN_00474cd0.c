
/* ==== FUN_00474cd0 @ 00474cd0 ==== 
 * signature: undefined __stdcall FUN_00474cd0(undefined4 * param_1, void * param_2)
 * body: 00474cd0-00474d48
 */

void FUN_00474cd0(undefined4 *param_1,void *param_2)

{
  double dVar1;
  void *pvVar2;
  longlong lVar3;
  undefined4 local_30 [6];
  undefined4 local_18 [6];
  
  FUN_0047a300(param_2,local_30,0);
  FUN_004f19f0(local_30);
  pvVar2 = FUN_0047a300(param_2,local_18,1);
  dVar1 = *(double *)((int)pvVar2 + 0x10);
  FUN_004f19f0(local_18);
  FUN_004aa1c0(0x76d660);
  lVar3 = __ftol();
  *(double *)(param_1 + 4) =
       (double)(*(float *)(DAT_007962e0 + ((uint)lVar3 & DAT_00608050) * 4) * (float)dVar1);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 1;
  return;
}


