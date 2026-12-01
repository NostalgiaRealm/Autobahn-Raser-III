
/* ==== FUN_00529a5e @ 00529a5e ==== 
 * signature: undefined __thiscall FUN_00529a5e(void * this, undefined8 * param_1)
 * body: 00529a5e-00529a9d
 */

void __thiscall FUN_00529a5e(void *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 0x178) = (int)this + 0xf8;
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)(param_1 + 2);
  uVar3 = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined8 *)((int)this + 0x158) = *param_1;
  *(undefined8 *)((int)this + 0x160) = uVar1;
  *(undefined4 *)((int)this + 0x168) = uVar2;
  *(undefined4 *)((int)this + 0x16c) = uVar3;
  return;
}


