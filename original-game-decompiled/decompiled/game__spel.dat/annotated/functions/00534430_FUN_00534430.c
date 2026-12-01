
/* ==== FUN_00534430 @ 00534430 ==== 
 * signature: undefined __thiscall FUN_00534430(void * this, double param_1)
 * body: 00534430-0053444c
 */

void __thiscall FUN_00534430(void *this,double param_1)

{
  if (*(float *)((int)this + 0x74) != (float)param_1) {
    *(float *)((int)this + 0x74) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


