
/* ==== TAbArchive.vmt_018 @ 005057b4 ==== 
 * signature: undefined __register TAbArchive.vmt_018(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
 * body: 005057b4-005057d8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_018(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  if (*(short *)(param_1 + 0x4a) != 0) {
    (**(code **)(param_1 + 0x48))
              (*(undefined4 *)(param_1 + 0x4c),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


