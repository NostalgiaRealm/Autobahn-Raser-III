
/* ==== FUN_00530e10 @ 00530e10 ==== 
 * signature: undefined4 __thiscall FUN_00530e10(void * this, double param_1)
 * body: 00530e10-00530fba
 */

undefined4 __thiscall FUN_00530e10(void *this,double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double local_48;
  double local_40;
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  
  dVar1 = *(double *)((int)this + 0x28) * *(double *)((int)this + 0x50) -
          *(double *)((int)this + 0x30) * *(double *)((int)this + 0x48);
  dVar2 = *(double *)((int)this + 0x30) * *(double *)((int)this + 0x40) -
          *(double *)((int)this + 0x20) * *(double *)((int)this + 0x50);
  dVar3 = *(double *)((int)this + 0x20) * *(double *)((int)this + 0x48) -
          *(double *)((int)this + 0x28) * *(double *)((int)this + 0x40);
  dVar4 = dVar1 * *(double *)this +
          dVar2 * *(double *)((int)this + 8) + dVar3 * *(double *)((int)this + 0x10);
  if (ABS(dVar4) < param_1) {
    return 0;
  }
  dVar4 = 1.0 / dVar4;
  local_40 = (*(double *)this * *(double *)((int)this + 0x50) -
             *(double *)((int)this + 0x10) * *(double *)((int)this + 0x40)) * dVar4;
  local_38 = (*(double *)((int)this + 8) * *(double *)((int)this + 0x40) -
             *(double *)this * *(double *)((int)this + 0x48)) * dVar4;
  local_48 = (*(double *)((int)this + 0x10) * *(double *)((int)this + 0x48) -
             *(double *)((int)this + 8) * *(double *)((int)this + 0x50)) * dVar4;
  local_20 = (*(double *)((int)this + 0x10) * *(double *)((int)this + 0x20) -
             *(double *)((int)this + 0x30) * *(double *)this) * dVar4;
  local_18 = (*(double *)((int)this + 0x28) * *(double *)this -
             *(double *)((int)this + 8) * *(double *)((int)this + 0x20)) * dVar4;
  local_28 = (*(double *)((int)this + 8) * *(double *)((int)this + 0x30) -
             *(double *)((int)this + 0x28) * *(double *)((int)this + 0x10)) * dVar4;
  *(double *)this = dVar1 * dVar4;
  *(double *)((int)this + 0x20) = dVar2 * dVar4;
  *(double *)((int)this + 0x40) = dVar3 * dVar4;
  FUN_00532b90(this,1,&local_48);
  FUN_00532b90(this,2,&local_28);
  return 1;
}


