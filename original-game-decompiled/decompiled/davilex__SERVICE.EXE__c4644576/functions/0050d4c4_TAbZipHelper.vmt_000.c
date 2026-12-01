
/* ==== TAbZipHelper.vmt_000 @ 0050d4c4 ==== 
 * signature: undefined TAbZipHelper.vmt_000(void)
 * body: 0050d4c4-0050d4dd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipHelper_vmt_000(int param_1,char param_2)

{
  if ((*(short *)(param_1 + 0x22) != 0) && (param_2 != *(char *)(param_1 + 0x29))) {
    *(char *)(param_1 + 0x29) = param_2;
    (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24));
  }
  return;
}


