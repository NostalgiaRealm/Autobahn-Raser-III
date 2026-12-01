
/* ==== FUN_00506a10 @ 00506a10 ==== 
 * signature: uint __thiscall FUN_00506a10(void * this, int param_1)
 * body: 00506a10-00506a4e
 */

uint __thiscall FUN_00506a10(void *this,int param_1)

{
  uint in_EAX;
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 8); piVar1 != *(int **)((int)this + 0xc); piVar1 = piVar1 + 1)
  {
    in_EAX = *(uint *)(*piVar1 + 4);
    if (((in_EAX != 0) && (in_EAX != 1)) && (in_EAX != 2)) break;
    if (*(int *)(*piVar1 + 8) == param_1) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


