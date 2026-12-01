
/* ==== FUN_004f2810 @ 004f2810 ==== 
 * signature: undefined __register FUN_004f2810(int param_1, int param_2, short param_3)
 * body: 004f2810-004f2886
 */

void FUN_004f2810(int param_1,int param_2,short param_3)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  short local_30 [16];
  
  sVar4 = 0;
  sVar5 = 1;
  psVar3 = local_30;
  do {
    sVar4 = (sVar4 + *(short *)(*(int *)(param_1 + 0x2068) + -2 + sVar5 * 2)) * 2;
    *psVar3 = sVar4;
    sVar5 = sVar5 + 1;
    psVar3 = psVar3 + 1;
  } while (sVar5 != 0x10);
  if (-1 < param_3) {
    sVar5 = param_3 + 1;
    sVar4 = 0;
    do {
      sVar1 = *(short *)(param_2 + 2 + sVar4 * 4);
      if (sVar1 != 0) {
        uVar2 = FUN_004eb588(CONCAT22(sVar1 >> 0xf,local_30[sVar1 + -1]),(char)sVar1);
        *(short *)(param_2 + sVar4 * 4) = (short)uVar2;
        local_30[sVar1 + -1] = local_30[sVar1 + -1] + 1;
      }
      sVar4 = sVar4 + 1;
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  return;
}


