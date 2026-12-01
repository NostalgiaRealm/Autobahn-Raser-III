
/* ==== FUN_00559570 @ 00559570 ==== 
 * signature: undefined __thiscall FUN_00559570(void * this, int param_1, int param_2, int param_3)
 * body: 00559570-005595c6
 */

void __thiscall FUN_00559570(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  double local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x20) + 4);
  FUN_00530820(&local_20,(double *)(param_1 * 0x20 + iVar1),(double *)(param_2 * 0x20 + iVar1),
               (double *)(param_3 * 0x20 + iVar1));
  FUN_005309a0(&local_20);
  *(double *)this = local_20;
  *(undefined8 *)((int)this + 8) = local_18;
  *(undefined8 *)((int)this + 0x10) = local_10;
  return;
}


