
/* ==== FUN_00434964 @ 00434964 ==== 
 * signature: undefined __register FUN_00434964(int * param_1)
 * body: 00434964-004349aa
 */

void FUN_00434964(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x50] != 0) {
    if ((param_1[0x61] != 0) && (iVar2 = *(int *)(param_1[0x61] + 8), -1 < iVar2 + -1)) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_00411edc((int *)param_1[0x61],iVar3);
        FUN_00434964(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*param_1 + 0xa4))();
  }
  return;
}


