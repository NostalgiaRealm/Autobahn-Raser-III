
/* ==== FUN_00479f4c @ 00479f4c ==== 
 * signature: int __register FUN_00479f4c(int param_1, int param_2, int param_3)
 * body: 00479f4c-00479f84
 */

int FUN_00479f4c(int param_1,int param_2,int param_3)

{
  FUN_00402834((int *)(param_1 + 0x10),*(int *)(param_1 + 0x14) + param_3);
  FUN_00402a98((undefined4 *)(*(int *)(param_1 + 0x10) + param_2),
               (undefined4 *)(*(int *)(param_1 + 0x10) + param_3 + param_2),
               *(int *)(param_1 + 0x14) - param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  return *(int *)(param_1 + 0x10) + param_2;
}


