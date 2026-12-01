
/* ==== FUN_005b9c90 @ 005b9c90 ==== 
 * signature: undefined4 __thiscall FUN_005b9c90(void * this, int param_1)
 * body: 005b9c90-005b9cb6
 */

undefined4 __thiscall FUN_005b9c90(void *this,int param_1)

{
  if (((param_1 < 0x800) && (*(int *)((int)this + param_1 * 4 + 8) != 0)) &&
     (*(int *)((int)this + 4) != 0)) {
    return 1;
  }
  return 0;
}


