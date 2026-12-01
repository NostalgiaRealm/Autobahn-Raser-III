
/* ==== TWinControl.vmt_08c @ 00433d70 ==== 
 * signature: undefined __register TWinControl.vmt_08c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433d70-00433e3a;00433e42-00433e74
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_08c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  if ((((char)param_1[0x4e] == '\0') || ((char)param_1[0x60] == '\0')) || (param_1[0x4f] == 0)) {
    pcStack_20 = (code *)0x433dbf;
    uVar1 = FUN_00433d1c();
    puVar3 = puStack_1c;
    if ((char)uVar1 != '\0') {
      puStack_1c = (undefined1 *)0x433dd2;
      (**(code **)(*param_1 + 0x88))(param_1,param_3);
      puStack_1c = (undefined1 *)0x433dde;
      piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
      pcStack_20 = thunk_FUN_004038d4;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      puStack_1c = &stack0xfffffffc;
      FUN_00433bbc(1,extraout_EDX,extraout_ECX_01,(int)&stack0xfffffffc);
      FUN_00433bbc(2,extraout_EDX_00,puVar4,(int)&stack0xfffffffc);
      FUN_00433bbc(3,extraout_EDX_01,puVar5,(int)&stack0xfffffffc);
      FUN_00433bbc(4,extraout_EDX_02,puVar6,(int)&stack0xfffffffc);
      FUN_00433bbc(5,extraout_EDX_03,puVar7,(int)&stack0xfffffffc);
      FUN_00433bbc(0,extraout_EDX_04,puVar8,(int)&stack0xfffffffc);
      *in_FS_OFFSET = uStack_24;
      puStack_1c = (undefined1 *)0x433e42;
      pcStack_20 = (code *)0x433e3a;
      FUN_00403220(piVar2);
      return;
    }
  }
  else {
    puStack_1c = (undefined1 *)0x433db4;
    (**(code **)(*(int *)param_1[0x4f] + 0x2c))((int *)param_1[0x4f],0);
    puVar3 = extraout_ECX;
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  if ((char)param_1[0x5b] != '\0') {
    puStack_1c = (undefined1 *)0x433e70;
    FUN_004033fc(param_1,0,puVar3);
  }
  return;
}


