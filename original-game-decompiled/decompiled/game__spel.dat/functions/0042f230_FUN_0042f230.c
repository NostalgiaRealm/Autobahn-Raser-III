
/* ==== FUN_0042f230 @ 0042f230 ==== 
 * signature: undefined __stdcall FUN_0042f230(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0042f230-0042f32b
 */

void FUN_0042f230(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *this;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
  iVar2 = *(int *)(iVar1 + param_4 * 0x10);
  lVar3 = __ftol();
  iVar1 = *(int *)(iVar1 + param_4 * 0x10 + 8);
  lVar4 = __ftol();
  FUN_004aa350((uint)(param_1 != -1),(byte *)s__s___d___Sound_source_not_initte_005ed874);
  this = (void *)FUN_004a1630(&DAT_0075690c,param_1);
  FUN_004a0e30(this,(int)lVar3 + iVar2);
  FUN_004a0d80(this,(int)lVar4 + iVar1);
  return;
}


