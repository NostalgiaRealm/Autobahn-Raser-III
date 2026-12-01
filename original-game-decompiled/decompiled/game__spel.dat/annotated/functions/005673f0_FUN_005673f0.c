
/* ==== FUN_005673f0 @ 005673f0 ==== 
 * signature: undefined4 __thiscall FUN_005673f0(void * this, int param_1, int param_2)
 * body: 005673f0-00567442
 */

undefined4 __thiscall FUN_005673f0(void *this,int param_1,int param_2)

{
  if (param_2 == 0) {
    if ((*(int *)((int)this + 8) == param_1) || (*(int *)((int)this + 0xc) == param_1)) {
      return 1;
    }
  }
  else {
    if ((*(int *)((int)this + 8) == param_1) && (*(int *)((int)this + 0xc) == param_2)) {
      return 1;
    }
    if ((*(int *)((int)this + 0xc) == param_1) && (*(int *)((int)this + 8) == param_2)) {
      return 1;
    }
  }
  return 0;
}


