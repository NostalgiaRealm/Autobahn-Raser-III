
/* ==== FUN_00534410 @ 00534410 ==== 
 * signature: undefined __thiscall FUN_00534410(void * this, double param_1)
 * body: 00534410-0053442c
 */

void __thiscall FUN_00534410(void *this,double param_1)

{
  if (*(float *)((int)this + 0x70) != (float)param_1) {
    *(float *)((int)this + 0x70) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


