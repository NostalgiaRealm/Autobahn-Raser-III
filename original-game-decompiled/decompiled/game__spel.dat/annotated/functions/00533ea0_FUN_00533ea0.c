
/* ==== FUN_00533ea0 @ 00533ea0 ==== 
 * signature: undefined __thiscall FUN_00533ea0(void * this, double param_1)
 * body: 00533ea0-00533ebc
 */

void __thiscall FUN_00533ea0(void *this,double param_1)

{
  if (*(float *)((int)this + 0x74) != (float)param_1) {
    *(float *)((int)this + 0x74) = (float)param_1;
    FUN_00533510(this);
  }
  return;
}


