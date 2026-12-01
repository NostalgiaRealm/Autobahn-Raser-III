
/* ==== FUN_004a6000 @ 004a6000 ==== 
 * signature: undefined __thiscall FUN_004a6000(void * this, int param_1, float param_2)
 * body: 004a6000-004a6022
 */

void __thiscall FUN_004a6000(void *this,int param_1,float param_2)

{
  if (0.0 <= param_2) {
    *(float *)((int)this + param_1 * 4 + 0xa4) = param_2;
  }
  return;
}


