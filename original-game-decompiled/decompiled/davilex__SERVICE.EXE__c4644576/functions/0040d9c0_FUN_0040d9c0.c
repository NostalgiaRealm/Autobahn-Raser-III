
/* ==== FUN_0040d9c0 @ 0040d9c0 ==== 
 * signature: int __register FUN_0040d9c0(int param_1, int param_2)
 * body: 0040d9c0-0040da1f
 */

int FUN_0040d9c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_10 = 0;
  iVar1 = local_10;
  if (0 < param_2) {
    iVar1 = FUN_00404174(param_1);
    if (iVar1 < param_2) {
      param_2 = FUN_00404174(param_1);
    }
    iVar1 = param_2;
    if (DAT_005255bc != '\0') {
      FUN_0040d8e8(param_1,param_2,&local_c,&local_10);
      iVar2 = FUN_00404174(param_1);
      iVar1 = local_10;
      if (iVar2 < local_10) {
        iVar1 = FUN_00404174(param_1);
      }
    }
  }
  local_10 = iVar1;
  return local_10;
}


