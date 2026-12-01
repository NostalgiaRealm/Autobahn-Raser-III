
/* ==== TBasicAction.vmt_030 @ 00419b5c ==== 
 * signature: undefined TBasicAction.vmt_030(void)
 * body: 00419b5c-00419b6f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBasicAction_vmt_030(int param_1)

{
  if (*(short *)(param_1 + 0x2a) != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1);
  }
  return;
}


