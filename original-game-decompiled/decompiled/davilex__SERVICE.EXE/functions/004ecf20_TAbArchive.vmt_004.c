
/* ==== TAbArchive.vmt_004 @ 004ecf20 ==== 
 * signature: undefined __register TAbArchive.vmt_004(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
 * body: 004ecf20-004ecf44
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_004(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  if (*(short *)(param_1 + 0x22) != 0) {
    (**(code **)(param_1 + 0x20))
              (*(undefined4 *)(param_1 + 0x24),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


