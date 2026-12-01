
/* ==== TAbArchive.vmt_028 @ 005058b0 ==== 
 * signature: undefined TAbArchive.vmt_028(void)
 * body: 005058b0-005058c8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_028(int param_1,undefined1 *param_2)

{
  *param_2 = 1;
  if (*(short *)(param_1 + 0x72) != 0) {
    (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74),param_1,param_2);
  }
  return;
}


