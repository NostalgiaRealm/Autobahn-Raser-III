
/* ==== FUN_00474370 @ 00474370 ==== 
 * signature: undefined __cdecl FUN_00474370(undefined4 * param_1, float * param_2, void * param_3)
 * body: 00474370-004743c5
 */

void __cdecl FUN_00474370(undefined4 *param_1,float *param_2,void *param_3)

{
  float fVar1;
  void *pvVar2;
  undefined4 local_18 [6];
  
  pvVar2 = FUN_0047a300(param_3,local_18,0);
  fVar1 = (float)*(double *)((int)pvVar2 + 0x10);
  FUN_004f19f0(local_18);
  param_2[1] = fVar1;
  *param_2 = fVar1;
  param_2[2] = fVar1;
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  return;
}


