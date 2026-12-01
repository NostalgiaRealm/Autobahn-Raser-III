
/* ==== draw_2d_translucent_item @ 00441399 ==== 
 * signature: undefined __cdecl draw_2d_translucent_item(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00441399-004413e2;004413e6-0044144e;00441452-004416aa
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(draw_2d_translucent_item) Frame(%d) is not in the anim (%d)'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00440fa9 by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(draw_2d_translucent_item) Frame(%d) is not in the anim (%d)'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00440fa9 by function
   start, exact] */

void __cdecl
draw_2d_translucent_item(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var;
  int iVar7;
  undefined2 extraout_var_00;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int local_24;
  int local_10;
  int local_c;
  
  if (((DAT_00756644 == 0) && (DAT_00756678 != 0)) && (param_1 != 2)) {
    if ((param_2 < 0) || (0x54 < param_2)) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__draw_2d_translucent_item__illeg_005f2810);
    }
    iVar3 = (param_2 + 0x54) * 0xc;
    local_c = *(int *)(&DAT_005f1d48 + iVar3) + param_6;
    local_10 = *(int *)(&DAT_005f1d44 + iVar3) + param_5;
    if (*(int *)(*(int *)(&DAT_005f1d40 + iVar3) * 0xc + DAT_0079b7cc) <= param_3) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__draw_2d_translucent_item__Frame_005f2840);
    }
    iVar4 = *(int *)(*(int *)(*(int *)(&DAT_005f1d40 + iVar3) * 0xc + 8 + DAT_0079b7cc) + 4 +
                    param_3 * 8) * 0x20;
    iVar3 = *(int *)(iVar4 + 8 + DAT_0079baf4);
    iVar7 = *(int *)(iVar4 + 0xc + DAT_0079baf4);
    if (param_4 != 0) {
      local_10 = local_10 - (iVar3 >> 1);
      local_c = local_c - (iVar7 >> 1);
    }
    iVar3 = iVar3 + local_10;
    iVar7 = iVar7 + local_c;
    if (local_10 < 0) {
      local_10 = 0;
    }
    if (local_c < 0) {
      local_c = 0;
    }
    if (DAT_006096c0 <= iVar3) {
      iVar3 = DAT_006096c0;
    }
    if (DAT_006096c4 <= iVar7) {
      iVar7 = DAT_006096c4;
    }
    param_4 = iVar7 - local_c;
    if ((-1 < iVar3 - local_10) && (-1 < param_4)) {
      FUN_004e18d0(param_1,2,local_10,local_c,iVar3,iVar7,0);
      iVar5 = FUN_004da2a0(DAT_0079b640);
      param_3 = (param_2 >> 2) * local_c + local_10 / 2;
      iVar6 = FUN_004da2a0(*(int **)(iVar4 + 4 + DAT_0079baf4));
      param_5 = 0;
      if (DAT_00726e3c == 0) {
        FUN_004411a0(&DAT_00726e40,CONCAT22((short)(local_24 >> 0x12),DAT_0079b74c));
        FUN_004411a0(&DAT_00726e44,CONCAT22(extraout_var_00,DAT_0079b750));
        FUN_004411a0(&DAT_00726e48,CONCAT22(extraout_var,DAT_0079b754));
        DAT_00726e3c = 1;
      }
      iVar8 = iVar3 - local_10 >> 1;
      if (0 < param_4) {
        do {
          if (0 < iVar8) {
            puVar10 = (uint *)(iVar6 + param_5 * 4);
            puVar9 = (uint *)(iVar5 + param_3 * 4);
            param_6 = iVar8;
            do {
              uVar1 = *puVar10;
              uVar2 = *puVar9;
              puVar10 = puVar10 + 1;
              *puVar9 = ((DAT_00726e48 & uVar2) + (DAT_00726e48 & uVar1) |
                         (DAT_00726e44 & uVar2) + (DAT_00726e44 & uVar1) |
                        (DAT_00726e40 & uVar2) + (DAT_00726e40 & uVar1)) >> 1;
              param_6 = param_6 + -1;
              puVar9 = puVar9 + 1;
            } while (param_6 != 0);
          }
          param_3 = param_3 + (param_2 >> 2);
          param_5 = param_5 + (local_24 >> 2);
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      FUN_004da460(DAT_0079b640,iVar5);
      FUN_004da460(*(int **)(iVar4 + 4 + DAT_0079baf4),iVar6);
      FUN_004e18d0(2,param_1,local_10,local_c,iVar3,iVar7,0);
    }
  }
  return;
}


