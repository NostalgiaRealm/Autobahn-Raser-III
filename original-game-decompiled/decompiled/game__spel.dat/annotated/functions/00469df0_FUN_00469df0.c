
/* ==== FUN_00469df0 @ 00469df0 ==== 
 * signature: undefined __thiscall FUN_00469df0(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00469df0-00469e3c
 */

void __thiscall FUN_00469df0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 < 0) || (*(int *)((int)this + 0xc) <= param_1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_004aa350(iVar1,(byte *)s__s___d__Illegal_index_frame__Fra_005fd21c);
  *(undefined4 *)(*(int *)((int)this + 8) + param_1 * 8) = param_2;
  *(undefined4 *)(*(int *)((int)this + 8) + 4 + param_1 * 8) = param_3;
  return;
}


