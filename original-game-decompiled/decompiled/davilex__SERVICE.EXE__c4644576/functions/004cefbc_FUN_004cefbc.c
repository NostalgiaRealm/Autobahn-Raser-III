
/* ==== FUN_004cefbc @ 004cefbc ==== 
 * signature: undefined __register FUN_004cefbc(int param_1)
 * body: 004cefbc-004cf011
 */

void FUN_004cefbc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))();
    if (iVar2 < 1) break;
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(int **)(param_1 + 0xc),0);
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(int **)(param_1 + 0xc),0);
      piVar1 = (int *)FUN_0040334c(piVar1,(int)&DAT_004ce838);
      FUN_004031bc(piVar1);
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 0x44))(*(int **)(param_1 + 0xc),0);
  }
  return;
}


