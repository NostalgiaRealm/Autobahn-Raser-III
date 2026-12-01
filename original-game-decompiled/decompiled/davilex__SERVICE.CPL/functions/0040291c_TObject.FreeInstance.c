
/* ==== TObject.FreeInstance @ 0040291c ==== 
 * signature: undefined __register TObject.FreeInstance(int * param_1)
 * body: 0040291c-00402940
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
      FUN_004037c0((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_004025a8((int)param_1);
  return;
}


