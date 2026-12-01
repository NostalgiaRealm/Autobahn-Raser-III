
/* ==== FUN_0054c540 @ 0054c540 ==== 
 * signature: undefined __thiscall FUN_0054c540(void * this, float param_1)
 * body: 0054c540-0054c562
 */

void __thiscall FUN_0054c540(void *this,float param_1)

{
  if (*(float *)((int)this + 0x9c) != param_1) {
    *(float *)((int)this + 0x9c) = param_1;
    FUN_00533510(this);
  }
  return;
}


