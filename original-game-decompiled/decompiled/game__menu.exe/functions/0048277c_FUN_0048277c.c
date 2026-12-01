
/* ==== FUN_0048277c @ 0048277c ==== 
 * signature: undefined __register FUN_0048277c(int param_1, undefined4 param_2, uint param_3)
 * body: 0048277c-004827e3
 */

void FUN_0048277c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(uint *)(param_1 + 0x1c) + 8);
  iVar3 = iVar1 + -1;
  if (SBORROW4(iVar1,1)) {
    thunk_FUN_00402808(*(uint *)(param_1 + 0x1c));
  }
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_004102b0(*(undefined4 **)(param_1 + 0x1c),iVar3);
      (**(code **)(*(int *)piVar2[1] + 0x24))();
      if ((param_3 & 1) == 0) {
        FUN_00410150(*(int **)(param_1 + 0x1c),iVar3);
        if (piVar2 == *(int **)(param_1 + 4)) {
          FUN_00482a14(param_1,0);
        }
        FUN_00402f9c(piVar2);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return;
}


