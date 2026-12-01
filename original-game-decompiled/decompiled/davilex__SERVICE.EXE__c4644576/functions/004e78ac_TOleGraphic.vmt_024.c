
/* ==== TOleGraphic.vmt_024 @ 004e78ac ==== 
 * signature: undefined TOleGraphic.vmt_024(void)
 * body: 004e78ac-004e78c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOleGraphic_vmt_024(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = *(int **)(param_1 + 0x20);
    (**(code **)(*piVar1 + 0x10))();
  }
  return piVar1;
}


