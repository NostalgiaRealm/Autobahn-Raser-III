
/* ==== FUN_00590495 @ 00590495 ==== 
 * signature: undefined4 * __thiscall FUN_00590495(void * this, int param_1)
 * body: 00590495-0059049f
 */

undefined4 * __thiscall FUN_00590495(void *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)this = 0xe826d695;
  *(undefined4 *)((int)this + 4) = 0x3e112e0b;
  *(int *)((int)this + 8) = param_1;
  uVar1 = param_1 + 1U & 0xfffffffe;
  *(uint *)((int)this + 0xc) = uVar1;
  uVar2 = FUN_00529b40(uVar1 * param_1 * 8);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  uVar2 = FUN_00529b40(*(int *)((int)this + 0xc) << 3);
  *(undefined4 *)((int)this + 0x14) = uVar2;
  uVar2 = FUN_00529b40(*(int *)((int)this + 0xc) << 3);
  *(undefined4 *)((int)this + 0x18) = uVar2;
  return this;
}


