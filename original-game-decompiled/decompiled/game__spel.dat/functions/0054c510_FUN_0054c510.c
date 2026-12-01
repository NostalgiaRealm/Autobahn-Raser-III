
/* ==== FUN_0054c510 @ 0054c510 ==== 
 * signature: undefined __thiscall FUN_0054c510(void * this, float param_1)
 * body: 0054c510-0054c535
 */

void __thiscall FUN_0054c510(void *this,float param_1)

{
  if (*(float *)((int)this + 0x98) != param_1) {
    *(float *)((int)this + 0x98) = param_1 * *(float *)((int)this + 0x78);
    FUN_00533510(this);
  }
  return;
}


