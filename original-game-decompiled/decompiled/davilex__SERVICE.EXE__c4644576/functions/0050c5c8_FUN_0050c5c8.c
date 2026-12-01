
/* ==== FUN_0050c5c8 @ 0050c5c8 ==== 
 * signature: undefined __register FUN_0050c5c8(int param_1, byte param_2)
 * body: 0050c5c8-0050c5f6
 */

void FUN_0050c5c8(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x2054) + 1 < 0x2002) {
    *(byte *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)) = param_2;
    *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 1;
    return;
  }
  FUN_0050c378(param_1,(uint)param_2,1);
  return;
}


