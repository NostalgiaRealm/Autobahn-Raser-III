
/* ==== TGraphic.vmt_010 @ 0041e04c ==== 
 * signature: undefined __register TGraphic.vmt_010(int param_1)
 * body: 0041e04c-0041e063
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_010(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 1;
  if (*(short *)(param_1 + 6) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),param_1);
  }
  return;
}


