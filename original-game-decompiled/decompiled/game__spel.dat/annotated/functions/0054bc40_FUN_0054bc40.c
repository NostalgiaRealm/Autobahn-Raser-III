
/* ==== FUN_0054bc40 @ 0054bc40 ==== 
 * signature: undefined __thiscall FUN_0054bc40(void * this, undefined8 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0054bc40-0054bccd
 */

void __thiscall FUN_0054bc40(void *this,undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)((int)this + 0x90) = *param_3;
  *(undefined4 *)((int)this + 0x94) = param_3[1];
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)(param_1 + 2);
  uVar3 = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined8 *)((int)this + 0xe8) = *param_1;
  *(undefined8 *)((int)this + 0xf0) = uVar1;
  *(undefined4 *)((int)this + 0xf8) = uVar2;
  *(undefined4 *)((int)this + 0xfc) = uVar3;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *(undefined4 *)((int)this + 0x108) = *param_2;
  *(undefined4 *)((int)this + 0x10c) = uVar2;
  *(undefined4 *)((int)this + 0x110) = uVar3;
  FUN_00539c40(*(uint **)((int)this + 0x80));
  return;
}


