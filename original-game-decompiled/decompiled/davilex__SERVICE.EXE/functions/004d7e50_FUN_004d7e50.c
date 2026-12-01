
/* ==== FUN_004d7e50 @ 004d7e50 ==== 
 * signature: undefined FUN_004d7e50(void)
 * body: 004d7e50-004d7f2b
 */

void FUN_004d7e50(int *param_1,char param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  undefined *puStackY_38;
  undefined1 *puStackY_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  iStack_1c = 0;
  uStack_9 = 0;
  if (param_2 != '\0') {
    puStackY_34 = (undefined1 *)0x4d7e68;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  puStackY_34 = (undefined1 *)0x4d7e79;
  iStack_10 = param_3;
  piStack_8 = param_1;
  FUN_00404260(param_3);
  puStackY_38 = &UNK_004d7f2c;
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  puStackY_34 = &stack0xfffffffc;
  TDaviApplication_vmt_028(piStack_8,'\0',extraout_ECX_00);
  FUN_00487434((int *)piStack_8[8],iStack_10);
  FUN_00406310((undefined4 *)&UNK_004d7d9c,&iStack_1c);
  FUN_00487434((int *)piStack_8[0xb],iStack_1c);
  iVar1 = FUN_004c63dc();
  iVar1 = FUN_0046d5bc(*(int *)(iVar1 + 0x28));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_18 = uVar2 + 1;
    iStack_14 = 0;
    do {
      iVar1 = FUN_004c63dc();
      uVar3 = (**(code **)**(undefined4 **)(iVar1 + 0x28))(*(undefined4 **)(iVar1 + 0x28),iStack_14)
      ;
      (**(code **)(*(int *)piStack_8[10] + 0xc))((int *)piStack_8[10],uVar3);
      iStack_14 = iStack_14 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStackY_3c;
  puStackY_34 = &UNK_004d7f33;
  puStackY_38 = (undefined *)0x4d7f23;
  FUN_00403e30(&iStack_1c);
  puStackY_38 = (undefined *)0x4d7f2b;
  FUN_00403e30(&iStack_10);
  return;
}


