
/* ==== FUN_0052ed40 @ 0052ed40 ==== 
 * signature: undefined __thiscall FUN_0052ed40(void * this, undefined4 param_1, undefined4 param_2, double param_3, double param_4, double param_5, double param_6, double param_7)
 * body: 0052ed40-0052eeee
 */

void __thiscall
FUN_0052ed40(void *this,undefined4 param_1,undefined4 param_2,double param_3,double param_4,
            double param_5,double param_6,double param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 local_28;
  undefined8 local_20;
  
  dVar1 = param_4 * param_7 + param_3 * param_6 + (double)CONCAT44(param_2,param_1) * param_5;
  if (0.9999899864196777 < dVar1) {
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0x3ff00000;
    return;
  }
  if (dVar1 < -0.9999899864196777) {
    dVar1 = -param_3;
    local_20 = 0.0;
    local_28 = (double)CONCAT44(param_2,param_1);
    if (SQRT((double)CONCAT44(param_2,param_1) * (double)CONCAT44(param_2,param_1) + dVar1 * dVar1)
        < 9.999999974752427e-07) {
      local_20 = -param_4;
      dVar1 = (double)CONCAT44(param_2,param_1);
      local_28 = 0.0;
    }
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    dVar2 = 1.0 / SQRT(local_20 * local_20 + local_28 * local_28 + dVar1 * dVar1);
    *(double *)this = dVar2 * local_20;
    *(double *)((int)this + 8) = dVar2 * local_28;
    *(double *)((int)this + 0x10) = dVar2 * dVar1;
    return;
  }
  dVar3 = param_3 * param_7 - param_4 * param_6;
  dVar6 = param_4 * param_5 - (double)CONCAT44(param_2,param_1) * param_7;
  dVar5 = (double)CONCAT44(param_2,param_1) * param_6 - param_3 * param_5;
  dVar4 = 1.0 / SQRT(dVar3 * dVar3 + dVar6 * dVar6 + dVar5 * dVar5);
  dVar2 = SQRT((1.0 - dVar1) * 0.5);
  *(double *)this = dVar4 * dVar3 * dVar2;
  *(double *)((int)this + 8) = dVar4 * dVar6 * dVar2;
  *(double *)((int)this + 0x10) = dVar4 * dVar5 * dVar2;
  *(double *)((int)this + 0x18) = SQRT((dVar1 + 1.0) * 0.5);
  return;
}


