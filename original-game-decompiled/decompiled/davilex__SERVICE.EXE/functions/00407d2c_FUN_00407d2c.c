
/* ==== FUN_00407d2c @ 00407d2c ==== 
 * signature: uint __register FUN_00407d2c(uint param_1, int param_2)
 * body: 00407d2c-00407d37
 */

uint FUN_00407d2c(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


