
/* ==== FUN_004098f0 @ 004098f0 ==== 
 * signature: int __register FUN_004098f0(int param_1, int param_2)
 * body: 004098f0-0040994f
 */

int FUN_004098f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_10 = 0;
  iVar1 = local_10;
  if (0 < param_2) {
    iVar1 = FUN_004035b0(param_1);
    if (iVar1 < param_2) {
      param_2 = FUN_004035b0(param_1);
    }
    iVar1 = param_2;
    if (DAT_004115b0 != '\0') {
      FUN_00409818(param_1,param_2,&local_c,&local_10);
      iVar2 = FUN_004035b0(param_1);
      iVar1 = local_10;
      if (iVar2 < local_10) {
        iVar1 = FUN_004035b0(param_1);
      }
    }
  }
  local_10 = iVar1;
  return local_10;
}


