
/* ==== FUN_00561770 @ 00561770 ==== 
 * signature: undefined __cdecl FUN_00561770(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 00561770-00561877
 */

void __cdecl FUN_00561770(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00563a10(param_2,param_3,param_4);
  if (DAT_007a7510 == 0) {
    FUN_005643b0();
  }
  FUN_00563890();
  FUN_005646c0(&DAT_007a6e08);
  if ((DAT_007a6d40 != 0) || ((DAT_007a6bf0 != 0 && (DAT_007a6d3c != 0)))) {
    FUN_005748a0();
  }
  if (DAT_007a6d7c != 0) {
    FUN_00574ee0();
  }
  if (-1 < DAT_007a6d78) {
    FUN_00574d60(DAT_007a74a4,DAT_007a6dec,DAT_007a74a8);
    if (DAT_007a6bf0 != 0) {
      iVar1 = DAT_007a6dec + -1;
      iVar2 = 0;
      if (0 < iVar1) {
        do {
          iVar3 = iVar2 + 1;
          iVar2 = DAT_007a74a8[iVar2];
          *(undefined4 *)(iVar2 + iVar1 * 8) = 0;
          *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = 0;
          iVar2 = DAT_007a74a8[iVar1];
          *(undefined4 *)(iVar2 + -8 + iVar3 * 8) = 0;
          *(undefined4 *)(iVar2 + -4 + iVar3 * 8) = 0;
          iVar2 = iVar3;
        } while (iVar3 < iVar1);
      }
      iVar2 = DAT_007a74a8[iVar1];
      *(undefined4 *)(iVar2 + iVar1 * 8) = 0;
      *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = 0x3ff00000;
    }
    FUN_00573920(DAT_007a6dec,DAT_007a74a8);
    FUN_00574dc0(DAT_007a74a8);
  }
  return;
}


