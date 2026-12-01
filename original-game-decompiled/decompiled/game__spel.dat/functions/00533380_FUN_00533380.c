
/* ==== FUN_00533380 @ 00533380 ==== 
 * signature: undefined __thiscall FUN_00533380(void * this, void * param_1, double * param_2, undefined4 param_3)
 * body: 00533380-005333d8
 */

void __thiscall FUN_00533380(void *this,void *param_1,double *param_2,undefined4 param_3)

{
  double local_a0;
  double local_98;
  double local_90;
  double local_80 [16];
  
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(void **)((int)this + 8) = param_1;
  FUN_00525590(param_1,local_80);
  FUN_005322c0(local_80,param_2,&local_a0);
  *(float *)((int)this + 0x10) = (float)local_a0;
  *(float *)((int)this + 0x14) = (float)local_98;
  *(float *)((int)this + 0x18) = (float)local_90;
  return;
}


