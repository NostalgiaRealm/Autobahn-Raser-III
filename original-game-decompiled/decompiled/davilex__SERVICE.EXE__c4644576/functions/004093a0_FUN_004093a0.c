
/* ==== FUN_004093a0 @ 004093a0 ==== 
 * signature: undefined __register FUN_004093a0(undefined * param_1, int * param_2)
 * body: 004093a0-004093d2
 */

void FUN_004093a0(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_00404174((int)param_1);
  puVar1 = (undefined4 *)FUN_00404338(param_1);
  FUN_00403fc0(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharLowerBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


