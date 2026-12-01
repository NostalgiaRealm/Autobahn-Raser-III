
/* ==== FUN_1010_7a7e @ 1010:7a7e ==== 
 * signature: undefined __cdecl16far FUN_1010_7a7e(undefined2 param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:7a7e-1010:7b92
 */

void __cdecl16far
FUN_1010_7a7e(undefined2 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  bool bVar7;
  uint uVar8;
  int extraout_DX;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  
  uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  uVar4 = *(undefined2 *)((int)DAT_1018_05bc + 4);
  iVar5 = *(int *)((int)DAT_1018_05bc + 6);
  do {
    SETERRORMODE(unaff_CS,0);
    puVar6 = (undefined2 *)((int)DAT_1018_05bc + 0x76);
    (*(code *)*puVar6)(0x1098,param_6,param_7,param_4,param_5,param_2,param_3,param_1);
    unaff_CS = 0x1098;
    SETERRORMODE(0x1098,0x8000);
    bVar7 = false;
    if (*(char *)((int)DAT_1018_05bc + 0x18) == '\x02') {
      iVar9 = extraout_DX;
      if (DAT_1018_05b4._2_2_ == 0 && (int)DAT_1018_05b4 == 0) {
        unaff_CS = 0x1008;
        FUN_1008_cdac(DAT_1018_0026,DAT_1018_0028);
      }
      else {
        unaff_CS = 0x1010;
        iVar10 = FUN_1010_6fca(0,*(undefined2 *)((int)DAT_1018_05b4 + 0x94),
                               *(undefined2 *)((int)DAT_1018_05b4 + 0x96),
                               *(undefined2 *)((int)DAT_1018_05b4 + 0x48),
                               *(undefined2 *)((int)DAT_1018_05b4 + 0x4a),0x43);
        if (iVar10 == 3) {
          bVar7 = true;
          *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 0;
          uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
          *(undefined1 *)((int)DAT_1018_05bc + 0x18) = *(undefined1 *)((int)DAT_1018_05bc + 0x16);
          uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
          iVar9 = (int)DAT_1018_05bc;
          *(undefined2 *)(iVar9 + 4) = uVar4;
          *(int *)(iVar9 + 6) = iVar5;
          unaff_CS = 0x1008;
          iVar9 = iVar5;
          FUN_1008_da7c();
        }
      }
      if (param_3 != 0 || param_2 != 0) {
        if ((DAT_1018_0490 & 1) != 0) {
          uVar8 = FUN_1010_6806(param_2,param_3,0,0,2);
          uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
          iVar10 = (int)DAT_1018_05bc;
          puVar1 = (uint *)(iVar10 + 0x10);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 - uVar8;
          piVar2 = (int *)(iVar10 + 0x12);
          *piVar2 = (*piVar2 - iVar9) - (uint)(uVar3 < uVar8);
        }
        unaff_CS = 0x1010;
        FUN_1010_6806(param_2,param_3,0,0,0);
      }
    }
  } while (bVar7);
  return;
}


