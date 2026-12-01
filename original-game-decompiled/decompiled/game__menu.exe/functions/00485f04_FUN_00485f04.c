
/* ==== FUN_00485f04 @ 00485f04 ==== 
 * signature: undefined __register FUN_00485f04(int * param_1, int * param_2)
 * body: 00485f04-00485f52
 */

void FUN_00485f04(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00485c60((int)param_1,(int)param_2,'\x01',(*(byte *)(param_1 + 8) & 0x10) == 0
                              );
  if (param_2 == piVar1) {
    piVar1 = (int *)0x0;
  }
  FUN_0048578c((int)param_2,'\0');
  param_2[0x7d] = 0;
  FUN_00410448((int *)param_1[0x90],(int)param_2);
  TPageControl_set_ActivePage(param_1,piVar1);
  return;
}


