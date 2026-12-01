
/* ==== FUN_0043f0fc @ 0043f0fc ==== 
 * signature: undefined __register FUN_0043f0fc(ushort param_1, int * param_2)
 * body: 0043f0fc-0043f2e4
 */

void FUN_0043f0fc(ushort param_1,int *param_2)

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
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_8._2_1_ = (byte)param_1;
  uVar1 = (uint)uStack_8._2_1_;
  uStack_8 = uVar2;
  if (uStack_8._2_1_ < 0x2d) {
    if (uVar1 - 8 < 2) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403ec8((int *)&local_c,*(int *)(&DAT_0050787c + uVar2 * 4));
      goto LAB_0043f271;
    }
    if (uVar1 == 0xd) {
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403ec8((int *)&local_c,DAT_005078a8);
      goto LAB_0043f271;
    }
    if (uVar1 == 0x1b) {
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403ec8((int *)&local_c,DAT_005078a4);
      goto LAB_0043f271;
    }
    if (uVar1 - 0x20 < 9) {
      bVar3 = uStack_8._2_1_ + 4;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403ec8((int *)&local_c,*(int *)(&DAT_0050781c + (uint)bVar3 * 4));
      goto LAB_0043f271;
    }
  }
  else if (uStack_8._2_1_ < 0x41) {
    if (uVar1 - 0x2d < 2) {
      bVar3 = uStack_8._2_1_ + 0xd;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403ec8((int *)&local_c,*(int *)(&DAT_005077e8 + (uint)bVar3 * 4));
      goto LAB_0043f271;
    }
    if (uVar1 - 0x30 < 10) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403fd4((int *)&local_c,uVar2);
      goto LAB_0043f271;
    }
  }
  else {
    if (uVar1 - 0x41 < 0x1a) {
      uVar2 = (uint)uStack_8._2_1_;
      FUN_00403fd4((int *)&local_c,uVar2);
      goto LAB_0043f271;
    }
    if (uVar1 - 0x60 < 10) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00403fd4((int *)&local_c,uVar2 - 0x30);
      goto LAB_0043f271;
    }
    if (uVar1 - 0x70 < 0x18) {
      uVar2 = (uint)uStack_8._2_1_;
      pcStack_1c = (code *)&stack0xfffffffc;
      FUN_00409254(uVar2 - 0x6f,(int *)&local_10);
      FUN_004040f8((int *)&local_c,(undefined4 *)&DAT_0043f2fc,local_10);
      goto LAB_0043f271;
    }
  }
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_0043f094(param_1,(int *)&local_c);
LAB_0043f271:
  if (local_c == (undefined4 *)0x0) {
    FUN_00403e30(param_2);
  }
  else {
    FUN_00403e30(param_2);
    if ((uStack_8 & 0x20000000) != 0) {
      FUN_004040b4(param_2,DAT_005078d8);
    }
    if ((uStack_8 & 0x40000000) != 0) {
      FUN_004040b4(param_2,DAT_005078dc);
    }
    if ((uStack_8 & 0x80000000) != 0) {
      FUN_004040b4(param_2,DAT_005078e0);
    }
    FUN_004040b4(param_2,local_c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0043f2ec;
  pcStack_20 = (code *)0x43f2e4;
  FUN_00403e54((int *)&local_10,2);
  return;
}


