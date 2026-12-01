
/* ==== FUN_0042f098 @ 0042f098 ==== 
 * signature: uint __register FUN_0042f098(uint param_1, uint param_2)
 * body: 0042f098-0042f0bb
 */

uint FUN_0042f098(uint param_1,uint param_2)

{
  if ((int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) <
      (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) {
    return param_1;
  }
  return param_2;
}


