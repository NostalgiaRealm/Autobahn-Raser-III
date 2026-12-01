
/* ==== FUN_0052fff0 @ 0052fff0 ==== 
 * signature: undefined4 __thiscall FUN_0052fff0(void * this, undefined8 * param_1, undefined8 * param_2, undefined8 * param_3)
 * body: 0052fff0-00530070
 */

undefined4 __thiscall
FUN_0052fff0(void *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  double local_a0;
  double local_98;
  double local_90;
  undefined1 local_80 [128];
  
  FUN_00531250(local_80,param_1,param_2,param_3,(undefined8 *)0x0);
  uVar1 = FUN_00530c00(local_80,1e-19);
  local_a0 = -(double)param_1[3];
  local_98 = -(double)param_2[3];
  local_90 = -(double)param_3[3];
  FUN_005325d0(local_80,&local_a0,this);
  return uVar1;
}


