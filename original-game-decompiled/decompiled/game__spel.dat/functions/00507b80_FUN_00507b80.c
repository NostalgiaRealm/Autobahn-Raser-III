
/* ==== FUN_00507b80 @ 00507b80 ==== 
 * signature: undefined4 * __thiscall FUN_00507b80(void * this, undefined4 param_1, undefined1 * param_2, undefined4 * param_3)
 * body: 00507b80-00507bf3
 */

undefined4 * __thiscall
FUN_00507b80(void *this,undefined4 param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  *(undefined1 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00409410((undefined1 *)((int)this + 0xc),param_2,0,0xffffffff);
  puVar1 = (undefined4 *)((int)this + 0x1c);
  *puVar1 = *param_3;
  *(undefined4 *)((int)this + 0x20) = param_3[1];
  *(undefined ***)this = &PTR_FUN_005ca9a8;
  *(undefined4 *)((int)this + 4) = 0x39;
  *(undefined4 *)((int)this + 8) = param_1;
  if (puVar1 != param_3) {
    *puVar1 = *param_3;
    *(undefined4 *)((int)this + 0x20) = param_3[1];
  }
  *(undefined2 *)((int)this + 0x24) = 0xffff;
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x29) = 0;
  *(undefined ***)this = &PTR_FUN_005cae3c;
  return this;
}


