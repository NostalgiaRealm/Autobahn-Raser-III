
/* ==== TWinControl.vmt_0ac @ 00438384 ==== 
 * signature: undefined __register TWinControl.vmt_0ac(int param_1)
 * body: 00438384-00438399
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_0ac(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xac))(piVar1,param_1);
  }
  return;
}


