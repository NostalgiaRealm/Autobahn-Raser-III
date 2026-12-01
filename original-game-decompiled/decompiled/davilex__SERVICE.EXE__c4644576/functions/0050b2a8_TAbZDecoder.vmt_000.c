
/* ==== TAbZDecoder.vmt_000 @ 0050b2a8 ==== 
 * signature: undefined TAbZDecoder.vmt_000(void)
 * body: 0050b2a8-0050b2d0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZDecoder_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x2a) != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1,param_2);
    return;
  }
  uVar1 = FUN_00502d80((int *)&DAT_005025fc,'\x01',param_3);
  FUN_00403954(uVar1);
  return;
}


