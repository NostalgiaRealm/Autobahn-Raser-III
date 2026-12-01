
/* ==== TObjectList.vmt_010 @ 0046d49c ==== 
 * signature: undefined __register TObjectList.vmt_010(int * param_1, int param_2)
 * body: 0046d49c-0046d4e0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectList_vmt_010(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((char)param_1[2] == '\0') {
    piVar1 = (int *)(**(code **)*param_1)(param_1,param_2);
    FUN_00403220(piVar1);
    (**(code **)(*param_1 + 4))(param_1,param_2,0);
  }
  FUN_00411d60((int *)param_1[1],param_2);
  return;
}


