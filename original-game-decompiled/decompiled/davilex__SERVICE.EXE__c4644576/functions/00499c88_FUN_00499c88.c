
/* ==== FUN_00499c88 @ 00499c88 ==== 
 * signature: undefined __register FUN_00499c88(int * param_1)
 * body: 00499c88-00499cd8
 */

void FUN_00499c88(int *param_1)

{
  int iVar1;
  
  if (param_1[3] != 0) {
    iVar1 = FUN_00498790(param_1[3]);
    if ((*(byte *)(iVar1 + 0x19) & 8) == 0) {
      if (*(short *)((int)param_1 + 0x32) == 0) {
        (**(code **)(*param_1 + 4))();
      }
      else {
        (*(code *)param_1[0xc])(param_1[0xd],param_1[2],param_1[3],1);
      }
    }
  }
  return;
}


