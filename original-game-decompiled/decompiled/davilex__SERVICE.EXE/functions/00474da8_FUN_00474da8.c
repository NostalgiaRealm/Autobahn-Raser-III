
/* ==== FUN_00474da8 @ 00474da8 ==== 
 * signature: int __register FUN_00474da8(int * param_1, int param_2)
 * body: 00474da8-00474e12
 */

int FUN_00474da8(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_20;
  int local_1c;
  
  iVar1 = FUN_00474e14((int)param_1);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_20 = uVar2 + 1;
    local_1c = 0;
    do {
      iVar1 = FUN_00474f4c(param_1,local_1c);
      iVar1 = FUN_00489ae4(iVar1,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  return 0;
}


