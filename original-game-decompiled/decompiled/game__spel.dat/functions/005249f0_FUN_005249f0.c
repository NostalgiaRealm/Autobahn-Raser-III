
/* ==== FUN_005249f0 @ 005249f0 ==== 
 * signature: undefined __thiscall FUN_005249f0(void * this, double * param_1)
 * body: 005249f0-00524b37
 */

void __thiscall FUN_005249f0(void *this,double *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  double local_80 [12];
  double local_20;
  double local_18;
  double local_10;
  
  FUN_00402d50(local_80,0x20,3,FUN_004a4e30);
  FUN_005321a0(local_80,param_1);
  for (puVar1 = *(undefined4 **)((int)this + 0x88); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_005323a0(local_80,(float *)(puVar1 + 3),(float *)(puVar1 + 7));
  }
  if (1.0000000000000001e-16 <= local_20 * local_20 + local_18 * local_18 + local_10 * local_10) {
    *(float *)((int)this + 0x30) = (float)local_20;
    *(float *)((int)this + 0x34) = (float)local_18;
    *(float *)((int)this + 0x38) = (float)local_10;
    *(uint *)((int)this + 0x80) = *(uint *)((int)this + 0x80) & 0xfffff3ff;
  }
  else {
    *(uint *)((int)this + 0x80) = *(uint *)((int)this + 0x80) & 0xfffff7ff | 0x400;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x34) = 0;
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  if (((*param_1 == 1.0) && (param_1[5] == 1.0)) && (param_1[10] == 1.0)) {
    FUN_00599079(*(LPVOID *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x2c) = 0;
  }
  else {
    if (*(int *)((int)this + 0x2c) == 0) {
      pvVar2 = operator_new(0x20);
      *(void **)((int)this + 0x2c) = pvVar2;
    }
    FUN_0052e620(*(void **)((int)this + 0x2c),local_80);
    FUN_0052eba0(*(double **)((int)this + 0x2c));
  }
  if (*(int *)((int)this + 0x40) != 0) {
    FUN_00537820((int)this);
  }
  return;
}


