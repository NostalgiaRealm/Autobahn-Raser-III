
/* ==== FUN_0040bebc @ 0040bebc ==== 
 * signature: int __register FUN_0040bebc(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040bebc-0040bf16
 */

int FUN_0040bebc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  WORD WVar1;
  uint uVar2;
  
  if (DAT_005255b8 == 0x12) {
    if (param_1 < 100) {
      WVar1 = FUN_0040b060();
      uVar2 = (int)*(uint *)(param_4 + -4) >> 0x1f;
      param_1 = param_1 + ((int)((uint)WVar1 + ((*(uint *)(param_4 + -4) ^ uVar2) - uVar2)) / 100) *
                          100;
    }
    if (0 < *(int *)(param_4 + -4)) {
      *(int *)(param_4 + -4) = -*(int *)(param_4 + -4);
    }
  }
  else {
    *(int *)(param_4 + -4) = *(int *)(param_4 + -4) + -1;
  }
  return *(int *)(param_4 + -4) + param_1;
}


