
/* ==== FUN_004e0b96 @ 004e0b96 ==== 
 * signature: undefined __cdecl FUN_004e0b96(int * param_1, COLORREF param_2)
 * body: 004e0b96-004e0c25
 */

void __cdecl FUN_004e0b96(int *param_1,COLORREF param_2)

{
  int iVar1;
  HDC unaff_ESI;
  int *piVar2;
  int unaff_retaddr;
  
  piVar2 = DAT_0079b65c;
  if (((param_1 != (int *)0x0) && (piVar2 = DAT_0079b660, param_1 != (int *)0x1)) &&
     (piVar2 = param_1, param_1 == (int *)0x2)) {
    piVar2 = DAT_0079b640;
  }
  FUN_004da500(piVar2);
  iVar1 = (**(code **)(*piVar2 + 0x44))(piVar2,&param_1);
  if (iVar1 == 0) {
    SetPixel(unaff_ESI,unaff_retaddr,(int)param_1,param_2);
    (**(code **)(*piVar2 + 0x68))(piVar2,unaff_ESI);
    return;
  }
  FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____error_getting_hdc_of_sc_0060bb7c);
}


