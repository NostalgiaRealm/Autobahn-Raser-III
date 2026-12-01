
/* ==== FUN_00415ab0 @ 00415ab0 ==== 
 * signature: undefined __register FUN_00415ab0(int param_1)
 * body: 00415ab0-00415ae9
 */

void FUN_00415ab0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    piVar2 = FUN_0040cf20((int *)&DAT_00410608,'\x01',(undefined4 *)PTR_PTR_0052464c);
    FUN_00403954(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


