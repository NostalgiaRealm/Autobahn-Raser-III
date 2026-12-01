
/* ==== FUN_004fed00 @ 004fed00 ==== 
 * signature: undefined __thiscall FUN_004fed00(void * this, int param_1)
 * body: 004fed00-004fed2f
 */

void __thiscall FUN_004fed00(void *this,int param_1)

{
  void *unaff_EDI;
  
  if (*(int *)((int)this + 0xc) < param_1 + *(int *)((int)this + 8)) {
    do {
      FUN_004feb20(this,unaff_EDI);
    } while (*(int *)((int)this + 0xc) < param_1 + *(int *)((int)this + 8));
  }
  return;
}


