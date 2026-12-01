
/* ==== FUN_0048fcf0 @ 0048fcf0 ==== 
 * signature: undefined FUN_0048fcf0(void)
 * body: 0048fcf0-0048fd7c
 */

void FUN_0048fcf0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = FUN_0048f910(param_1);
  if (iVar1 != iStack_c) {
    FUN_00403168(*piStack_8,abStack_110);
    FUN_00402d08(abStack_110,&DAT_0048fd88);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
  }
  FUN_0048f7d8(piStack_8);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0048fd84;
  pcStack_118 = (code *)0x48fd7c;
  FUN_00403e30(&iStack_10);
  return;
}


