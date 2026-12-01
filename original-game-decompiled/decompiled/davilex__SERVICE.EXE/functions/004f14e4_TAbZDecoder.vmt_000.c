
/* ==== TAbZDecoder.vmt_000 @ 004f14e4 ==== 
 * signature: undefined TAbZDecoder.vmt_000(void)
 * body: 004f14e4-004f150c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZDecoder_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x26) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),param_1,param_2);
    return;
  }
  uVar1 = FUN_004eacdc((int *)&DAT_004ea558,'\x01',param_3);
  FUN_0040390c(uVar1);
  return;
}


