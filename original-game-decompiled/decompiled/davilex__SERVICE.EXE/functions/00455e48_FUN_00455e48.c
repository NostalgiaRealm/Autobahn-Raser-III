
/* ==== FUN_00455e48 @ 00455e48 ==== 
 * signature: undefined4 __register FUN_00455e48(char param_1)
 * body: 00455e48-00455e60
 */

undefined4 FUN_00455e48(char param_1)

{
  undefined3 in_register_00000001;
  
  if ((*(short *)(PTR_DAT_0050aa88 + 4) == 0x11) && ((byte)(param_1 + 0x5fU) < 0x3f)) {
    return CONCAT31(in_register_00000001,1);
  }
  return 0;
}


