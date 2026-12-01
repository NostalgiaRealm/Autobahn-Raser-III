
/* ==== THelpdeskReportService.vmt_000 @ 0051e098 ==== 
 * signature: undefined THelpdeskReportService.vmt_000(void)
 * body: 0051e098-0051e0fc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THelpdeskReportService_vmt_000(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_14;
  char cStack_d;
  undefined4 uStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_c = param_2;
  piStack_8 = param_1;
  cStack_d = TService_vmt_000(param_1,param_2);
  if (cStack_d != '\0') {
    (**(code **)(**(int **)(piStack_8[10] + 0x1c) + 0x6c))
              (*(int **)(piStack_8[10] + 0x1c),&puStack_14);
    cStack_d = FUN_004cccd4(puStack_14);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0051e104;
  pcStack_1c = (code *)0x51e0fc;
  FUN_00403ed8((int *)&puStack_14);
  return;
}


