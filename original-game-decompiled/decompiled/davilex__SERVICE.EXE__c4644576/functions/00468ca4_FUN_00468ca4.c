
/* ==== FUN_00468ca4 @ 00468ca4 ==== 
 * signature: undefined __register FUN_00468ca4(int param_1, char param_2)
 * body: 00468ca4-00468cd0
 */

void FUN_00468ca4(int param_1,char param_2)

{
  if (param_2 != '\0') {
    TFieldDef_set_Attributes(param_1,*(byte *)(param_1 + 0x22) | 4);
    return;
  }
  TFieldDef_set_Attributes(param_1,*(byte *)(param_1 + 0x22) & 0xfb);
  return;
}


