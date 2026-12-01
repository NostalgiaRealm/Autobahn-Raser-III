
/* ==== FUN_0054bf20 @ 0054bf20 ==== 
 * signature: undefined __thiscall FUN_0054bf20(void * this, double param_1)
 * body: 0054bf20-0054bf3c
 */

void __thiscall FUN_0054bf20(void *this,double param_1)

{
  if (*(float *)((int)this + 0x74) != (float)param_1) {
    *(float *)((int)this + 0x74) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


