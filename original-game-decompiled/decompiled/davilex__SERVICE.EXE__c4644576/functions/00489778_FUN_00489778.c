
/* ==== FUN_00489778 @ 00489778 ==== 
 * signature: undefined __register FUN_00489778(int param_1, undefined2 param_2)
 * body: 00489778-004897b1
 */

void FUN_00489778(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  
  *(undefined2 *)(param_1 + 0x3c) = param_2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8) + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 0x28),iVar2);
      FUN_0048b084(piVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


