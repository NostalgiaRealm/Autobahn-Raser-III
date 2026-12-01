
/* ==== FUN_00404588 @ 00404588 ==== 
 * signature: undefined __register FUN_00404588(BSTR param_1, OLECHAR * param_2)
 * body: 00404588-004045bf
 */

void FUN_00404588(BSTR param_1,OLECHAR *param_2)

{
  UINT UVar1;
  OLECHAR *pOVar2;
  
  UVar1 = 0;
  pOVar2 = param_2;
  if (param_2 != (OLECHAR *)0x0) {
    for (; *pOVar2 != L'\0'; pOVar2 = pOVar2 + 4) {
      if (pOVar2[1] == L'\0') {
LAB_004045b1:
        pOVar2 = pOVar2 + 1;
        break;
      }
      if (pOVar2[2] == L'\0') {
LAB_004045ae:
        pOVar2 = pOVar2 + 1;
        goto LAB_004045b1;
      }
      if (pOVar2[3] == L'\0') {
        pOVar2 = pOVar2 + 1;
        goto LAB_004045ae;
      }
    }
    UVar1 = (uint)((int)pOVar2 - (int)param_2) >> 1;
  }
  FUN_00404564(param_1,param_2,UVar1);
  return;
}


