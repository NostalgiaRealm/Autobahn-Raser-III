
/* ==== FUN_004b8cd4 @ 004b8cd4 ==== 
 * signature: uint __register FUN_004b8cd4(short param_1, short param_2)
 * body: 004b8cd4-004b8d06
 */

uint FUN_004b8cd4(short param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 << 10 | (int)param_1;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}


