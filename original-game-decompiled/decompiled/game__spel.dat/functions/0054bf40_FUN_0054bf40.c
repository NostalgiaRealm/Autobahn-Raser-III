
/* ==== FUN_0054bf40 @ 0054bf40 ==== 
 * signature: undefined __thiscall FUN_0054bf40(void * this, double param_1)
 * body: 0054bf40-0054bf62
 */

void __thiscall FUN_0054bf40(void *this,double param_1)

{
  if (*(float *)((int)this + 0x88) != (float)param_1) {
    *(float *)((int)this + 0x88) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


