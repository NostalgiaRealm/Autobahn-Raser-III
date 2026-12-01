
/* ==== FUN_0050b468 @ 0050b468 ==== 
 * signature: undefined __register FUN_0050b468(byte param_1, uint * param_2)
 * body: 0050b468-0050b4a3
 */

void FUN_0050b468(byte param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005045b0(param_1,*param_2);
  *param_2 = uVar1;
  param_2[1] = param_2[1] + (uVar1 & 0xff);
  uVar1 = param_2[1] * 0x8088405 + 1;
  param_2[1] = uVar1;
  uVar1 = FUN_005045b0((byte)(uVar1 >> 0x18),param_2[2]);
  param_2[2] = uVar1;
  return;
}


