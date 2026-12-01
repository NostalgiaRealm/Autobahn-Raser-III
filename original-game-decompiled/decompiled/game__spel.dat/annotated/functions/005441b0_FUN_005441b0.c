
/* ==== FUN_005441b0 @ 005441b0 ==== 
 * signature: undefined __thiscall FUN_005441b0(void * this, double * param_1)
 * body: 005441b0-0054427e
 */

void __thiscall FUN_005441b0(void *this,double *param_1)

{
  int iVar1;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a0 [4];
  double local_80 [16];
  
  iVar1 = *(int *)((int)this + 0xf0);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 0x178);
  }
  FUN_00526290(iVar1);
  if (*(void **)((int)this + 0xf0) == (void *)0x0) {
    FUN_00530fc0((undefined4 *)local_80);
  }
  else {
    FUN_00525530(*(void **)((int)this + 0xf0),local_80);
  }
  FUN_00532430(local_80,param_1,local_a0);
  FUN_00532430((void *)((int)this + 0x70),local_a0,&local_c0);
  *(double *)((int)this + 0xd0) = *(double *)((int)this + 0xd0) - local_c0;
  *(double *)((int)this + 0xd8) = *(double *)((int)this + 0xd8) - local_b8;
  *(double *)((int)this + 0xe0) = *(double *)((int)this + 0xe0) - local_b0;
  *(double *)((int)this + 0x158) = *(double *)((int)this + 0x158) - local_c0;
  *(double *)((int)this + 0x160) = *(double *)((int)this + 0x160) - local_b8;
  *(double *)((int)this + 0x168) = *(double *)((int)this + 0x168) - local_b0;
  return;
}


