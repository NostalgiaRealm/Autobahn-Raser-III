
/* ==== FUN_00534c10 @ 00534c10 ==== 
 * signature: undefined __thiscall FUN_00534c10(void * this, double param_1)
 * body: 00534c10-00534c35
 */

void __thiscall FUN_00534c10(void *this,double param_1)

{
  if (*(float *)((int)this + 0xd4) != (float)param_1) {
    *(float *)((int)this + 0xd4) = (float)param_1;
    FUN_00526290(*(int *)((int)this + 0x14));
  }
  return;
}


