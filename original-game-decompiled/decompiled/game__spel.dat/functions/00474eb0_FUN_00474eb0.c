
/* ==== FUN_00474eb0 @ 00474eb0 ==== 
 * signature: undefined __cdecl FUN_00474eb0(undefined4 * param_1, void * param_2)
 * body: 00474eb0-00474f0d
 */

void __cdecl FUN_00474eb0(undefined4 *param_1,void *param_2)

{
  double dVar1;
  void *pvVar2;
  float10 fVar3;
  undefined4 local_18 [6];
  
  pvVar2 = FUN_0047a300(param_2,local_18,0);
  dVar1 = *(double *)((int)pvVar2 + 0x10);
  FUN_004f19f0(local_18);
  fVar3 = FUN_004aa1d0(0x76d660);
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 1;
  *(double *)(param_1 + 4) = (double)((float10)dVar1 * fVar3);
  return;
}


