
/* ==== TDefCollection.vmt_010 @ 00463740 ==== 
 * signature: undefined TDefCollection.vmt_010(void)
 * body: 00463740-00463753
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDefCollection_vmt_010(int param_1)

{
  if ((*(byte *)(*(int *)(param_1 + 0x1c) + 0x20) & 1) == 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  return;
}


