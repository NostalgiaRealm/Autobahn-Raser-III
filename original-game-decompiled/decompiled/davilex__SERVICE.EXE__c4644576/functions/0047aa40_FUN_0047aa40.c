
/* ==== FUN_0047aa40 @ 0047aa40 ==== 
 * signature: undefined __register FUN_0047aa40(int param_1, char param_2)
 * body: 0047aa40-0047aa65
 */

void FUN_0047aa40(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  }
  else {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 2;
  }
  return;
}


