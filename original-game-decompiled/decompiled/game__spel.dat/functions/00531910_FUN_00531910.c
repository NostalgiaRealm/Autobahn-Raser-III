
/* ==== FUN_00531910 @ 00531910 ==== 
 * signature: undefined __thiscall FUN_00531910(void * this, undefined8 * param_1, undefined8 * param_2, undefined8 * param_3, undefined8 * param_4)
 * body: 00531910-005319a0
 */

void __thiscall
FUN_00531910(void *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
            undefined8 *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined8 *)this = *param_1;
  *(undefined8 *)((int)this + 0x20) = param_1[1];
  *(undefined8 *)((int)this + 0x40) = param_1[2];
  *(undefined8 *)((int)this + 8) = *param_2;
  *(undefined8 *)((int)this + 0x28) = param_2[1];
  *(undefined8 *)((int)this + 0x48) = param_2[2];
  *(undefined8 *)((int)this + 0x10) = *param_3;
  *(undefined8 *)((int)this + 0x30) = param_3[1];
  *(undefined8 *)((int)this + 0x50) = param_3[2];
  if (param_4 != (undefined8 *)0x0) {
    uVar1 = param_4[1];
    uVar2 = *(undefined4 *)(param_4 + 2);
    uVar3 = *(undefined4 *)((int)param_4 + 0x14);
    *(undefined8 *)((int)this + 0x60) = *param_4;
    *(undefined8 *)((int)this + 0x68) = uVar1;
    *(undefined4 *)((int)this + 0x70) = uVar2;
    *(undefined4 *)((int)this + 0x74) = uVar3;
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


