
/* ==== FUN_004eb7f0 @ 004eb7f0 ==== 
 * signature: undefined __cdecl FUN_004eb7f0(int param_1, int param_2, int param_3, byte param_4)
 * body: 004eb7f0-004eb8d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004eb7f0(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  
  FUN_004eb7a0(param_1);
  iVar1 = param_1 * 0x5c;
  if ((double)*(int *)(&DAT_007a5fcc + iVar1) * _DAT_0060db88 +
      (double)*(int *)(&DAT_007a5fcc + iVar1) < (double)param_2) {
    *(undefined4 *)(&DAT_007a5f98 + iVar1) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_007a5fcc + iVar1) -
      (double)*(int *)(&DAT_007a5fcc + iVar1) * _DAT_0060db88) {
    *(undefined4 *)(&DAT_007a5f90 + iVar1) = 1;
  }
  if ((double)*(int *)(&DAT_007a5fd0 + iVar1) * _DAT_0060db88 +
      (double)*(int *)(&DAT_007a5fd0 + iVar1) < (double)param_3) {
    *(undefined4 *)(&DAT_007a5fa8 + iVar1) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_007a5fd0 + iVar1) -
      (double)*(int *)(&DAT_007a5fd0 + iVar1) * _DAT_0060db88) {
    *(undefined4 *)(&DAT_007a5fa0 + iVar1) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_007a5fb0 + iVar1) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_007a5fb8 + iVar1) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_007a5fc0 + iVar1) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_007a5fc8 + iVar1) = 1;
  }
  return;
}


