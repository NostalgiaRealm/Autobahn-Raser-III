
/* ==== FUN_00440f50 @ 00440f50 ==== 
 * signature: undefined __cdecl FUN_00440f50(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte * param_7)
 * body: 00440f50-00440f7c;00440f80-00440fa3;00440fa7-00441094
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00440f7d-00440f7f 00440fa4-00440fa6
 */

void __cdecl
FUN_00440f50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,byte *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte abStack_190 [400];
  
  if ((param_2 < 0) || (0x54 < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d___draw_2d_text__illegal_i_005f2724);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    iVar2 = (param_2 + (uint)(DAT_00756644 == 0) * 0x54) * 0xc;
    iVar4 = *(int *)(&DAT_005f1d44 + iVar2) + param_5;
    iVar2 = *(int *)(&DAT_005f1d48 + iVar2);
    if ((DAT_00756640 == 1) && (DAT_00756644 != 0)) {
      iVar4 = iVar4 + 0x140;
    }
    FUN_005a878e(abStack_190,param_7,(undefined4 *)&stack0x00000020);
    FUN_004e3b70(param_3);
    if (param_4 == 0) {
      FUN_004e4700(param_1,iVar4,iVar2 + param_6,abStack_190);
      return;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + 0x30c) + 8);
    iVar3 = FUN_004e4f40((char *)abStack_190);
    FUN_004e4700(param_1,iVar4 - iVar3 / 2,(iVar2 + param_6) - iVar1 / 2,abStack_190);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d___draw_2d_text__illegal_f_005f2770);
}


