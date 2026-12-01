
/* ==== FUN_004405b8 @ 004405b8 ==== 
 * signature: undefined __register FUN_004405b8(ushort param_1, int * param_2)
 * body: 004405b8-004407a0
 */

void FUN_004405b8(ushort param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  uStack_8 = (uint)param_1 << 0x10;
  uVar2 = uStack_8;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_8._2_1_ = (byte)param_1;
  uVar1 = (uint)uStack_8._2_1_;
  uStack_8 = uVar2;
  if (uStack_8._2_1_ < 0x2d) {
    if (uVar1 - 8 < 2) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403f70((int *)&local_c,*(int *)(&DAT_005208a8 + uVar2 * 4));
      goto LAB_0044072d;
    }
    if (uVar1 == 0xd) {
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403f70((int *)&local_c,DAT_005208d4);
      goto LAB_0044072d;
    }
    if (uVar1 == 0x1b) {
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403f70((int *)&local_c,DAT_005208d0);
      goto LAB_0044072d;
    }
    if (uVar1 - 0x20 < 9) {
      bVar3 = uStack_8._2_1_ + 4;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403f70((int *)&local_c,*(int *)(&DAT_00520848 + (uint)bVar3 * 4));
      goto LAB_0044072d;
    }
  }
  else if (uStack_8._2_1_ < 0x41) {
    if (uVar1 - 0x2d < 2) {
      bVar3 = uStack_8._2_1_ + 0xd;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403f70((int *)&local_c,(int)(&PTR_s_crHandPoint_00520814)[bVar3]);
      goto LAB_0044072d;
    }
    if (uVar1 - 0x30 < 10) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00404080((int *)&local_c,uVar2);
      goto LAB_0044072d;
    }
  }
  else {
    if (uVar1 - 0x41 < 0x1a) {
      uVar2 = (uint)uStack_8._2_1_;
      FUN_00404080((int *)&local_c,uVar2);
      goto LAB_0044072d;
    }
    if (uVar1 - 0x60 < 10) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00404080((int *)&local_c,uVar2 - 0x30);
      goto LAB_0044072d;
    }
    if (uVar1 - 0x70 < 0x18) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00409674(uVar2 - 0x6f,(int *)&local_10);
      FUN_004041c0((int *)&local_c,(undefined4 *)&DAT_004407b8,local_10);
      goto LAB_0044072d;
    }
  }
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00440564(param_1,(int *)&local_c);
LAB_0044072d:
  if (local_c == (undefined4 *)0x0) {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_00403ed8(param_2);
    if ((uStack_8 & 0x20000000) != 0) {
      FUN_0040417c(param_2,DAT_00520904);
    }
    if ((uStack_8 & 0x40000000) != 0) {
      FUN_0040417c(param_2,DAT_00520908);
    }
    if ((uStack_8 & 0x80000000) != 0) {
      FUN_0040417c(param_2,DAT_0052090c);
    }
    FUN_0040417c(param_2,local_c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004407a8;
  pcStack_20 = (code *)0x4407a0;
  FUN_00403efc((int *)&local_10,2);
  return;
}


