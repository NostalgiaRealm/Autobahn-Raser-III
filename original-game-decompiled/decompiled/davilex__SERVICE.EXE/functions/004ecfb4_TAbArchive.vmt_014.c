
/* ==== TAbArchive.vmt_014 @ 004ecfb4 ==== 
 * signature: undefined TAbArchive.vmt_014(void)
 * body: 004ecfb4-004ecfcc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_014(int param_1,undefined1 *param_2)

{
  *param_2 = 1;
  if (*(short *)(param_1 + 0x4a) != 0) {
    (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_1,param_2);
  }
  return;
}


