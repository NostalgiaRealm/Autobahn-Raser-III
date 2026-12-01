
/* ==== FUN_004f16a4 @ 004f16a4 ==== 
 * signature: undefined __register FUN_004f16a4(byte param_1, uint * param_2)
 * body: 004f16a4-004f16df
 */

void FUN_004f16a4(byte param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004ebfac(param_1,*param_2);
  *param_2 = uVar1;
  param_2[1] = param_2[1] + (uVar1 & 0xff);
  uVar1 = param_2[1] * 0x8088405 + 1;
  param_2[1] = uVar1;
  uVar1 = FUN_004ebfac((byte)(uVar1 >> 0x18),param_2[2]);
  param_2[2] = uVar1;
  return;
}


