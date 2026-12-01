
/* ==== FUN_005338b0 @ 005338b0 ==== 
 * signature: undefined __thiscall FUN_005338b0(void * this, double param_1)
 * body: 005338b0-005338cc
 */

void __thiscall FUN_005338b0(void *this,double param_1)

{
  if (*(float *)((int)this + 0x70) != (float)param_1) {
    *(float *)((int)this + 0x70) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


