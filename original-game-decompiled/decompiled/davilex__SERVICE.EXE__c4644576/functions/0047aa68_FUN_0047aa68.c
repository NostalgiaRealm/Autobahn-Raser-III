
/* ==== FUN_0047aa68 @ 0047aa68 ==== 
 * signature: undefined __register FUN_0047aa68(int param_1, char param_2)
 * body: 0047aa68-0047aa8d
 */

void FUN_0047aa68(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf7;
  }
  else {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 8;
  }
  return;
}


