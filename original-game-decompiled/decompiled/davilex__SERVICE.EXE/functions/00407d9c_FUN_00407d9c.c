
/* ==== FUN_00407d9c @ 00407d9c ==== 
 * signature: uint __register FUN_00407d9c(uint param_1, uint param_2, byte param_3)
 * body: 00407d9c-00407db5
 */

uint FUN_00407d9c(uint param_1,uint param_2,byte param_3)

{
  return param_1 & 0xff | (param_2 & 0xff) << 8 | (uint)param_3 << 0x10;
}


