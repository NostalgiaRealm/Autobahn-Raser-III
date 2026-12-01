
/* ==== FUN_005443d0 @ 005443d0 ==== 
 * signature: undefined __thiscall FUN_005443d0(void * this, double * param_1)
 * body: 005443d0-0054443f
 */

void __thiscall FUN_005443d0(void *this,double *param_1)

{
  int iVar1;
  double local_e0 [16];
  double local_60 [12];
  
  iVar1 = *(int *)((int)this + 0xf0);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 0x178);
  }
  FUN_00526290(iVar1);
  if (*(void **)((int)this + 0xf0) == (void *)0x0) {
    FUN_00530fc0((undefined4 *)local_e0);
  }
  else {
    FUN_00525530(*(void **)((int)this + 0xf0),local_e0);
  }
  FUN_00531d80(local_e0,param_1,local_60);
  FUN_00532130((void *)((int)this + 0x70),local_60);
  return;
}


