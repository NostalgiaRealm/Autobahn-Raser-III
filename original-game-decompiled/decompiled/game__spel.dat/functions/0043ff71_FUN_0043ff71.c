
/* ==== FUN_0043ff71 @ 0043ff71 ==== 
 * signature: undefined __cdecl FUN_0043ff71(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 0043ff71-0043fff2
 */

void __cdecl FUN_0043ff71(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_004505e0();
  lVar3 = __ftol();
  iVar1 = *(int *)(DAT_0079b7cc + *(int *)(&DAT_005f1fc8 + (uint)(DAT_00756644 == 0) * 0x3f0) * 0xc)
  ;
  iVar2 = (iVar1 * (int)lVar3) / 100;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  FUN_004410a0(param_2,0x36,iVar2,0,param_3,param_4);
  return;
}


