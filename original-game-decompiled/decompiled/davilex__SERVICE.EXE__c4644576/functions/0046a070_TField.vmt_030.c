
/* ==== TField.vmt_030 @ 0046a070 ==== 
 * signature: undefined __register TField.vmt_030(int param_1, char param_2)
 * body: 0046a070-0046a08e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_030(int param_1,char param_2)

{
  if ((*(char *)(param_1 + 0x36) == '\x02') && (param_2 != '\0')) {
    if (*(char *)(param_1 + 0x68) == '\0') {
      FUN_0046b524(param_1,'\x01');
    }
    else {
      FUN_0046ab38(param_1);
    }
  }
  return;
}


