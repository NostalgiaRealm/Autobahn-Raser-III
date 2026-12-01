
/* ==== FUN_005b9c50 @ 005b9c50 ==== 
 * signature: undefined __thiscall FUN_005b9c50(void * this, int param_1)
 * body: 005b9c50-005b9c65
 */

void __thiscall FUN_005b9c50(void *this,int param_1)

{
  if (param_1 < 0x800) {
    *(undefined4 *)((int)this + param_1 * 4 + 8) = 1;
  }
  return;
}


