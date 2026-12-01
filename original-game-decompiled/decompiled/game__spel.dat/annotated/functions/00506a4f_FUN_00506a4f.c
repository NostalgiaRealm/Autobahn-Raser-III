
/* ==== FUN_00506a4f @ 00506a4f ==== 
 * signature: int __thiscall FUN_00506a4f(void * this, uint param_1)
 * body: 00506a4f-00506a4f
 */

int __thiscall FUN_00506a4f(void *this,uint param_1)

{
  if ((*(int *)((int)this + 4) == 0) ||
     ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  return *(int *)((int)this + 4) + param_1 * 4;
}


