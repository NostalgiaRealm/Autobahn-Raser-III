
/* ==== FUN_004f3bc0 @ 004f3bc0 ==== 
 * signature: undefined __register FUN_004f3bc0(int param_1, int param_2, short param_3)
 * body: 004f3bc0-004f3cf2
 */

void FUN_004f3bc0(int param_1,int param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  
  local_18 = -1;
  sVar5 = *(short *)(param_2 + 2);
  sVar6 = 0;
  local_16 = 7;
  local_14 = 4;
  if (sVar5 == 0) {
    local_16 = 0x8a;
    local_14 = 3;
  }
  *(undefined2 *)(param_2 + 6 + param_3 * 4) = 0xffff;
  if (-1 < param_3) {
    sVar3 = param_3 + 1;
    sVar4 = 0;
    do {
      sVar2 = *(short *)(param_2 + 6 + sVar4 * 4);
      sVar6 = sVar6 + 1;
      if ((local_16 <= sVar6) || (sVar2 != sVar5)) {
        if (sVar6 < local_14) {
          psVar1 = (short *)(*(int *)(param_1 + 0x2088) + sVar5 * 4);
          *psVar1 = *psVar1 + sVar6;
        }
        else if (sVar5 == 0) {
          if (sVar6 < 0xb) {
            psVar1 = (short *)(*(int *)(param_1 + 0x2088) + 0x44);
            *psVar1 = *psVar1 + 1;
          }
          else {
            psVar1 = (short *)(*(int *)(param_1 + 0x2088) + 0x48);
            *psVar1 = *psVar1 + 1;
          }
        }
        else {
          if (sVar5 != local_18) {
            psVar1 = (short *)(*(int *)(param_1 + 0x2088) + sVar5 * 4);
            *psVar1 = *psVar1 + 1;
          }
          psVar1 = (short *)(*(int *)(param_1 + 0x2088) + 0x40);
          *psVar1 = *psVar1 + 1;
        }
        sVar6 = 0;
        local_18 = sVar5;
        if (sVar2 == 0) {
          local_16 = 0x8a;
          local_14 = 3;
        }
        else if (sVar2 == sVar5) {
          local_16 = 6;
          local_14 = 3;
        }
        else {
          local_16 = 7;
          local_14 = 4;
        }
      }
      sVar4 = sVar4 + 1;
      sVar3 = sVar3 + -1;
      sVar5 = sVar2;
    } while (sVar3 != 0);
  }
  return;
}


