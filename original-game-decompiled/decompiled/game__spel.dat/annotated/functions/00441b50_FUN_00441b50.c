
/* ==== FUN_00441b50 @ 00441b50 ==== 
 * signature: undefined __cdecl FUN_00441b50(int param_1)
 * body: 00441b50-00441c2f
 */

void __cdecl FUN_00441b50(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(&DAT_005f1dec + DAT_00756640 * 0x3f0);
  iVar3 = FUN_00440f00(s_D__A2IV_Game_prog_gfx_pbar_cpp_005f2b5c,0x13a,
                       *(int *)(&DAT_005f1de8 + (uint)(DAT_00756644 == 0) * 0x3f0),0);
  iVar4 = iVar3 * 0x20 + DAT_0079baf4;
  piVar2 = *(int **)(iVar4 + 4);
  iVar3 = *(int *)(iVar4 + 8);
  iVar4 = *(int *)(iVar4 + 0xc);
  iVar5 = (iVar3 * param_1) / 100;
  if (iVar5 < 2) {
    iVar5 = 2;
  }
  if (iVar3 < iVar5) {
    iVar5 = iVar3;
  }
  FUN_00441ae0();
  if (0 < param_1) {
    FUN_004e3180(piVar2,DAT_0079b660,0,0,iVar5,iVar4 + -1,(byte)uVar1);
  }
  FUN_004d99f0();
  return;
}


