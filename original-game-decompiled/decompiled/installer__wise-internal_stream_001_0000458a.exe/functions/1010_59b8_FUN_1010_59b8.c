
/* ==== FUN_1010_59b8 @ 1010:59b8 ==== 
 * signature: undefined __cdecl16far FUN_1010_59b8(int param_1, undefined2 param_2, int param_3)
 * body: 1010:59b8-1010:5b4a
 */

void __cdecl16far FUN_1010_59b8(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined4 local_124;
  undefined1 local_120 [256];
  undefined1 local_20 [14];
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_a = 0;
  if (-1 < *(int *)(param_1 + 4)) {
    uVar3 = unaff_CS;
    if (param_3 != 0) {
      uVar3 = 0x1098;
      local_6 = SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 4),0x410);
    }
    uVar7 = *(undefined2 *)(param_1 + 10);
    uVar4 = 0x1098;
    SENDMESSAGE(uVar3,local_120,unaff_SS,*(undefined2 *)(param_1 + 4),
                (-(uint)(param_3 == 0) & 2) + 0x408);
    if ((*(byte *)(param_1 + 6) & 3) != 0) {
      uVar5 = local_6;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar5 = GETSYSCOLOR(0x1098,0xe,*(undefined2 *)(param_1 + 0xc),uVar7);
        local_e = SETTEXTCOLOR(0x1098,uVar5);
        uVar5 = GETSYSCOLOR(0x1098,0xd,*(undefined2 *)(param_1 + 0xc));
        local_12 = SETBKCOLOR(0x1098,uVar5);
        uVar5 = local_6;
      }
      local_6._2_2_ = (int)((ulong)uVar5 >> 0x10);
      if (param_3 == 0) {
        iVar2 = (*(int *)(param_1 + 0x16) + 1) * 4;
        local_8 = *(int *)(*(int *)(param_1 + 0x18) * 2 + 0xb78);
      }
      else {
        local_8 = *(int *)(local_6._2_2_ * 2 + 0x59a);
        iVar2 = local_a;
      }
      local_6 = uVar5;
      GETOBJECT(0x1098,local_20,unaff_SS,0xe);
      uVar3 = *(undefined2 *)(param_1 + 0x10);
      uVar9 = 6;
      piVar8 = (int *)(param_1 + 0xe);
      puVar6 = local_120;
      local_124 = (int *)CONCAT22(param_2,piVar8);
      uVar7 = unaff_SS;
      uVar4 = param_2;
      uVar1 = LSTRLEN(0x1098,puVar6);
      EXTTEXTOUT(0x1098,0,0,uVar1,unaff_SS,puVar6,uVar7,piVar8,uVar4,uVar9,uVar3);
      uVar4 = 0x1010;
      FUN_1010_5b4c(*(undefined2 *)(param_1 + 0xc),iVar2 + *local_124,
                    *(undefined2 *)(param_1 + 0x10),local_8,0,0xff);
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        SETTEXTCOLOR(0x1010,local_e);
        uVar4 = 0x1098;
        SETBKCOLOR(0x1098,local_12);
      }
    }
    if (((*(byte *)(param_1 + 6) & 4) != 0) || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
      DRAWFOCUSRECT(uVar4,param_1 + 0xe,param_2);
    }
  }
  return;
}


