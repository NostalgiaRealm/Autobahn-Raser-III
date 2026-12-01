
/* ==== FUN_00474804 @ 00474804 ==== 
 * signature: undefined __register FUN_00474804(int param_1, char param_2)
 * body: 00474804-00474829
 */

void FUN_00474804(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfe;
  }
  else {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 1;
  }
  return;
}


