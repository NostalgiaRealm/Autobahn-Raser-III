
/* ==== FUN_00531243 @ 00531243 ==== 
 * signature: undefined __thiscall FUN_00531243(void * this, undefined8 * param_1, undefined8 * param_2, undefined8 * param_3, undefined8 * param_4)
 * body: 00531243-0053124f
 */

void __thiscall
FUN_00531243(void *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
            undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = param_1[1];
  uVar3 = *(undefined4 *)(param_1 + 2);
  uVar4 = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined8 *)this = *param_1;
  *(undefined8 *)((int)this + 8) = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar3;
  *(undefined4 *)((int)this + 0x14) = uVar4;
  uVar3 = *(undefined4 *)(param_2 + 2);
  uVar1 = param_2[1];
  uVar4 = *(undefined4 *)((int)param_2 + 0x14);
  *(undefined8 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x30) = uVar3;
  *(undefined8 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x34) = uVar4;
  uVar1 = param_3[1];
  uVar2 = *param_3;
  uVar3 = *(undefined4 *)((int)param_3 + 0x14);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((int)this + 0x54) = uVar3;
  *(undefined8 *)((int)this + 0x40) = uVar2;
  *(undefined8 *)((int)this + 0x48) = uVar1;
  if (param_4 != (undefined8 *)0x0) {
    uVar1 = param_4[1];
    uVar3 = *(undefined4 *)(param_4 + 2);
    uVar4 = *(undefined4 *)((int)param_4 + 0x14);
    *(undefined8 *)((int)this + 0x60) = *param_4;
    *(undefined8 *)((int)this + 0x68) = uVar1;
    *(undefined4 *)((int)this + 0x70) = uVar3;
    *(undefined4 *)((int)this + 0x74) = uVar4;
    return;
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  return;
}


