
/* ==== FUN_00529800 @ 00529800 ==== 
 * signature: undefined __thiscall FUN_00529800(void * this, undefined8 * param_1)
 * body: 00529800-0052983a
 */

void __thiscall FUN_00529800(void *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 0x88) = (int)this + 8;
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)(param_1 + 2);
  uVar3 = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined8 *)((int)this + 0x68) = *param_1;
  *(undefined8 *)((int)this + 0x70) = uVar1;
  *(undefined4 *)((int)this + 0x78) = uVar2;
  *(undefined4 *)((int)this + 0x7c) = uVar3;
  return;
}


