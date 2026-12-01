
/* ==== FUN_00442320 @ 00442320 ==== 
 * signature: undefined __thiscall FUN_00442320(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 00442320-00442386
 */

void __thiscall FUN_00442320(void *this,int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004e11a0(0xd,8);
  uVar2 = FUN_004e11a0(0,8);
  if (*(int *)((int)this + 0xe0) != 0) {
    FUN_00442250(this,param_1,param_2,param_3,param_4,uVar1,(ushort)uVar2);
    return;
  }
  FUN_004421f0(param_1,param_2,param_3,param_4,(char)uVar1);
  return;
}


