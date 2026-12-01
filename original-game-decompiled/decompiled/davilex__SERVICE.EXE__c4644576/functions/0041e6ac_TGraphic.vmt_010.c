
/* ==== TGraphic.vmt_010 @ 0041e6ac ==== 
 * signature: undefined __register TGraphic.vmt_010(int param_1)
 * body: 0041e6ac-0041e6c3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_010(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  return;
}


