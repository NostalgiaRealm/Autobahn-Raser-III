
/* ==== FUN_00494260 @ 00494260 ==== 
 * signature: undefined __thiscall FUN_00494260(void * this, int param_1)
 * body: 00494260-004942d0
 */

void __thiscall FUN_00494260(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_c [3];
  
  if ((param_1 == 0) || (param_1 == 5)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_00494210(this,uVar2);
  puVar1 = (undefined4 *)FUN_004940c0(this,local_c);
  FUN_0047c5a0(*(void **)((int)this + 0x3c),puVar1);
  puVar1 = (undefined4 *)FUN_00494130(this,local_c);
  FUN_0047c5a0(*(void **)((int)this + 0x34),puVar1);
  puVar1 = (undefined4 *)FUN_004941b0(this,local_c);
  FUN_0047c5a0(*(void **)((int)this + 0x38),puVar1);
  FUN_00493960((void *)((int)this + 0x18),param_1);
  return;
}


