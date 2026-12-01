
/* ==== FUN_0040d844 @ 0040d844 ==== 
 * signature: undefined __register FUN_0040d844(void)
 * body: 0040d844-0040db09
 */

void FUN_0040d844(void)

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
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_0040d78c();
  FUN_0040c224();
  if (DAT_0050b5bc != '\0') {
    FUN_0040c3c4();
  }
  LVar1 = GetThreadLocale();
  FUN_0040c174(LVar1,0x14,0,(int *)&local_14);
  FUN_00403e84(&DAT_0050b4f4,(undefined4 *)local_14);
  FUN_0040c174(LVar1,0x1b,0x40db20,(int *)&local_14);
  uVar2 = FUN_0040936c(local_14,0,extraout_ECX);
  DAT_0050b4f8 = (undefined1)uVar2;
  FUN_0040c174(LVar1,0x1c,0x40db20,(int *)&local_14);
  uVar2 = FUN_0040936c(local_14,0,extraout_ECX_00);
  DAT_0050b4f9 = (undefined1)uVar2;
  uVar3 = FUN_0040c1c0(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_0050b4fa = (undefined1)uVar3;
  uVar3 = FUN_0040c1c0(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_0050b4fb = (undefined1)uVar3;
  FUN_0040c174(LVar1,0x19,0x40db20,(int *)&local_14);
  uVar2 = FUN_0040936c(local_14,0,extraout_ECX_03);
  DAT_0050b4fc = (undefined1)uVar2;
  uVar3 = FUN_0040c1c0(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_0050b4fd = (undefined1)uVar3;
  FUN_0040c174(LVar1,0x1f,0x40db2c,&local_18);
  FUN_0040c45c(local_18,(int *)&local_14);
  FUN_00403e84(&DAT_0050b500,(undefined4 *)local_14);
  FUN_0040c174(LVar1,0x20,0x40db3c,&local_18);
  FUN_0040c45c(local_18,(int *)&local_14);
  FUN_00403e84(&DAT_0050b504,(undefined4 *)local_14);
  uVar3 = FUN_0040c1c0(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_0050b508 = (undefined1)uVar3;
  FUN_0040c174(LVar1,0x28,0x40db54,(int *)&local_14);
  FUN_00403e84(&DAT_0050b50c,(undefined4 *)local_14);
  FUN_0040c174(LVar1,0x29,0x40db60,(int *)&local_14);
  FUN_00403e84(&DAT_0050b510,(undefined4 *)local_14);
  FUN_00403e30(local_10 + 1);
  FUN_00403e30(local_10);
  FUN_0040c174(LVar1,0x25,0x40db20,(int *)&local_14);
  iVar4 = FUN_0040936c(local_14,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403ec8(local_10 + 2,0x40db6c);
  }
  else {
    FUN_00403ec8(local_10 + 2,0x40db78);
  }
  FUN_0040c174(LVar1,0x23,0x40db20,(int *)&local_14);
  iVar4 = FUN_0040936c(local_14,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_0040c174(LVar1,0x1005,0x40db20,(int *)&local_14);
    iVar4 = FUN_0040936c(local_14,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403ec8(local_10,0x40db84);
    }
    else {
      FUN_00403ec8(local_10 + 1,0x40db94);
    }
  }
  FUN_0040416c(&DAT_0050b514,4);
  iVar4 = local_10[0];
  FUN_0040416c(&DAT_0050b518,4);
  uVar3 = FUN_0040c1c0(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_0050b5f8 = (undefined1)uVar3;
  *in_FS_OFFSET = iVar4;
  FUN_00403e54(&local_18,5);
  return;
}


