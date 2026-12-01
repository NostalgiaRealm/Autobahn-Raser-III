
/* ==== FUN_00533e80 @ 00533e80 ==== 
 * signature: undefined __thiscall FUN_00533e80(void * this, double param_1)
 * body: 00533e80-00533e9c
 */

void __thiscall FUN_00533e80(void *this,double param_1)

{
  if (*(float *)((int)this + 0x70) != (float)param_1) {
    *(float *)((int)this + 0x70) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


