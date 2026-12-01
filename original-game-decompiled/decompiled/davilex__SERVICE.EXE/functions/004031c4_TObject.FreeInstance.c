
/* ==== TObject.FreeInstance @ 004031c4 ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 004031c4-004031e8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_FreeInstance(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  do {
    iVar1 = *(int *)(*piVar2 + -0x40);
    piVar2 = *(int **)(*piVar2 + -0x24);
    if (iVar1 != 0) {
      FUN_0040479c((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_0040281c((int)param_1);
  return;
}


