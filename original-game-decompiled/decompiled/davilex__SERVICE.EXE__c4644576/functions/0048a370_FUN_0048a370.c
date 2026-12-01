
/* ==== FUN_0048a370 @ 0048a370 ==== 
 * signature: undefined __register FUN_0048a370(int * param_1)
 * body: 0048a370-0048a39a
 */

void FUN_0048a370(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = (**(code **)(*param_1 + 0x40))();
    if (iVar2 == 0) break;
    iVar2 = (**(code **)(*param_1 + 0x40))();
    piVar1 = (int *)FUN_0048a3e8((int)param_1,iVar2 + -1);
    (**(code **)(*piVar1 + 0x264))();
  }
  return;
}


