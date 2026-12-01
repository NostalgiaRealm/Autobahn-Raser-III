
/* ==== TField.vmt_030 @ 00464d00 ==== 
 * signature: undefined __register TField.vmt_030(int param_1, char param_2)
 * body: 00464d00-00464d1e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_030(int param_1,char param_2)

{
  if ((*(char *)(param_1 + 0x32) == '\x02') && (param_2 != '\0')) {
    if (*(char *)(param_1 + 0x60) == '\0') {
      FUN_00466194(param_1,'\x01');
    }
    else {
      FUN_004657bc(param_1);
    }
  }
  return;
}


