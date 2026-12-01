
/* ==== FUN_004be65c @ 004be65c ==== 
 * signature: undefined1 __register FUN_004be65c(byte param_1)
 * body: 004be65c-004be6e5
 */

undefined1 FUN_004be65c(byte param_1)

{
  uint uVar1;
  int *piVar2;
  undefined *extraout_EDX;
  undefined *puVar3;
  bool bVar4;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1 << 0x18;
  uStack_8 = CONCAT22(uStack_8._2_2_,0x100);
  while( true ) {
    uVar1 = uStack_8._1_1_ - 1;
    puVar3 = PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_00522b1c;
    if (*(uint *)(PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_00522b1c + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
      puVar3 = extraout_EDX;
    }
    if ((puVar3[uVar1] == uStack_8._3_1_) || (0x40 < uStack_8._1_1_)) break;
    bVar4 = uStack_8._1_1_ == 0xff;
    uStack_8 = (uint)CONCAT21(uStack_8._2_2_,uStack_8._1_1_ + 1) << 8;
    if (bVar4) {
      thunk_FUN_00402868(CONCAT31((int3)(uVar1 + 1 >> 8),puVar3[uVar1]));
    }
  }
  if (uStack_8._1_1_ < 0x41) {
    uVar1 = uStack_8._1_1_ - 1;
    if (SBORROW4((uint)uStack_8._1_1_,1)) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    if (0xff < uVar1) {
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    uStack_8._2_1_ = (undefined1)uVar1;
  }
  else {
    uStack_8._2_1_ = 0;
    if (uStack_8._3_1_ != '=') {
      piVar2 = FUN_0040cdec((int *)&DAT_004087d4,'\x01',(undefined4 *)"Invalid Character");
      FUN_00403954(piVar2);
    }
  }
  return uStack_8._2_1_;
}


