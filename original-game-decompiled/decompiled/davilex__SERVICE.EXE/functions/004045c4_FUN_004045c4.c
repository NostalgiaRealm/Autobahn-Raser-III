
/* ==== FUN_004045c4 @ 004045c4 ==== 
 * signature: undefined __register FUN_004045c4(BSTR param_1, LPCSTR param_2)
 * body: 004045c4-004045d1
 */

void FUN_004045c4(BSTR param_1,LPCSTR param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (LPCSTR)0x0) {
    iVar1 = *(int *)(param_2 + -4);
  }
  FUN_004044e0(param_1,param_2,iVar1);
  return;
}


