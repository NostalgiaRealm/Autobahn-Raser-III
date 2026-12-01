
/* ==== FUN_00405480 @ 00405480 ==== 
 * signature: undefined __register FUN_00405480(short * param_1, _union_2683 * param_2)
 * body: 00405480-00405501
 */

void FUN_00405480(short *param_1,_union_2683 *param_2)

{
  ushort uVar1;
  undefined4 unaff_ESI;
  undefined4 *in_FS_OFFSET;
  byte bVar2;
  byte bVar3;
  byte in_AF;
  byte bVar4;
  byte bVar5;
  byte in_TF;
  byte in_IF;
  byte bVar6;
  byte bVar7;
  byte in_NT;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  _union_2683 local_20;
  undefined4 local_10;
  _union_2683 *local_c;
  short *local_8;
  
  bVar6 = 0;
  uStack_2c = &stack0xfffffffc;
  local_10 = 0;
  local_20._12_4_ = 0;
  local_20._8_4_ = 0;
  local_20.decVal.Hi32 = 0;
  local_20._0_4_ = 0;
  uStack_28 = (undefined2)unaff_ESI;
  uStack_26 = (undefined2)((uint)unaff_ESI >> 0x10);
  uStack_30 = 0x5502;
  uStack_2e = 0x40;
  uStack_34 = (undefined2)*in_FS_OFFSET;
  uStack_32 = (undefined2)((uint)*in_FS_OFFSET >> 0x10);
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  if (*param_1 == 0x101) {
    uStack_2c = &stack0xfffffffc;
    (*DAT_0050b3ec)(param_1);
  }
  uVar1 = (param_2->n2).vt;
  bVar2 = uVar1 < 0x101;
  bVar7 = SBORROW2(uVar1,0x101);
  uVar1 = uVar1 - 0x101;
  bVar5 = (short)uVar1 < 0;
  bVar4 = uVar1 == 0;
  bVar3 = (POPCOUNT(uVar1 & 0xff) & 1U) == 0;
  if ((bool)bVar4) {
    FUN_00404c78((VARIANT *)&local_20.n2,(VARIANTARG *)&param_2->n2);
    (*DAT_0050b3ec)(&local_20);
    local_c = &local_20;
  }
  FUN_00405514((VARIANTARG *)param_1,(VARIANTARG *)&local_c->n2);
  local_10 = CONCAT22(uStack_34,
                      (ushort)(in_NT & 1) * 0x4000 | (ushort)(bVar7 & 1) * 0x800 |
                      (ushort)(bVar6 & 1) * 0x400 | (ushort)(in_IF & 1) * 0x200 |
                      (ushort)(in_TF & 1) * 0x100 | (ushort)(bVar5 & 1) * 0x80 |
                      (ushort)(bVar4 & 1) * 0x40 | (ushort)(in_AF & 1) * 0x10 |
                      (ushort)(bVar3 & 1) * 4 | (ushort)(bVar2 & 1));
  *in_FS_OFFSET = CONCAT22(uStack_30,uStack_32);
  uStack_2c._2_2_ = 0x5509;
  uStack_28 = 0x40;
  uStack_2e = 0x5501;
  uStack_2c._0_2_ = 0x40;
  FUN_00405624((VARIANTARG *)&local_20.n2);
  return;
}


