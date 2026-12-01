
/* ==== TmsSMTP.vmt_034 @ 004b340c ==== 
 * signature: undefined TmsSMTP.vmt_034(void)
 * body: 004b340c-004b34f0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsSMTP_vmt_034(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_10 = (uint *)0x0;
  pcStack_14 = (code *)0x4b3425;
  puStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004040ac((int)puStack_c);
  if (3 < iVar1) {
    iVar1 = 3;
    puVar3 = puStack_c;
    if ((uint)puStack_c[-1] < 4) {
      iVar1 = thunk_FUN_00402890(3);
      puVar3 = extraout_EDX;
    }
    if (*(char *)((int)puVar3 + iVar1) == '-') goto LAB_004b34d6;
  }
  iVar1 = FUN_004040ac((int)puStack_c);
  if (3 < iVar1) {
    iVar1 = 0;
    puVar3 = puStack_c;
    if (puStack_c[-1] == 0) {
      iVar1 = thunk_FUN_00402890(0);
      puVar3 = extraout_EDX_00;
    }
    uVar4 = *(char *)((int)puVar3 + iVar1) == '2';
    if ((bool)uVar4) goto LAB_004b34d6;
    FUN_004042b0((int)puStack_c,1,3,(int *)&puStack_10);
    FUN_004041bc(puStack_10,(uint *)&DAT_004b3504);
    if ((bool)uVar4) goto LAB_004b34d6;
  }
  if (*(char *)(iStack_8 + 0x260) == '\0') {
    FUN_004b18dc(iStack_8,iStack_8,&puStack_c);
  }
  piVar2 = FUN_0040c920((int *)&DAT_004af7a4,'\x01',puStack_c);
  FUN_0040390c(piVar2);
LAB_004b34d6:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004b34f8;
  pcStack_18 = (code *)0x4b34f0;
  FUN_00403e54((int *)&puStack_10,2);
  return;
}


