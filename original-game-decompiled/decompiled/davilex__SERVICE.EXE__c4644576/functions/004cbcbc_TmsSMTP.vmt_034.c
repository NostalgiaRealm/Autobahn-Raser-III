
/* ==== TmsSMTP.vmt_034 @ 004cbcbc ==== 
 * signature: undefined TmsSMTP.vmt_034(void)
 * body: 004cbcbc-004cbda0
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
  pcStack_14 = (code *)0x4cbcd5;
  puStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404174((int)puStack_c);
  if (3 < iVar1) {
    iVar1 = 3;
    puVar3 = puStack_c;
    if ((uint)puStack_c[-1] < 4) {
      iVar1 = thunk_FUN_00402868(3);
      puVar3 = extraout_EDX;
    }
    if (*(char *)((int)puVar3 + iVar1) == '-') goto LAB_004cbd86;
  }
  iVar1 = FUN_00404174((int)puStack_c);
  if (3 < iVar1) {
    iVar1 = 0;
    puVar3 = puStack_c;
    if (puStack_c[-1] == 0) {
      iVar1 = thunk_FUN_00402868(0);
      puVar3 = extraout_EDX_00;
    }
    uVar4 = *(char *)((int)puVar3 + iVar1) == '2';
    if ((bool)uVar4) goto LAB_004cbd86;
    FUN_0040437c((int)puStack_c,1,3,(int *)&puStack_10);
    FUN_00404284(puStack_10,(uint *)&DAT_004cbdb4);
    if ((bool)uVar4) goto LAB_004cbd86;
  }
  if (*(char *)(iStack_8 + 0x268) == '\0') {
    FUN_004ca17c(iStack_8,iStack_8,&puStack_c);
  }
  piVar2 = FUN_0040cdec((int *)&DAT_004c8048,'\x01',puStack_c);
  FUN_00403954(piVar2);
LAB_004cbd86:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004cbda8;
  pcStack_18 = (code *)0x4cbda0;
  FUN_00403efc((int *)&puStack_10,2);
  return;
}


