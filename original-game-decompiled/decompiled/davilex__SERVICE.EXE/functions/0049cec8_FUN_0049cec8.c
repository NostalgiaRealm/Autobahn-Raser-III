
/* ==== FUN_0049cec8 @ 0049cec8 ==== 
 * signature: undefined __register FUN_0049cec8(int * param_1, int * param_2)
 * body: 0049cec8-0049cf16
 */

void FUN_0049cec8(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0049cc74((int)param_1,(int)param_2,'\x01',(*(byte *)(param_1 + 8) & 0x10) == 0
                              );
  if (param_2 == piVar1) {
    piVar1 = (int *)0x0;
  }
  FUN_0049c840((int)param_2,'\0');
  param_2[0x7c] = 0;
  FUN_00412134((int *)param_1[0x8e],(int)param_2);
  TPageControl_set_ActivePage(param_1,piVar1);
  return;
}


