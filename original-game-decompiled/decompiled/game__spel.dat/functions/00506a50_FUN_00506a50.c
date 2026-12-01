
/* ==== FUN_00506a50 @ 00506a50 ==== 
 * signature: int __thiscall FUN_00506a50(void * this, uint param_1)
 * body: 00506a50-00506a7c
 */

int __thiscall FUN_00506a50(void *this,uint param_1)

{
  if ((*(int *)((int)this + 4) == 0) ||
     ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= param_1)) {
    FUN_00506ab0();
  }
  return *(int *)((int)this + 4) + param_1 * 4;
}


