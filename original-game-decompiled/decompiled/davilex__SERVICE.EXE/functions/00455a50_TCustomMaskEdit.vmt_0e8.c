
/* ==== TCustomMaskEdit.vmt_0e8 @ 00455a50 ==== 
 * signature: undefined __register TCustomMaskEdit.vmt_0e8(int * param_1)
 * body: 00455a50-00455ae1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMaskEdit_vmt_0e8(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  WPARAM local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00454b34((int)param_1,&local_8);
  bVar1 = FUN_00454df8((int)param_1);
  if (bVar1) {
    cVar2 = FUN_00429214(param_1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0xe0))(param_1,local_8,&local_c);
      if (cVar2 == '\0') {
        if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
          *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | 2;
          (**(code **)(*param_1 + 0xb4))();
        }
        FUN_00455014(param_1,local_c);
        (**(code **)(*param_1 + 0xe4))();
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00455ae9;
  pcStack_1c = (code *)0x455ae1;
  FUN_00403e30(&local_8);
  return;
}


