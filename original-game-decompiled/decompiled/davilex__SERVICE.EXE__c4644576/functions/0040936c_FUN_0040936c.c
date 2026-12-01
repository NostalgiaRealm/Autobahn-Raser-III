
/* ==== FUN_0040936c @ 0040936c ==== 
 * signature: undefined __register FUN_0040936c(undefined * param_1, int * param_2)
 * body: 0040936c-0040939e
 */

void FUN_0040936c(undefined *param_1,int *param_2)

{
  uint cchLength;
  undefined4 *puVar1;
  
  cchLength = FUN_00404174((int)param_1);
  puVar1 = (undefined4 *)FUN_00404338(param_1);
  FUN_00403fc0(param_2,puVar1,cchLength);
  if (0 < (int)cchLength) {
    CharUpperBuffA((LPSTR)*param_2,cchLength);
  }
  return;
}


