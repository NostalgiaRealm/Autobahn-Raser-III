
/* ==== FUN_1010_5b4c @ 1010:5b4c ==== 
 * signature: undefined __cdecl16far FUN_1010_5b4c(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5, undefined2 param_6)
 * body: 1010:5b4c-1010:5ce0
 */

void __cdecl16far
FUN_1010_5b4c(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 local_22 [2];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  if (param_4 != 0) {
    iVar8 = param_4;
    GETOBJECT(unaff_CS,local_22,unaff_SS,0xe);
    uVar1 = CREATECOMPATIBLEDC(0x1098,param_1,iVar8);
    local_8 = CREATECOMPATIBLEDC(0x1098,param_1);
    uVar2 = CREATECOMPATIBLEDC(0x1098,param_1);
    SELECTOBJECT(0x1098,param_4);
    local_10 = CREATECOMPATIBLEBITMAP(0x1098,local_1e,local_20);
    SELECTOBJECT(0x1098,local_10);
    local_12 = CREATECOMPATIBLEBITMAP(0x1098,local_1e,local_20);
    SELECTOBJECT(0x1098,local_12);
    uVar7 = uVar1;
    local_6 = SETBKCOLOR(0x1098,param_5,param_6);
    uVar6 = local_8;
    BITBLT(0x1098,0x20,0xcc,0,0,uVar1,local_1e,local_20,0,0);
    uVar5 = uVar1;
    SETBKCOLOR(0x1098,local_6);
    uVar3 = uVar2;
    BITBLT(0x1098,0x20,0xcc,0,0,uVar1,local_1e,local_20,0,0);
    uVar3 = GETBKCOLOR(0x1098,param_1,uVar2,uVar3,uVar5,uVar6,uVar7);
    local_14 = CREATESOLIDBRUSH(0x1098,uVar3);
    local_e = SELECTOBJECT(0x1098,local_14);
    local_c = SETTEXTCOLOR(0x1098,0,0);
    uVar4 = SETBKCOLOR(0x1098,0xffff,0xff);
    local_6 = uVar4;
    BITBLT(0x1098,0x746,0xe2,0,0,local_8,local_1e,local_20,0,0);
    BITBLT(0x1098,0x20,0xcc,0,0,uVar2,local_1e,local_20,param_3,param_2);
    uVar6 = uVar2;
    SETTEXTCOLOR(0x1098,local_c);
    uVar5 = uVar2;
    SETBKCOLOR(0x1098,local_6);
    uVar3 = uVar2;
    SELECTOBJECT(0x1098,local_e);
    DELETEOBJECT(0x1098,local_14,uVar3,uVar5,uVar6,param_1);
    DELETEDC(0x1098,uVar2);
    DELETEDC(0x1098,uVar1);
    DELETEDC(0x1098,local_8);
    DELETEOBJECT(0x1098,local_12);
    DELETEOBJECT(0x1098,local_10);
  }
  return;
}


