
/* ==== FUN_00419f60 @ 00419f60 ==== 
 * signature: undefined __cdecl FUN_00419f60(int param_1)
 * body: 00419f60-0041a04c
 */

void __cdecl FUN_00419f60(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0x294;
  iVar1 = (&DAT_00629798)[param_1 * 0xa5];
  if (2.0 <= *(float *)(&DAT_00629804 + iVar3)) {
    FUN_00402ef0(&DAT_0062982c + iVar3,0.0);
    uVar2 = FUN_005a7c65();
    FUN_00402e30(&DAT_0062982c + iVar3,(float)(0x14 - (int)uVar2 % 0x28));
    *(undefined4 *)(&DAT_00629808 + iVar3) = 0;
    *(undefined4 *)(&DAT_00629804 + iVar3) = 0xc0400000;
    FUN_00403d20(param_1);
    return;
  }
  fVar4 = FUN_004aa1d0(0x76d660);
  FUN_00402ed0(&DAT_0062982c + iVar3,(float)(fVar4 * (float10)100.0));
  if (*(float *)(iVar1 * 0xf0 + 0xc4 + DAT_00770c00) < 2.0) {
    fVar4 = FUN_004aa1d0(0x76d660);
    *(float *)(&DAT_00629808 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_00629808 + iVar3));
  }
  FUN_00403d20(param_1);
  return;
}


