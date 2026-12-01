
/* ==== TWinControl.dyn_0014 @ 0043560c ==== 
 * signature: undefined __register TWinControl.dyn_0014(int * param_1, int param_2)
 * body: 0043560c-00435657
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0014(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT local_18;
  
  if (((char)param_1[0x7a] == '\0') || (*(int *)(param_2 + 4) == *(int *)(param_2 + 8))) {
    hbr = (HBRUSH)FUN_0041bed0(param_1[0x49]);
    (**(code **)(*param_1 + 0x44))(param_1,&local_18);
    FillRect(*(HDC *)(param_2 + 4),&local_18,hbr);
  }
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}


