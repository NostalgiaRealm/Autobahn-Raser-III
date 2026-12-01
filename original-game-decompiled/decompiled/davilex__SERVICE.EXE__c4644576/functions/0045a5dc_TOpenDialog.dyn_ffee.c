
/* ==== TOpenDialog.dyn_ffee @ 0045a5dc ==== 
 * signature: undefined TOpenDialog.dyn_ffee(void)
 * body: 0045a5dc-0045a603
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TOpenDialog_dyn_ffee(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x9a) != 0) {
    (**(code **)(param_1 + 0x98))(*(undefined4 *)(param_1 + 0x9c),param_1,&uStack_8);
  }
  return uStack_8 & 0xff;
}


