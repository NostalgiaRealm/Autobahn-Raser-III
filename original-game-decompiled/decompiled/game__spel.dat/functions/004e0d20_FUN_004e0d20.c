
/* ==== FUN_004e0d20 @ 004e0d20 ==== 
 * signature: COLORREF __cdecl FUN_004e0d20(int * param_1)
 * body: 004e0d20-004e0d82
 */

COLORREF __cdecl FUN_004e0d20(int *param_1)

{
  int *piVar1;
  int iVar2;
  COLORREF CVar3;
  HDC unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = param_1;
  FUN_004da500(param_1);
  iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_getting_hdc_of_sc_0060bb7c);
  }
  CVar3 = GetPixel(unaff_ESI,unaff_retaddr,(int)param_1);
  (**(code **)(*piVar1 + 0x68))(piVar1,unaff_ESI);
  return CVar3;
}


