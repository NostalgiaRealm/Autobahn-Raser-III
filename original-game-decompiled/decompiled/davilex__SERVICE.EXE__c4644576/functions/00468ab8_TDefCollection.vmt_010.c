
/* ==== TDefCollection.vmt_010 @ 00468ab8 ==== 
 * signature: undefined TDefCollection.vmt_010(void)
 * body: 00468ab8-00468ad1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDefCollection_vmt_010(int param_1)

{
  if ((*(int *)(param_1 + 0x1c) != 0) && ((*(byte *)(*(int *)(param_1 + 0x1c) + 0x20) & 1) == 0)) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  }
  return;
}


