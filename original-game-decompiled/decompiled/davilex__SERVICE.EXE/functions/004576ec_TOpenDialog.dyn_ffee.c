
/* ==== TOpenDialog.dyn_ffee @ 004576ec ==== 
 * signature: undefined TOpenDialog.dyn_ffee(void)
 * body: 004576ec-00457713
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TOpenDialog_dyn_ffee(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x92) != 0) {
    (**(code **)(param_1 + 0x90))(*(undefined4 *)(param_1 + 0x94),param_1,&uStack_8);
  }
  return uStack_8 & 0xff;
}


