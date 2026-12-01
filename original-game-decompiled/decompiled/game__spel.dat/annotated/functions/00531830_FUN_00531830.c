
/* ==== FUN_00531830 @ 00531830 ==== 
 * signature: undefined __thiscall FUN_00531830(void * this, undefined8 * param_1, undefined8 * param_2, undefined8 * param_3)
 * body: 00531830-005318b1
 */

void __thiscall FUN_00531830(void *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)(param_1 + 2);
  uVar3 = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined8 *)this = *param_1;
  *(undefined8 *)((int)this + 8) = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 0x14) = uVar3;
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar1 = param_2[1];
  uVar3 = *(undefined4 *)((int)param_2 + 0x14);
  *(undefined8 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x30) = uVar2;
  *(undefined8 *)((int)this + 0x28) = uVar1;
  *(undefined4 *)((int)this + 0x34) = uVar3;
  uVar2 = *(undefined4 *)(param_3 + 2);
  uVar1 = param_3[1];
  uVar3 = *(undefined4 *)((int)param_3 + 0x14);
  *(undefined8 *)((int)this + 0x40) = *param_3;
  *(undefined8 *)((int)this + 0x48) = uVar1;
  *(undefined4 *)((int)this + 0x50) = uVar2;
  *(undefined4 *)((int)this + 0x54) = uVar3;
  return;
}


