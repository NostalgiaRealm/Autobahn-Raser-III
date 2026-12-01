
/* ==== FUN_0047d614 @ 0047d614 ==== 
 * signature: int __register FUN_0047d614(int param_1, int param_2, int param_3)
 * body: 0047d614-0047d65b
 */

int FUN_0047d614(int param_1,int param_2,int param_3)

{
  FUN_00405fd8((int *)(param_1 + 0x34),(int)&DAT_0047d070,1);
  FUN_00402a70((undefined4 *)(*(int *)(param_1 + 0x34) + param_2),
               (undefined4 *)(*(int *)(param_1 + 0x34) + param_3 + param_2),
               *(int *)(param_1 + 0x38) - param_2);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + param_3;
  return *(int *)(param_1 + 0x34) + param_2;
}


