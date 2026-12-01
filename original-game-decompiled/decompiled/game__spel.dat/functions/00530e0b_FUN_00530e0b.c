
/* ==== FUN_00530e0b @ 00530e0b ==== 
 * signature: undefined4 __thiscall FUN_00530e0b(void * this, double param_1)
 * body: 00530e0b-00530e0f
 */

undefined4 __thiscall FUN_00530e0b(void *this,double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  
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
  dStack_40 = (*(double *)this * *(double *)((int)this + 0x50) -
              *(double *)((int)this + 0x10) * *(double *)((int)this + 0x40)) * dVar4;
  dStack_38 = (*(double *)((int)this + 8) * *(double *)((int)this + 0x40) -
              *(double *)this * *(double *)((int)this + 0x48)) * dVar4;
  dStack_48 = (*(double *)((int)this + 0x10) * *(double *)((int)this + 0x48) -
              *(double *)((int)this + 8) * *(double *)((int)this + 0x50)) * dVar4;
  dStack_20 = (*(double *)((int)this + 0x10) * *(double *)((int)this + 0x20) -
              *(double *)((int)this + 0x30) * *(double *)this) * dVar4;
  dStack_18 = (*(double *)((int)this + 0x28) * *(double *)this -
              *(double *)((int)this + 8) * *(double *)((int)this + 0x20)) * dVar4;
  dStack_28 = (*(double *)((int)this + 8) * *(double *)((int)this + 0x30) -
              *(double *)((int)this + 0x28) * *(double *)((int)this + 0x10)) * dVar4;
  *(double *)this = dVar1 * dVar4;
  *(double *)((int)this + 0x20) = dVar2 * dVar4;
  *(double *)((int)this + 0x40) = dVar3 * dVar4;
  FUN_00532b90(this,1,&dStack_48);
  FUN_00532b90(this,2,&dStack_28);
  return 1;
}


