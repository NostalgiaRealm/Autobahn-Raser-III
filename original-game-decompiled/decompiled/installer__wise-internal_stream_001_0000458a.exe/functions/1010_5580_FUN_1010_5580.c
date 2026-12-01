
/* ==== FUN_1010_5580 @ 1010:5580 ==== 
 * signature: undefined __cdecl16far FUN_1010_5580(int param_1, int param_2)
 * body: 1010:5580-1010:59b6
 */

void __cdecl16far FUN_1010_5580(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  char local_244 [512];
  int local_44 [16];
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  long local_12;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  if (-1 < *(int *)(param_1 + 4)) {
    uVar8 = *(undefined2 *)(param_1 + 10);
    local_12 = SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 4),0x41a);
    uVar16 = *(undefined2 *)(param_1 + 10);
    SENDMESSAGE(0x1098,local_244,unaff_SS,*(undefined2 *)(param_1 + 4),0x40a);
    if ((*(byte *)(param_1 + 6) & 3) != 0) {
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar11 = GETSYSCOLOR(0x1098,0xe,*(undefined2 *)(param_1 + 0xc),uVar16,uVar8);
        local_18 = SETTEXTCOLOR(0x1098,uVar11);
        uVar11 = GETSYSCOLOR(0x1098,0xd,*(undefined2 *)(param_1 + 0xc));
        local_1c = SETBKCOLOR(0x1098,uVar11);
      }
      local_6 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) + -4;
      GETTEXTMETRICS(0x1098,local_44,unaff_SS);
      local_44[0] = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) - local_44[0];
      iVar10 = local_44[0] >> 0xf;
      local_4 = local_44[0] / 2;
      pcVar1 = FUN_1010_99a2(local_244,unaff_SS,0x7f);
      if (iVar10 != 0 || pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      uVar8 = *(undefined2 *)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 0xe) + local_6 + 4;
      iVar3 = *(int *)(param_1 + 0x10) + local_4;
      uVar16 = 6;
      iVar9 = param_1 + 0xe;
      pcVar13 = local_244;
      uVar7 = unaff_SS;
      uVar15 = unaff_SS;
      iVar5 = param_2;
      local_a = iVar10;
      uVar4 = LSTRLEN(0x1010,pcVar13);
      EXTTEXTOUT(0x1098,0,0,uVar4,uVar7,pcVar13,uVar15,iVar9,iVar5,uVar16,iVar3);
      if (local_a != 0 || pcVar1 != (char *)0x0) {
        iVar3 = *(int *)(param_1 + 0xc);
        local_8 = SETTEXTALIGN(0x1098,2);
        uVar16 = *(undefined2 *)(param_1 + 0xc);
        iVar5 = *(int *)(param_1 + 0x12) + -4;
        iVar6 = *(int *)(param_1 + 0x10) + local_4;
        uVar15 = 4;
        iVar10 = param_1 + 0xe;
        pcVar1 = pcVar1 + 1;
        iVar9 = local_a;
        iVar12 = local_a;
        iVar14 = param_2;
        uVar7 = LSTRLEN(0x1098,pcVar1);
        EXTTEXTOUT(0x1098,0,0,uVar7,iVar9,pcVar1,iVar12,iVar10,iVar14,uVar15,iVar6);
        iVar9 = *(int *)(param_1 + 0xc);
        SETTEXTALIGN(0x1098,local_8);
      }
      uVar8 = GETSYSCOLOR(0x1098,5,iVar9,iVar5,uVar16,iVar3,iVar2,uVar8);
      local_8 = CREATESOLIDBRUSH(0x1098,uVar8);
      local_a = CREATEPEN(0x1098,0x8080,0x80,1);
      local_c = CREATEPEN(0x1098,0xc0c0,0xc0,1);
      local_e = CREATEPEN(0x1098,0,0,1);
      local_14 = SELECTOBJECT(0x1098,local_a);
      iVar10 = *(int *)(param_1 + 0x10) + local_4;
      SETRECT(0x1098,iVar10 + local_6,*(int *)(param_1 + 0xe) + local_6 + 1,iVar10 + 1,
              *(int *)(param_1 + 0xe) + 2,&local_24);
      FILLRECT(0x1098,local_8,&local_24,unaff_SS);
      MOVETO(0x1098,local_1e,local_24);
      LINETO(0x1098,local_22,local_24);
      LINETO(0x1098,local_22,local_20 + 1);
      SELECTOBJECT(0x1098,local_c);
      MOVETO(0x1098,local_22 + 1,local_20);
      LINETO(0x1098,local_1e,local_20);
      LINETO(0x1098,local_1e,local_24);
      SELECTOBJECT(0x1098,local_e);
      MOVETO(0x1098,local_1e + -1,local_24 + 1);
      LINETO(0x1098,local_22 + 1,local_24 + 1);
      LINETO(0x1098,local_22 + 1,local_20);
      if (local_12 != 0) {
        local_4 = local_24 + 3;
        iVar10 = (local_1e - local_22) / 2 + local_22;
        MOVETO(0x1098,iVar10 + 2,local_4);
        iVar9 = local_4 + 2;
        LINETO(0x1098,iVar10 + 4,iVar9);
        iVar3 = local_4 + 7;
        LINETO(0x1098,iVar10 + -1,iVar3);
        MOVETO(0x1098,iVar10 + 1,local_4);
        LINETO(0x1098,iVar10 + 3,iVar9);
        LINETO(0x1098,iVar10 + -2,iVar3);
        MOVETO(0x1098,iVar10,local_4);
        LINETO(0x1098,iVar10 + 2,iVar9);
        LINETO(0x1098,iVar10 + -3,iVar3);
      }
      uVar8 = *(undefined2 *)(param_1 + 0xc);
      uVar7 = 0x1098;
      uVar16 = local_14;
      SELECTOBJECT(0x1098,local_14);
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar16 = *(undefined2 *)(param_1 + 0xc);
        SETTEXTCOLOR(0x1098,local_18);
        uVar7 = *(undefined2 *)(param_1 + 0xc);
        SETBKCOLOR(0x1098,local_1c);
      }
      if (((*(byte *)(param_1 + 6) & 4) != 0) || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
        DRAWFOCUSRECT(0x1098,param_1 + 0xe,param_2);
      }
      DELETEOBJECT(0x1098,local_8,uVar7,uVar16,uVar8);
      DELETEOBJECT(0x1098,local_a);
      DELETEOBJECT(0x1098,local_c);
      DELETEOBJECT(0x1098,local_e);
    }
  }
  return;
}


