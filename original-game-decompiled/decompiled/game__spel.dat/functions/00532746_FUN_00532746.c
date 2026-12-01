
/* ==== FUN_00532746 @ 00532746 ==== 
 * signature: undefined __thiscall FUN_00532746(void * this, double * param_1)
 * body: 00532746-0053274f
 */

void __thiscall FUN_00532746(void *this,double *param_1)

{
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  FUN_005325d0(this,param_1,&dStack_20);
  *(double *)((int)this + 0x60) = dStack_20 + *(double *)((int)this + 0x60);
  *(double *)((int)this + 0x68) = dStack_18 + *(double *)((int)this + 0x68);
  *(double *)((int)this + 0x70) = dStack_10 + *(double *)((int)this + 0x70);
  return;
}


