
/* ==== FUN_004083c0 @ 004083c0 ==== 
 * signature: undefined __cdecl FUN_004083c0(int param_1)
 * body: 004083c0-0040841a
 */

void __cdecl FUN_004083c0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = param_1 * 0x294;
  *(undefined4 *)(&DAT_006297f8 + iVar2) = 0;
  FUN_00407de0(param_1);
  fVar3 = FUN_004aa1d0(0x76d660);
  iVar1 = DAT_00756808;
  *(float *)(&DAT_006297b0 + iVar2) = (float)(fVar3 + (float10)*(float *)(&DAT_006297b0 + iVar2));
  if (*(int *)(&DAT_006297e4 + iVar2) == iVar1) {
    FUN_0041bf50(&DAT_0062dec8,5,iVar1,-1);
  }
  return;
}


