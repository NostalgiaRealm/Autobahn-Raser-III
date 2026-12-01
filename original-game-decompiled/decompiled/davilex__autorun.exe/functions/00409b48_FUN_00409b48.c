
/* ==== FUN_00409b48 @ 00409b48 ==== 
 * signature: undefined __register FUN_00409b48(void)
 * body: 00409b48-00409e0d
 */

void FUN_00409b48(void)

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
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  byte *local_14;
  int local_10 [3];
  
  puStack_20 = &stack0xfffffffc;
  local_10[2] = 0;
  local_10[1] = 0;
  local_10[0] = 0;
  local_14 = (byte *)0x0;
  local_18 = 0;
  pcStack_24 = thunk_FUN_00402e18;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_00409a90();
  FUN_004088ac();
  if (DAT_004115b0 != '\0') {
    FUN_00408a4c();
  }
  LVar1 = GetThreadLocale();
  FUN_004087fc(LVar1,0x14,0,(int *)&local_14);
  FUN_004033ac(&DAT_004114e8,(undefined4 *)local_14);
  FUN_004087fc(LVar1,0x1b,0x409e24,(int *)&local_14);
  uVar2 = FUN_004064f0(local_14,0,extraout_ECX);
  DAT_004114ec = (undefined1)uVar2;
  FUN_004087fc(LVar1,0x1c,0x409e24,(int *)&local_14);
  uVar2 = FUN_004064f0(local_14,0,extraout_ECX_00);
  DAT_004114ed = (undefined1)uVar2;
  uVar3 = FUN_00408848(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_004114ee = (undefined1)uVar3;
  uVar3 = FUN_00408848(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_004114ef = (undefined1)uVar3;
  FUN_004087fc(LVar1,0x19,0x409e24,(int *)&local_14);
  uVar2 = FUN_004064f0(local_14,0,extraout_ECX_03);
  DAT_004114f0 = (undefined1)uVar2;
  uVar3 = FUN_00408848(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_004114f1 = (undefined1)uVar3;
  FUN_004087fc(LVar1,0x1f,0x409e30,&local_18);
  FUN_00408ae4(local_18,(int *)&local_14);
  FUN_004033ac(&DAT_004114f4,(undefined4 *)local_14);
  FUN_004087fc(LVar1,0x20,0x409e40,&local_18);
  FUN_00408ae4(local_18,(int *)&local_14);
  FUN_004033ac(&DAT_004114f8,(undefined4 *)local_14);
  uVar3 = FUN_00408848(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_004114fc = (undefined1)uVar3;
  FUN_004087fc(LVar1,0x28,0x409e58,(int *)&local_14);
  FUN_004033ac(&DAT_00411500,(undefined4 *)local_14);
  FUN_004087fc(LVar1,0x29,0x409e64,(int *)&local_14);
  FUN_004033ac(&DAT_00411504,(undefined4 *)local_14);
  FUN_00403358(local_10 + 1);
  FUN_00403358(local_10);
  FUN_004087fc(LVar1,0x25,0x409e24,(int *)&local_14);
  iVar4 = FUN_004064f0(local_14,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_004033f0(local_10 + 2,0x409e70);
  }
  else {
    FUN_004033f0(local_10 + 2,0x409e7c);
  }
  FUN_004087fc(LVar1,0x23,0x409e24,(int *)&local_14);
  iVar4 = FUN_004064f0(local_14,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_004087fc(LVar1,0x1005,0x409e24,(int *)&local_14);
    iVar4 = FUN_004064f0(local_14,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_004033f0(local_10,0x409e88);
    }
    else {
      FUN_004033f0(local_10 + 1,0x409e98);
    }
  }
  FUN_00403670(&DAT_00411508,4);
  iVar4 = local_10[0];
  FUN_00403670(&DAT_0041150c,4);
  uVar3 = FUN_00408848(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_004115ec = (undefined1)uVar3;
  *in_FS_OFFSET = iVar4;
  FUN_0040337c(&local_18,5);
  return;
}


