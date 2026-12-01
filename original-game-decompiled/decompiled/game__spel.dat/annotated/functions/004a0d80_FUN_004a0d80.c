
/* ==== FUN_004a0d80 @ 004a0d80 ==== 
 * signature: undefined __thiscall FUN_004a0d80(void * this, int param_1)
 * body: 004a0d80-004a0dad
 */

void __thiscall FUN_004a0d80(void *this,int param_1)

{
  FUN_004a2c10(param_1,0,100);
  *(int *)((int)this + 0x48) = param_1;
  FUN_004a0e00((int)this);
  return;
}


