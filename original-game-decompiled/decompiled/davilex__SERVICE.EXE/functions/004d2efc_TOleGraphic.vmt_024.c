
/* ==== TOleGraphic.vmt_024 @ 004d2efc ==== 
 * signature: undefined TOleGraphic.vmt_024(void)
 * body: 004d2efc-004d2f15
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOleGraphic_vmt_024(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar1 = *(int **)(param_1 + 0x18);
    (**(code **)(*piVar1 + 0x10))();
  }
  return piVar1;
}


