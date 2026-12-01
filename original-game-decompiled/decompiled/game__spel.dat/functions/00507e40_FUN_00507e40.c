
/* ==== FUN_00507e40 @ 00507e40 ==== 
 * signature: undefined4 * __thiscall FUN_00507e40(void * this, undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 00507e40-00507eb3
 */

undefined4 * __thiscall
FUN_00507e40(void *this,undefined4 param_1,undefined4 param_2,undefined1 *param_3,
            undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *(undefined1 *)((int)this + 0xc) = *param_3;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00409410((undefined1 *)((int)this + 0xc),param_3,0,0xffffffff);
  puVar1 = (undefined4 *)((int)this + 0x1c);
  *puVar1 = *param_4;
  *(undefined4 *)((int)this + 0x20) = param_4[1];
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_005ca9a8;
  *(undefined4 *)((int)this + 8) = param_2;
  if (puVar1 != param_4) {
    *puVar1 = *param_4;
    *(undefined4 *)((int)this + 0x20) = param_4[1];
  }
  *(undefined2 *)((int)this + 0x24) = 0xffff;
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined1 *)((int)this + 0x29) = 0;
  *(undefined ***)this = &PTR_FUN_005cae3c;
  return this;
}


