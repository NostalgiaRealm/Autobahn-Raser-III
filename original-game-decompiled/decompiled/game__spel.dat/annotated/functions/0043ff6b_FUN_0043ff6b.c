
/* ==== FUN_0043ff6b @ 0043ff6b ==== 
 * signature: undefined __stdcall FUN_0043ff6b(int param_1, int param_2, int param_3)
 * body: 0043ff6b-0043ff6f
 */

void FUN_0043ff6b(int param_1,int param_2,int param_3)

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
  draw_2d_item(param_1,0x36,iVar2,0,param_2,param_3);
  return;
}


