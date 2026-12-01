
/* ==== FUN_0040b700 @ 0040b700 ==== 
 * signature: undefined __register FUN_0040b700(int param_1)
 * body: 0040b700-0040b739
 */

void FUN_0040b700(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    piVar2 = FUN_0040762c((int *)&DAT_0040966c,'\x01',(undefined4 *)PTR_PTR_0040d430);
    FUN_00402d30(piVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


