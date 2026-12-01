
/* ==== FUN_004f2960 @ 004f2960 ==== 
 * signature: undefined __register FUN_004f2960(int param_1, int param_2, short param_3)
 * body: 004f2960-004f2af7
 */

void FUN_004f2960(int param_1,int param_2,short param_3)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  
  local_18 = -1;
  sVar3 = 7;
  local_16 = 4;
  if (*(short *)(param_2 + 2) == 0) {
    sVar3 = 0x8a;
    local_16 = 3;
  }
  if (-1 < param_3) {
    local_14 = param_3 + 1;
    local_1a = 0;
    sVar6 = *(short *)(param_2 + 2);
    sVar4 = 0;
    do {
      sVar2 = *(short *)(param_2 + 6 + local_1a * 4);
      sVar5 = sVar4 + 1;
      if ((sVar3 <= sVar5) || (sVar2 != sVar6)) {
        if (sVar5 < local_16) {
          do {
            puVar1 = (ushort *)(*(int *)(param_1 + 0x2088) + sVar6 * 4);
            FUN_004f275c(param_1,*puVar1,puVar1[1]);
            sVar5 = sVar5 + -1;
          } while (sVar5 != 0);
        }
        else if (sVar6 == 0) {
          if (sVar5 < 0xb) {
            FUN_004f275c(param_1,*(ushort *)(*(int *)(param_1 + 0x2088) + 0x44),
                         *(short *)(*(int *)(param_1 + 0x2088) + 0x46));
            FUN_004f275c(param_1,sVar4 - 2,3);
          }
          else {
            FUN_004f275c(param_1,*(ushort *)(*(int *)(param_1 + 0x2088) + 0x48),
                         *(short *)(*(int *)(param_1 + 0x2088) + 0x4a));
            FUN_004f275c(param_1,sVar4 - 10,7);
          }
        }
        else {
          if (sVar6 != local_18) {
            puVar1 = (ushort *)(*(int *)(param_1 + 0x2088) + sVar6 * 4);
            FUN_004f275c(param_1,*puVar1,puVar1[1]);
            sVar5 = sVar4;
          }
          FUN_004f275c(param_1,*(ushort *)(*(int *)(param_1 + 0x2088) + 0x40),
                       *(short *)(*(int *)(param_1 + 0x2088) + 0x42));
          FUN_004f275c(param_1,sVar5 - 3,2);
        }
        sVar5 = 0;
        local_18 = sVar6;
        if (sVar2 == 0) {
          sVar3 = 0x8a;
          local_16 = 3;
        }
        else if (sVar2 == sVar6) {
          sVar3 = 6;
          local_16 = 3;
        }
        else {
          sVar3 = 7;
          local_16 = 4;
        }
      }
      local_1a = local_1a + 1;
      local_14 = local_14 + -1;
      sVar6 = sVar2;
      sVar4 = sVar5;
    } while (local_14 != 0);
  }
  return;
}


