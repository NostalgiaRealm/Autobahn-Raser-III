
/* ==== FUN_00407fc0 @ 00407fc0 ==== 
 * signature: undefined __register FUN_00407fc0(void)
 * body: 00407fc0-0040828a
 */

void FUN_00407fc0(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  char *local_38;
  code *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  code *local_24;
  byte *pbVar5;
  byte *local_1c;
  code *local_18;
  undefined4 *local_14;
  undefined4 *local_c;
  code *local_8;
  
  local_14 = (undefined4 *)&stack0xfffffffc;
  iVar4 = 8;
  do {
    local_8 = (code *)0x0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_18 = thunk_FUN_00402cf8;
  local_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  FUN_00407f08();
  FUN_00406ebc();
  if (DAT_0040e5b4 != '\0') {
    FUN_00407094();
  }
  LVar1 = GetThreadLocale();
  local_24 = (code *)0x40800f;
  FUN_00406e0c(LVar1,0x14,(undefined4 *)0x0,(int *)&local_14);
  FUN_00403328((int *)&DAT_0040e4ec,local_14);
  local_24 = (code *)0x408031;
  FUN_00406e0c(LVar1,0x1b,(undefined4 *)&DAT_004082a0,(int *)&local_18);
  uVar2 = FUN_0040652c((byte *)local_18,0,extraout_ECX);
  DAT_0040e4f0 = (undefined1)uVar2;
  local_24 = (code *)0x408055;
  FUN_00406e0c(LVar1,0x1c,(undefined4 *)&DAT_004082a0,(int *)&local_1c);
  uVar2 = FUN_0040652c(local_1c,0,extraout_ECX_00);
  DAT_0040e4f1 = (undefined1)uVar2;
  uVar3 = FUN_00406e58(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0040e4f2 = (undefined1)uVar3;
  uVar3 = FUN_00406e58(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0040e4f3 = (undefined1)uVar3;
  pbVar5 = &stack0xffffffe0;
  local_24 = (code *)0x40809f;
  FUN_00406e0c(LVar1,0x19,(undefined4 *)&DAT_004082a0,(int *)pbVar5);
  uVar2 = FUN_0040652c(pbVar5,0,extraout_ECX_03);
  DAT_0040e4f4 = (undefined1)uVar2;
  uVar3 = FUN_00406e58(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0040e4f5 = (undefined1)uVar3;
  local_24 = (code *)0x4080d6;
  FUN_00406e0c(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&local_28);
  FUN_00407144(local_28,(int *)&local_24);
  FUN_00403328((int *)&DAT_0040e4f8,(undefined4 *)local_24);
  local_24 = (code *)0x408103;
  FUN_00406e0c(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&local_30);
  FUN_00407144(local_30,(int *)&local_2c);
  FUN_00403328((int *)&DAT_0040e4fc,local_2c);
  uVar3 = FUN_00406e58(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0040e500 = (undefined1)uVar3;
  local_24 = (code *)0x408143;
  FUN_00406e0c(LVar1,0x28,(undefined4 *)&DAT_004082d4,(int *)&local_34);
  FUN_00403328((int *)&DAT_0040e504,(undefined4 *)local_34);
  local_24 = (code *)0x408165;
  FUN_00406e0c(LVar1,0x29,(undefined4 *)&DAT_004082e0,(int *)&local_38);
  FUN_00403328((int *)&DAT_0040e508,(undefined4 *)local_38);
  FUN_004032d4((int *)&local_c);
  FUN_004032d4((int *)&stack0xfffffff0);
  local_24 = (code *)0x408197;
  FUN_00406e0c(LVar1,0x25,(undefined4 *)&DAT_004082a0,(int *)&local_3c);
  iVar4 = FUN_0040652c(local_3c,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_0040336c((int *)&local_8,0x4082ec);
  }
  else {
    FUN_0040336c((int *)&local_8,0x4082f8);
  }
  local_24 = (code *)0x4081d6;
  FUN_00406e0c(LVar1,0x23,(undefined4 *)&DAT_004082a0,(int *)&local_40);
  iVar4 = FUN_0040652c(local_40,0,extraout_ECX_07);
  if (iVar4 == 0) {
    local_24 = (code *)0x4081f9;
    FUN_00406e0c(LVar1,0x1005,(undefined4 *)&DAT_004082a0,(int *)&local_44);
    iVar4 = FUN_0040652c(local_44,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_0040336c((int *)&stack0xfffffff0,0x408304);
    }
    else {
      FUN_0040336c((int *)&local_c,0x408314);
    }
  }
  local_24 = local_8;
  local_28 = (undefined4 *)&DAT_00408324;
  local_30 = (undefined4 *)0x408240;
  FUN_0040357c((int *)&DAT_0040e50c,4);
  local_30 = local_c;
  local_34 = local_8;
  local_38 = ":mm:ss";
  local_40 = (byte *)0x40825d;
  local_3c = unaff_EBX;
  FUN_0040357c((int *)&DAT_0040e510,4);
  local_40 = (byte *)0x40826b;
  uVar3 = FUN_00406e58(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_0040e5f0 = (undefined1)uVar3;
  *in_FS_OFFSET = local_3c;
  local_34 = FUN_00408292;
  local_38 = (char *)0x40828a;
  FUN_004032f8((int *)&local_44,0x10);
  return;
}


