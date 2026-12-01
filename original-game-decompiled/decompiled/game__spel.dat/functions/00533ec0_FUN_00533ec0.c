
/* ==== FUN_00533ec0 @ 00533ec0 ==== 
 * signature: undefined __thiscall FUN_00533ec0(void * this, double param_1)
 * body: 00533ec0-00533edc
 */

void __thiscall FUN_00533ec0(void *this,double param_1)

{
  if (*(float *)((int)this + 0x78) != (float)param_1) {
    *(float *)((int)this + 0x78) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


