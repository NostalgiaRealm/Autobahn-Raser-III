
/* ==== FUN_0047bb44 @ 0047bb44 ==== 
 * signature: undefined __register FUN_0047bb44(int param_1, char param_2)
 * body: 0047bb44-0047bb69
 */

void FUN_0047bb44(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfe;
  }
  else {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 1;
  }
  return;
}


