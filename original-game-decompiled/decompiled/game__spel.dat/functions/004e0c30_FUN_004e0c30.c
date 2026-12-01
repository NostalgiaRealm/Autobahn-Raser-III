
/* ==== FUN_004e0c30 @ 004e0c30 ==== 
 * signature: undefined __cdecl FUN_004e0c30(int * param_1, COLORREF param_2)
 * body: 004e0c30-004e0c8e
 */

void __cdecl FUN_004e0c30(int *param_1,COLORREF param_2)

{
  int *piVar1;
  int iVar2;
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
  SetPixel(unaff_ESI,unaff_retaddr,(int)param_1,param_2);
  (**(code **)(*piVar1 + 0x68))(piVar1,unaff_ESI);
  return;
}


