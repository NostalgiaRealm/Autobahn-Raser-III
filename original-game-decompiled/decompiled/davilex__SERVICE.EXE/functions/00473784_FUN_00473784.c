
/* ==== FUN_00473784 @ 00473784 ==== 
 * signature: undefined __register FUN_00473784(int param_1, char param_2)
 * body: 00473784-004737a9
 */

void FUN_00473784(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf7;
  }
  else {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 8;
  }
  return;
}


