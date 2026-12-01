
/* ==== FUN_00463920 @ 00463920 ==== 
 * signature: undefined __register FUN_00463920(int param_1, char param_2)
 * body: 00463920-0046394c
 */

void FUN_00463920(int param_1,char param_2)

{
  if (param_2 != '\0') {
    TFieldDef_set_Attributes(param_1,*(byte *)(param_1 + 0x20) | 4);
    return;
  }
  TFieldDef_set_Attributes(param_1,*(byte *)(param_1 + 0x20) & 0xfb);
  return;
}


