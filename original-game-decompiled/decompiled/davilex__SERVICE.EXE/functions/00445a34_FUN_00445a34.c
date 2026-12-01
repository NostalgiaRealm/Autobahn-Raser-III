
/* ==== FUN_00445a34 @ 00445a34 ==== 
 * signature: undefined __register FUN_00445a34(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00445a34-00445a78
 */

void FUN_00445a34(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x47) != '\0') {
    if (*(byte *)(param_1 + 0x4b) < 2) {
      iVar1 = FUN_00423e60(*(int *)(param_4 + -4),
                           *(int *)(*(int *)(param_4 + -8) + 0xc) + *(int *)(param_1 + 0x34) +
                           *(int *)(param_1 + 0x3c));
      *(int *)(param_4 + -4) = iVar1;
    }
    else if (*(byte *)(param_1 + 0x4b) == 2) {
      *(int *)(param_4 + -0xc) = *(int *)(param_4 + -0xc) + *(int *)(param_1 + 0x3c);
    }
  }
  return;
}


