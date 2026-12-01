
/* ==== FUN_004ef964 @ 004ef964 ==== 
 * signature: undefined FUN_004ef964(void)
 * body: 004ef964-004efa3f
 */

void FUN_004ef964(int *param_1,char param_2,int param_3)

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
    puStackY_34 = (undefined1 *)0x4ef97c;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  puStackY_34 = (undefined1 *)0x4ef98d;
  iStack_10 = param_3;
  piStack_8 = param_1;
  FUN_00404328(param_3);
  puStackY_38 = &UNK_004efa40;
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  puStackY_34 = &stack0xfffffffc;
  TDaviApplication_vmt_038(piStack_8,'\0',extraout_ECX_00);
  FUN_004908c8((int *)piStack_8[8],iStack_10);
  FUN_004065fc((undefined4 *)&UNK_004ef8b0,&iStack_1c);
  FUN_004908c8((int *)piStack_8[0xb],iStack_1c);
  iVar1 = FUN_004e2e6c();
  iVar1 = FUN_00474cdc(*(int *)(iVar1 + 0x28));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_18 = uVar2 + 1;
    iStack_14 = 0;
    do {
      iVar1 = FUN_004e2e6c();
      uVar3 = (**(code **)**(undefined4 **)(iVar1 + 0x28))(*(undefined4 **)(iVar1 + 0x28),iStack_14)
      ;
      (**(code **)(*(int *)piStack_8[10] + 0xc))((int *)piStack_8[10],uVar3);
      iStack_14 = iStack_14 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  *in_FS_OFFSET = uStackY_3c;
  puStackY_34 = &UNK_004efa47;
  puStackY_38 = (undefined *)0x4efa37;
  FUN_00403ed8(&iStack_1c);
  puStackY_38 = (undefined *)0x4efa3f;
  FUN_00403ed8(&iStack_10);
  return;
}


