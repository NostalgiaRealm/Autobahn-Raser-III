
/* ==== FUN_0043004c @ 0043004c ==== 
 * signature: uint __register FUN_0043004c(uint param_1, uint param_2)
 * body: 0043004c-0043006f
 */

uint FUN_0043004c(uint param_1,uint param_2)

{
  if ((int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) <
      (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) {
    return param_1;
  }
  return param_2;
}


