
/* ==== TCustomComboBox.vmt_0c8 @ 0042a724 ==== 
 * signature: undefined __register TCustomComboBox.vmt_0c8(int param_1, char param_2)
 * body: 0042a724-0042a75c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomComboBox_vmt_0c8(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f6)) {
    *(char *)(param_1 + 0x1f6) = param_2;
    if (param_2 == '\x01') {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffdff;
    }
    else {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200;
    }
    FUN_004349ac(param_1);
  }
  return;
}


