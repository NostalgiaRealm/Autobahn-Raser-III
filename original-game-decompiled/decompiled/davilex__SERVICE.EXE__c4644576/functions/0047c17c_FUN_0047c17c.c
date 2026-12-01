
/* ==== FUN_0047c17c @ 0047c17c ==== 
 * signature: int __register FUN_0047c17c(int * param_1, int param_2)
 * body: 0047c17c-0047c1e6
 */

int FUN_0047c17c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_20;
  int local_1c;
  
  iVar1 = FUN_0047c1e8((int)param_1);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_20 = uVar2 + 1;
    local_1c = 0;
    do {
      piVar3 = (int *)FUN_0047c32c(param_1,local_1c);
      iVar1 = FUN_004930b0(piVar3,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  return 0;
}


