
/* ==== FUN_004e0c8f @ 004e0c8f ==== 
 * signature: COLORREF __cdecl FUN_004e0c8f(int * param_1)
 * body: 004e0c8f-004e0d16
 */

COLORREF __cdecl FUN_004e0c8f(int *param_1)

{
  int iVar1;
  COLORREF CVar2;
  HDC unaff_ESI;
  int *piVar3;
  int unaff_retaddr;
  
  piVar3 = DAT_0079b65c;
  if (((param_1 != (int *)0x0) && (piVar3 = DAT_0079b660, param_1 != (int *)0x1)) &&
     (piVar3 = param_1, param_1 == (int *)0x2)) {
    piVar3 = DAT_0079b640;
  }
  FUN_004da500(piVar3);
  iVar1 = (**(code **)(*piVar3 + 0x44))(piVar3,&param_1);
  if (iVar1 == 0) {
    CVar2 = GetPixel(unaff_ESI,unaff_retaddr,(int)param_1);
    (**(code **)(*piVar3 + 0x68))(piVar3,unaff_ESI);
    return CVar2;
  }
  FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_getting_hdc_of_sc_0060bb7c);
}


