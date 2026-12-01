
/* ==== FUN_00458ba8 @ 00458ba8 ==== 
 * signature: undefined4 __register FUN_00458ba8(char param_1)
 * body: 00458ba8-00458bc0
 */

undefined4 FUN_00458ba8(char param_1)

{
  undefined3 in_register_00000001;
  
  if ((*(short *)(PTR_DAT_00524718 + 4) == 0x11) && ((byte)(param_1 + 0x5fU) < 0x3f)) {
    return CONCAT31(in_register_00000001,1);
  }
  return 0;
}


