
/* ==== FUN_00504464 @ 00504464 ==== 
 * signature: int __register FUN_00504464(uint param_1, uint param_2)
 * body: 00504464-0050449a
 */

int FUN_00504464(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (0xfa0000 < (int)param_2) {
    uVar2 = param_1 + 0x80 >> 8;
    param_2 = param_2 + 0x80 >> 8;
  }
  if ((int)param_2 < 1) {
    return 0;
  }
  if ((int)uVar2 < (int)param_2) {
    iVar1 = (int)(uVar2 * 100) / (int)param_2;
  }
  else {
    iVar1 = CONCAT31((int3)(param_1 >> 8),100);
  }
  return iVar1;
}


