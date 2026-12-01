
/* ==== FUN_0050f804 @ 0050f804 ==== 
 * signature: undefined FUN_0050f804(void)
 * body: 0050f804-0050fa11
 */

void FUN_0050f804(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_fffffeac;
  byte **ppbVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uStack_148;
  undefined *puStack_144;
  undefined1 *puStack_140;
  undefined4 *puStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  byte abStack_128 [256];
  byte *pbStack_28;
  undefined1 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_140 = &stack0xfffffffc;
  puStack_20 = (undefined4 *)0x0;
  puStack_130 = (undefined4 *)0x0;
  puStack_138 = (undefined4 *)0x0;
  iStack_134 = 0;
  iStack_12c = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  iStack_10 = 0;
  uStack_14 = 0;
  puStack_144 = &UNK_0050fa12;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  puVar1 = &stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_1[0x7c] == 0) {
    FUN_00403ebc("Assertion failure");
    puVar1 = puStack_140;
  }
  puStack_140 = puVar1;
  uVar2 = FUN_00403334(piStack_c,(int)&PTR_TAppObj_vmt_000_004e1dc8);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00403334(piStack_c,(int)&PTR_TAppObj_vmt_000_004e1e74);
    if ((char)uVar2 == '\0') {
      pcVar7 = ".AddServiceItem: ";
      ppuVar5 = &puStack_20;
      FUN_00403108(*piStack_c,abStack_128);
      pbStack_28 = abStack_128;
      uStack_24 = 4;
      ppbVar4 = &pbStack_28;
      FUN_004065fc((undefined4 *)&UNK_0050f7fc,&iStack_12c);
      FUN_0040a7a0(iStack_12c,ppbVar4,0,ppuVar5);
      ppuVar5 = &puStack_130;
      puVar6 = puStack_20;
      FUN_00403108(*piStack_c,abStack_128);
      pbStack_28 = abStack_128;
      uStack_24 = 4;
      FUN_004065fc((undefined4 *)&UNK_0050f7fc,&iStack_134);
      FUN_0040a7a0(iStack_134,&pbStack_28,0,ppuVar5);
      in_stack_fffffeac = puStack_130;
      FUN_00403108(*piStack_8,abStack_128);
      FUN_004040fc((int *)&puStack_138,abStack_128);
      uVar2 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',puStack_138,in_stack_fffffeac,puVar6,
                           (undefined4 *)pcVar7);
      FUN_00403954(uVar2);
    }
    else {
      (**(code **)(*(int *)piStack_c[8] + 0x6c))((int *)piStack_c[8],&uStack_1c);
      (**(code **)(*(int *)piStack_8[0x7c] + 0x38))((int *)piStack_8[0x7c],uStack_1c,piStack_c);
    }
  }
  else {
    (**(code **)(*(int *)piStack_c[8] + 0x6c))((int *)piStack_c[8],&iStack_10);
    if (iStack_10 != 0) {
      (**(code **)(*piStack_c + 0x48))(piStack_c,&uStack_14);
      iVar3 = (**(code **)(*(int *)piStack_8[0x7c] + 0x50))((int *)piStack_8[0x7c],uStack_14);
      if (iVar3 < 0) {
        (**(code **)(*piStack_c + 0x48))(piStack_c,&uStack_18);
        (**(code **)(*(int *)piStack_8[0x7c] + 0x38))((int *)piStack_8[0x7c],uStack_18,piStack_c);
      }
    }
  }
  *in_FS_OFFSET = in_stack_fffffeac;
  FUN_00403efc((int *)&puStack_138,4);
  FUN_00403efc((int *)&puStack_20,5);
  return;
}


