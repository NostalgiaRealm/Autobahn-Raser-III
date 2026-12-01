
/* ==== FUN_0049419c @ 0049419c ==== 
 * signature: undefined __register FUN_0049419c(int param_1, int * param_2)
 * body: 0049419c-004941fc
 */

void FUN_0049419c(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_00479624(*(int *)(param_1 + 0x2c));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      psVar3 = (short *)FUN_00498808(*(int **)(param_1 + 0x2c),local_10);
      if (*psVar3 == 1) {
        FUN_00498a5c(param_2,local_10);
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


