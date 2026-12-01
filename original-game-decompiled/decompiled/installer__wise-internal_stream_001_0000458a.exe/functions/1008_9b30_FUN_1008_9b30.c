
/* ==== FUN_1008_9b30 @ 1008:9b30 ==== 
 * signature: undefined __cdecl16far FUN_1008_9b30(undefined2 param_1, uint * param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, undefined2 param_10, undefined2 param_11, uint * param_12, int param_13, uint * param_14, int param_15)
 * body: 1008:9b30-1008:9ea7
 */

void __cdecl16far
FUN_1008_9b30(undefined2 param_1,uint *param_2,int param_3,int param_4,uint param_5,uint param_6,
             int param_7,int param_8,int param_9,undefined2 param_10,undefined2 param_11,
             uint *param_12,int param_13,uint *param_14,int param_15)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint *puVar12;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  uint local_12;
  uint local_10;
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  FUN_1010_5ce2((int)((uint *)param_2 + 5),
                param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),param_1,
                (int *)&DAT_1018_05c8,0x1018);
  local_6 = GETDIALOGBASEUNITS(0x1010);
  iVar5 = (int)((ulong)local_6 >> 0x10);
  iVar4 = (int)local_6;
  iVar9 = param_2._2_2_ + (-(uint)((uint *)0xfffb < (uint *)param_2) & 0x8c);
  uVar3 = ((uint *)param_2)[2] + 10;
  local_e = uVar3 + (int)(uint *)param_2;
  local_c = (((uint *)param_2)[3] + (uint)(0xfff5 < ((uint *)param_2)[2]) +
            (uint)CARRY2(uVar3,(uint)(uint *)param_2)) * 0x100 + param_2._2_2_;
  local_12 = 0;
  local_10 = 0;
  if (param_9 == 0) {
    local_12 = 0;
    if ((param_15 == 0 && param_14 == (uint *)0x0) || (param_7 != 0)) {
      local_8 = iVar4 * param_5 >> 2;
      local_a = iVar5 * param_6 >> 3;
      if (param_7 != 0) {
        local_12 = -((param_5 & 0x1fff) * 2 - local_8) >> 1;
        local_10 = -((param_6 & 0xfff) * 2 - local_a) >> 1;
        local_8 = (param_5 & 0x1fff) * 2;
        local_a = (param_6 & 0xfff) * 2;
      }
    }
    else {
      param_4 = 0;
      param_3 = 0;
      local_12 = *param_14;
      local_10 = param_14[1];
      local_8 = -(local_12 - param_14[2]);
      local_a = -(local_10 - param_14[3]);
    }
  }
  else {
    local_8 = param_5;
    local_a = param_6;
    if (param_7 != 0) {
      local_12 = (iVar4 * param_5 >> 3) - param_5 >> 1;
      local_10 = (iVar5 * param_6 >> 4) - param_6 >> 1;
    }
    local_18 = (uint)(iVar5 * param_4) >> 3;
    local_1a = (uint)(iVar4 * param_3) >> 2;
    local_14 = local_10 * 2 + local_18 + param_6;
    local_16 = local_1a + param_5 + local_12 * 2;
    if (param_13 != 0 || param_12 != (uint *)0x0) {
      param_12[2] = local_16;
      param_12[1] = local_18;
      *param_12 = local_1a;
      param_12[3] = local_14;
    }
    if ((local_12 != 0) || (local_10 != 0)) {
      puVar12 = &local_1a;
      uVar8 = CREATESOLIDBRUSH(0x1098,param_10);
      FILLRECT(0x1098,uVar8,param_11,puVar12);
      DELETEOBJECT(0x1098,uVar8);
    }
  }
  uVar8 = 0x1098;
  uVar2 = local_6;
  if (param_15 == 0 && param_14 == (uint *)0x0) {
    iVar4 = (int)(*param_2 * 3) / 100;
    if (iVar4 < 3) {
      iVar4 = 3;
    }
    iVar5 = FUN_1000_05e4(local_8 - *param_2);
    if (iVar5 <= iVar4) {
      local_8 = *param_2;
    }
    iVar4 = (int)(((uint *)param_2)[1] * 3) / 100;
    if (iVar4 < 3) {
      iVar4 = 3;
    }
    uVar8 = 0x1000;
    iVar5 = FUN_1000_05e4(local_a - ((uint *)param_2)[1]);
    uVar2 = local_6;
    if (iVar5 <= iVar4) {
      local_a = ((uint *)param_2)[1];
    }
  }
  local_6._2_2_ = (int)((ulong)uVar2 >> 0x10);
  local_6._0_2_ = (int)uVar2;
  uVar3 = (int)local_6 * param_3;
  uVar1 = local_6._2_2_ * param_4;
  local_6 = uVar2;
  STRETCHDIBITS(uVar8,0x20,0xcc,0,(uint *)param_2 + 5,
                param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),local_e,local_c,
                ((uint *)param_2)[1],*param_2,0,0,local_a,local_8,(uVar1 >> 3) + local_10,
                (uVar3 >> 2) + local_12);
  if (param_8 != 0) {
    uVar6 = CREATEPEN(0x1098,0xffff,0xff,1);
    uVar7 = CREATEPEN(0x1098,0x8080,0x80,1);
    uVar8 = SELECTOBJECT(0x1098,uVar6);
    local_6._2_2_ = uVar8;
    MOVETO(0x1098,local_18,local_16 - 1);
    LINETO(0x1098,local_14 - 1,local_16 - 1);
    LINETO(0x1098,local_14 - 1,local_1a);
    uVar11 = param_1;
    SELECTOBJECT(0x1098,uVar7);
    uVar10 = param_1;
    LINETO(0x1098,local_18,local_1a);
    uVar8 = param_1;
    LINETO(0x1098,local_18,local_16);
    SELECTOBJECT(0x1098,local_6._2_2_);
    DELETEOBJECT(0x1098,uVar6,param_1,uVar8,uVar10,uVar11);
    DELETEOBJECT(0x1098,uVar7);
  }
  return;
}


