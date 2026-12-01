
/* ==== FUN_00518ec8 @ 00518ec8 ==== 
 * signature: undefined FUN_00518ec8(void)
 * body: 00518ec8-00519019
 */

void FUN_00518ec8(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int *in_FS_OFFSET;
  int iStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined4 *puStack_20;
  
  puStack_20 = (undefined4 *)&stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  iVar5 = 5;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puStack_24 = &UNK_005190d3;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  puStack_30 = &UNK_00519095;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  puStack_38 = (undefined1 *)0x518f0e;
  iVar5 = FUN_004aa2c8(*(int *)(*(int *)(param_1 + 0x3a0) + 0x20c));
  uVar2 = iVar5 - 1;
  if (SBORROW4(iVar5,1)) {
    puStack_38 = (undefined1 *)0x518f18;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    puStack_24 = (undefined *)(uVar2 + 1);
    iVar5 = 0;
    do {
      puStack_38 = (undefined1 *)0x518f3e;
      iVar3 = FUN_004aa2f8(*(int *)(*(int *)(param_1 + 0x3a0) + 0x20c),iVar5);
      puStack_38 = (undefined1 *)0x518f46;
      FUN_004031bc(*(int **)(iVar3 + 0xc));
      iVar5 = iVar5 + 1;
      puStack_24 = puStack_24 + -1;
    } while (puStack_24 != (undefined *)0x0);
  }
  puStack_38 = (undefined1 *)0x518f62;
  FUN_004aa3bc(*(int *)(*(int *)(param_1 + 0x3a0) + 0x20c));
  puStack_38 = (undefined1 *)0x518f6e;
  piVar4 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  puStack_3c = &UNK_0051901a;
  iStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_40;
  puStack_38 = &stack0xfffffffc;
  FUN_0045ef60((int)piVar4,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)piVar4,0x5190ec,'\0');
  if (cVar1 != '\0') {
    FUN_0045f5b8((int)piVar4,"CurrentLanguage",(int *)&puStack_20);
    FUN_0045ef14((int)piVar4);
    FUN_004041c0(&iStack_28,(undefined4 *)"Software\\Davilex\\Shared\\",puStack_20);
    FUN_0045f0f8((int)piVar4,iStack_28,'\0');
  }
  cVar1 = FUN_0045f8b4((int)piVar4,"UpdateIni");
  if (cVar1 == '\0') {
    FUN_004065fc((undefined4 *)&UNK_00518ec0,(int *)&stack0xffffffec);
  }
  else {
    FUN_0045f5b8((int)piVar4,"UpdateIni",(int *)&stack0xffffffec);
  }
  *in_FS_OFFSET = iStack_40;
  puStack_38 = &UNK_00519021;
  puStack_3c = (undefined *)0x519019;
  FUN_004031bc(piVar4);
  return;
}


