
/* ==== FUN_00546da0 @ 00546da0 ==== 
 * signature: undefined4 * __thiscall FUN_00546da0(void * this, undefined4 param_1)
 * body: 00546da0-00546dec
 */

undefined4 * __thiscall FUN_00546da0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_FUN_005cbd5c;
  *(undefined2 *)((int)this + 0x28) = 0x10;
  *(undefined2 *)((int)this + 0x2a) = 0;
  uVar1 = FUN_00529b40(0x40);
  *(undefined4 *)((int)this + 0x2c) = uVar1;
  *(undefined ***)this = &PTR_FUN_005cbd48;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x20) = 0xbf800000;
  return this;
}


