
/* ==== FUN_004f2888 @ 004f2888 ==== 
 * signature: undefined __register FUN_004f2888(int param_1, byte param_2)
 * body: 004f2888-004f28b8
 */

void FUN_004f2888(int param_1,byte param_2)

{
  if (*(short *)(param_1 + 0x2054) + 1 < 0x2002) {
    *(byte *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)) = param_2;
    *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 1;
    return;
  }
  FUN_004f262c(param_1,(uint)param_2,1);
  return;
}


