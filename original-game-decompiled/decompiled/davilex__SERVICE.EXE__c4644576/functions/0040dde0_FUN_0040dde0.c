
/* ==== FUN_0040dde0 @ 0040dde0 ==== 
 * signature: undefined __register FUN_0040dde0(void)
 * body: 0040dde0-0040e0aa
 */

void FUN_0040dde0(void)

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
  local_18 = thunk_FUN_0040391c;
  local_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  FUN_0040dd28();
  FUN_0040c6a8();
  if (DAT_005255bc != '\0') {
    FUN_0040c880();
  }
  LVar1 = GetThreadLocale();
  local_24 = (code *)0x40de2f;
  FUN_0040c5f8(LVar1,0x14,(undefined4 *)0x0,(int *)&local_14);
  FUN_00403f2c((int *)&DAT_005254f4,local_14);
  local_24 = (code *)0x40de51;
  FUN_0040c5f8(LVar1,0x1b,(undefined4 *)&DAT_0040e0c0,(int *)&local_18);
  uVar2 = FUN_00409750((byte *)local_18,0,extraout_ECX);
  DAT_005254f8 = (undefined1)uVar2;
  local_24 = (code *)0x40de75;
  FUN_0040c5f8(LVar1,0x1c,(undefined4 *)&DAT_0040e0c0,(int *)&local_1c);
  uVar2 = FUN_00409750(local_1c,0,extraout_ECX_00);
  DAT_005254f9 = (undefined1)uVar2;
  uVar3 = FUN_0040c644(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_005254fa = (undefined1)uVar3;
  uVar3 = FUN_0040c644(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_005254fb = (undefined1)uVar3;
  pbVar5 = &stack0xffffffe0;
  local_24 = (code *)0x40debf;
  FUN_0040c5f8(LVar1,0x19,(undefined4 *)&DAT_0040e0c0,(int *)pbVar5);
  uVar2 = FUN_00409750(pbVar5,0,extraout_ECX_03);
  DAT_005254fc = (undefined1)uVar2;
  uVar3 = FUN_0040c644(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_005254fd = (undefined1)uVar3;
  local_24 = (code *)0x40def6;
  FUN_0040c5f8(LVar1,0x1f,(undefined4 *)"m/d/yy",(int *)&local_28);
  FUN_0040c930(local_28,(int *)&local_24);
  FUN_00403f2c(&DAT_00525500,(undefined4 *)local_24);
  local_24 = (code *)0x40df23;
  FUN_0040c5f8(LVar1,0x20,(undefined4 *)"mmmm d, yyyy",(int *)&local_30);
  FUN_0040c930(local_30,(int *)&local_2c);
  FUN_00403f2c(&DAT_00525504,local_2c);
  uVar3 = FUN_0040c644(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_00525508 = (undefined1)uVar3;
  local_24 = (code *)0x40df63;
  FUN_0040c5f8(LVar1,0x28,(undefined4 *)&DAT_0040e0f4,(int *)&local_34);
  FUN_00403f2c(&DAT_0052550c,(undefined4 *)local_34);
  local_24 = (code *)0x40df85;
  FUN_0040c5f8(LVar1,0x29,(undefined4 *)&DAT_0040e100,(int *)&local_38);
  FUN_00403f2c(&DAT_00525510,(undefined4 *)local_38);
  FUN_00403ed8((int *)&local_c);
  FUN_00403ed8((int *)&stack0xfffffff0);
  local_24 = (code *)0x40dfb7;
  FUN_0040c5f8(LVar1,0x25,(undefined4 *)&DAT_0040e0c0,(int *)&local_3c);
  iVar4 = FUN_00409750(local_3c,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403f70((int *)&local_8,0x40e10c);
  }
  else {
    FUN_00403f70((int *)&local_8,0x40e118);
  }
  local_24 = (code *)0x40dff6;
  FUN_0040c5f8(LVar1,0x23,(undefined4 *)&DAT_0040e0c0,(int *)&local_40);
  iVar4 = FUN_00409750(local_40,0,extraout_ECX_07);
  if (iVar4 == 0) {
    local_24 = (code *)0x40e019;
    FUN_0040c5f8(LVar1,0x1005,(undefined4 *)&DAT_0040e0c0,(int *)&local_44);
    iVar4 = FUN_00409750(local_44,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403f70((int *)&stack0xfffffff0,0x40e124);
    }
    else {
      FUN_00403f70((int *)&local_c,0x40e134);
    }
  }
  local_24 = local_8;
  local_28 = (undefined4 *)&DAT_0040e144;
  local_30 = (undefined4 *)0x40e060;
  FUN_00404234(&DAT_00525514,4);
  local_30 = local_c;
  local_34 = local_8;
  local_38 = ":mm:ss";
  local_40 = (byte *)0x40e07d;
  local_3c = unaff_EBX;
  FUN_00404234(&DAT_00525518,4);
  local_40 = (byte *)0x40e08b;
  uVar3 = FUN_0040c644(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_005255f8 = (undefined1)uVar3;
  *in_FS_OFFSET = local_3c;
  local_34 = FUN_0040e0b2;
  local_38 = (char *)0x40e0aa;
  FUN_00403efc((int *)&local_44,0x10);
  return;
}


