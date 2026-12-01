
/* ==== FUN_004175ec @ 004175ec ==== 
 * signature: undefined __register FUN_004175ec(int param_1, int * param_2, undefined4 param_3)
 * body: 004175ec-00417624
 */

void FUN_004175ec(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 4;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = FUN_0041759c((char *)param_2[2],param_2,param_3,(int)&stack0xfffffffc);
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  (**(code **)(*param_2 + 0x24))(param_2,param_1);
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xfb;
  return;
}


