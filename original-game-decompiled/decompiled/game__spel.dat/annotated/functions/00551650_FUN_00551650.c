
/* ==== FUN_00551650 @ 00551650 ==== 
 * signature: undefined __thiscall FUN_00551650(void * this, int * param_1, int * param_2)
 * body: 00551650-005516ed
 */

void __thiscall FUN_00551650(void *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (*(int *)((int)this + 0x28) * 0x65) % (int)(char)*(undefined4 *)((int)this + 8);
  *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
  FUN_00550d20(*(void **)(*(int *)this + iVar1 * 4),param_1);
  FUN_00550d20(*(void **)(*(int *)((int)this + 4) + iVar1 * 4),param_2);
  FUN_00550eb0(*(void **)(*(int *)this + iVar1 * 4),param_1[2],param_1[3]);
  FUN_00550eb0(*(void **)(*(int *)((int)this + 4) + iVar1 * 4),param_2[2],param_2[3]);
  *(float *)(*(int *)(*(int *)this + iVar1 * 4) + 4) = 1.0 / (1.0 - *(float *)((int)this + 0x10));
  FUN_00551120(this,*(int *)((int)this + 0x14));
  if (*(int *)((int)this + 0x28) < 0) {
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x24);
  }
  return;
}


