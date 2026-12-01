
/* ==== FUN_00528a60 @ 00528a60 ==== 
 * signature: undefined __thiscall FUN_00528a60(void * this, int param_1)
 * body: 00528a60-00528a85
 */

void __thiscall FUN_00528a60(void *this,int param_1)

{
  if (((byte)*(undefined4 *)this & 0xc) == 4) {
    FUN_0053bf20(*(void **)((int)this + 0x58),*(int *)(param_1 + 8));
    return;
  }
  *(undefined4 *)((int)this + 0x58) = 0;
  return;
}


