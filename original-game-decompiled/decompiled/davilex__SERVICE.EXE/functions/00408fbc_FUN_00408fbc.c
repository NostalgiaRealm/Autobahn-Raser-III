
/* ==== FUN_00408fbc @ 00408fbc ==== 
 * signature: undefined __register FUN_00408fbc(undefined * param_1, int * param_2)
 * body: 00408fbc-00408fee
 */

void FUN_00408fbc(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_004040ac((int)param_1);
  puVar1 = (undefined4 *)FUN_00404270(param_1);
  FUN_00403f14(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharLowerBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


