
/* ==== FUN_00525d90 @ 00525d90 ==== 
 * signature: undefined __thiscall FUN_00525d90(void * this, undefined8 * param_1)
 * body: 00525d90-00525dc8
 */

void __thiscall FUN_00525d90(void *this,undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)((int)this + 0xa4);
  uVar3 = *(undefined4 *)(iVar2 + 0x198);
  uVar1 = *(undefined8 *)(iVar2 + 400);
  uVar4 = *(undefined4 *)(iVar2 + 0x19c);
  *param_1 = *(undefined8 *)(iVar2 + 0x188);
  *(undefined4 *)(param_1 + 2) = uVar3;
  *(undefined4 *)((int)param_1 + 0x14) = uVar4;
  param_1[1] = uVar1;
  return;
}


