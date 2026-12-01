
/* ==== FUN_0047375c @ 0047375c ==== 
 * signature: undefined __register FUN_0047375c(int param_1, char param_2)
 * body: 0047375c-00473781
 */

void FUN_0047375c(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  }
  else {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 2;
  }
  return;
}


