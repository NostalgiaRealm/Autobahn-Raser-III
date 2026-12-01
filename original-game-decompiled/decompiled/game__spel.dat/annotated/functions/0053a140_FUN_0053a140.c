
/* ==== FUN_0053a140 @ 0053a140 ==== 
 * signature: undefined __thiscall FUN_0053a140(void * this, int * param_1)
 * body: 0053a140-0053a162
 */

void __thiscall FUN_0053a140(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + 0x18);
  if (0x7ffffff < *param_1 * 0x1000000) {
    piVar1 = (int *)((int)this + 0x1a8);
  }
  FUN_0053a110((int)param_1,piVar1);
  return;
}


