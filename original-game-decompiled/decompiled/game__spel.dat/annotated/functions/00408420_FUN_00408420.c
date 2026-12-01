
/* ==== FUN_00408420 @ 00408420 ==== 
 * signature: undefined __cdecl FUN_00408420(int param_1)
 * body: 00408420-0040845c
 */

void __cdecl FUN_00408420(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x294;
  *(undefined4 *)(&DAT_006297f8 + iVar1) = 0;
  FUN_00407de0(param_1);
  fVar2 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_006297b0 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_006297b0 + iVar1));
  return;
}


