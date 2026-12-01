
/* ==== FUN_0054b020 @ 0054b020 ==== 
 * signature: undefined4 * __thiscall FUN_0054b020(void * this, int param_1, undefined4 * param_2)
 * body: 0054b020-0054b0fc
 */

undefined4 * __thiscall FUN_0054b020(void *this,int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *local_14;
  code *pcStack_10;
  undefined4 local_c;
  
  pcStack_10 = FUN_005c6bf8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  *(undefined ***)this = &PTR_FUN_005cbec4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  local_c = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0x3ff00000;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  *(undefined4 *)((int)this + 0x48) = param_2[4];
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = uVar2;
  uVar1 = param_2[8];
  uVar2 = param_2[8];
  *(undefined4 *)((int)this + 0x58) = param_2[8];
  *(undefined4 *)((int)this + 0x5c) = uVar2;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 0x68) = *param_2;
  *(undefined4 *)((int)this + 0x6c) = param_2[1];
  *(undefined4 *)((int)this + 0x70) = param_2[2];
  *(undefined4 *)((int)this + 0x74) = param_2[3];
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x18);
  pvVar3 = *(void **)(param_1 + 0xa4);
  *(int *)((int)this + 0x7c) = param_1;
  *(void **)((int)this + 0x80) = pvVar3;
  FUN_00539d00((int)this,pvVar3);
  ExceptionList = local_14;
  return this;
}


