
/* ==== FUN_0044c104 @ 0044c104 ==== 
 * signature: undefined __register FUN_0044c104(int param_1)
 * body: 0044c104-0044c11a
 */

void FUN_0044c104(int param_1)

{
  *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -1;
  if ((*(short *)(param_1 + 0x78) == 0) && ((*(byte *)(param_1 + 0x7a) & 0x10) != 0)) {
    FUN_0044c11c(param_1);
  }
  return;
}


