
/* ==== FUN_004ebf78 @ 004ebf78 ==== 
 * signature: undefined __register FUN_004ebf78(uint * param_1, byte * param_2, uint param_3)
 * body: 004ebf78-004ebfab
 */

void FUN_004ebf78(uint *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = param_3 & 0xffff;
  if (-1 < (int)(uVar1 - 1)) {
    do {
      uVar2 = *(uint *)(&DAT_00509e08 + (uint)(byte)((byte)uVar2 ^ *param_2) * 4) ^ uVar2 >> 8;
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  *param_1 = uVar2;
  return;
}


