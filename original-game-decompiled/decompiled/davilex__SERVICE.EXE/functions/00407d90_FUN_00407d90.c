
/* ==== FUN_00407d90 @ 00407d90 ==== 
 * signature: uint __register FUN_00407d90(uint param_1, uint param_2)
 * body: 00407d90-00407d9b
 */

uint FUN_00407d90(uint param_1,uint param_2)

{
  return param_1 | (param_2 & 0xff0000) << 8;
}


