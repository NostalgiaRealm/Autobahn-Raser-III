
/* ==== TObject.FreeInstance @ 0040294c ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 0040294c-00402970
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
      FUN_00403950((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_00402570((int)param_1);
  return;
}


