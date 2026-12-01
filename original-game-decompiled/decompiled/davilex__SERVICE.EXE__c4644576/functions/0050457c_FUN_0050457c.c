
/* ==== FUN_0050457c @ 0050457c ==== 
 * signature: undefined __register FUN_0050457c(uint * param_1, byte * param_2, uint param_3)
 * body: 0050457c-005045af
 */

void FUN_0050457c(uint *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = param_3 & 0xffff;
  if (-1 < (int)(uVar1 - 1)) {
    do {
      uVar2 = *(uint *)(&DAT_00523adc + (uint)(byte)((byte)uVar2 ^ *param_2) * 4) ^ uVar2 >> 8;
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  *param_1 = uVar2;
  return;
}


