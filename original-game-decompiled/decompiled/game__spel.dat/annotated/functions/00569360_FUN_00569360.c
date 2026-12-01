
/* ==== FUN_00569360 @ 00569360 ==== 
 * signature: undefined4 __thiscall FUN_00569360(void * this, int param_1, int * param_2, int * param_3, int * param_4)
 * body: 00569360-005693e7
 */

undefined4 __thiscall FUN_00569360(void *this,int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  FUN_00569290(this,(int *)(param_1 + 0x20),param_2);
  FUN_00569290(this,*(int **)(param_1 + 0x28),param_3);
  FUN_00569290(this,*(int **)(param_1 + 0x2c),param_4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x30);
  if (*(int *)((int)this + 0x30) != 0) {
    *(int *)(*(int *)((int)this + 0x30) + 0xc) = param_1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(int *)((int)this + 0x30) = param_1;
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(iVar1 + 8) = param_1;
  if (*(int *)((int)this + 0x30) != 0) {
    *(int *)(*(int *)((int)this + 0x30) + 0xc) = iVar1;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
  *(int *)((int)this + 0x30) = iVar1;
  FUN_00569610(this,param_1);
  return 1;
}


