
/* ==== TOALabelInterface.vmt_000 @ 004e34f4 ==== 
 * signature: undefined TOALabelInterface.vmt_000(void)
 * body: 004e34f4-004e3626
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOALabelInterface_vmt_000(int *param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  byte abStack_10c [256];
  int iStack_c;
  int *piStack_8;
  
  pcStack_110 = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_114 = thunk_FUN_004038d4;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  piStack_8 = param_1;
  if (param_1[3] != 0) {
    iVar3 = FUN_004033b0((int *)param_1[2],(int)&PTR_TControl_vmt_000_004e2da4);
    cVar1 = *(char *)(iVar3 + 0x128);
    if (cVar1 == '\0') {
      FUN_004e3418();
    }
    else if (cVar1 == '\x01') {
      iVar3 = FUN_0048e788(piStack_8[3]);
      puVar2 = *(uint **)(iVar3 + 0x20);
      iVar3 = FUN_004033b0((int *)piStack_8[2],(int)&PTR_TControl_vmt_000_004e2da4);
      TLabel_set_Caption(iVar3,puVar2);
    }
    else if (cVar1 == '\x02') {
      iVar3 = FUN_0048e788(piStack_8[3]);
      puVar2 = *(uint **)(iVar3 + 0x24);
      iVar3 = FUN_004033b0((int *)piStack_8[2],(int)&PTR_TControl_vmt_000_004e2da4);
      TLabel_set_Caption(iVar3,puVar2);
    }
    else if (cVar1 == '\x03') {
      iVar3 = FUN_0048e788(piStack_8[3]);
      puVar2 = *(uint **)(iVar3 + 0x28);
      iVar3 = FUN_004033b0((int *)piStack_8[2],(int)&PTR_TControl_vmt_000_004e2da4);
      TLabel_set_Caption(iVar3,puVar2);
    }
    else {
      FUN_00403168(*piStack_8,abStack_10c);
      FUN_00402d08(abStack_10c,&DAT_004e3634);
      FUN_00404050(&iStack_c,abStack_10c);
      FUN_00403e14(iStack_c);
    }
  }
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_004e362e;
  pcStack_114 = (code *)0x4e3626;
  FUN_00403e30(&iStack_c);
  return;
}


