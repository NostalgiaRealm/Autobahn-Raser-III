
/* ==== FUN_004a569c @ 004a569c ==== 
 * signature: undefined __register FUN_004a569c(int * param_1, int * param_2)
 * body: 004a569c-004a56ea
 */

void FUN_004a569c(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004a53f8((int)param_1,(int)param_2,'\x01',(*(byte *)(param_1 + 8) & 0x10) == 0
                              );
  if (param_2 == piVar1) {
    piVar1 = (int *)0x0;
  }
  FUN_004a4f24((int)param_2,'\0');
  param_2[0x7d] = 0;
  FUN_00412758((int *)param_1[0x90],(int)param_2);
  TPageControl_set_ActivePage(param_1,piVar1);
  return;
}


