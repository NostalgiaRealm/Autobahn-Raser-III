
/* ==== FUN_00554ec0 @ 00554ec0 ==== 
 * signature: double * __thiscall FUN_00554ec0(void * this, double * param_1)
 * body: 00554ec0-00554f58
 */

double * __thiscall FUN_00554ec0(void *this,double *param_1)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  dVar1 = param_1[1];
  uVar2 = *(undefined4 *)(param_1 + 2);
  uVar3 = *(undefined4 *)((int)param_1 + 0x14);
  *(double *)this = *param_1;
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(double *)((int)this + 8) = dVar1;
  *(undefined4 *)((int)this + 0x14) = uVar3;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 3);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00530740(this,(double *)&local_28,(double *)((int)this + 0x20));
  FUN_00532ae0((double *)((int)this + 0x40),this);
  FUN_0052fb90((void *)((int)this + 0x60),(double *)((int)this + 0x40),this);
  return this;
}


