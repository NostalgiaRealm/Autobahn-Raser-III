
/* ==== TCustomMaskEdit.vmt_0e4 @ 00458814 ==== 
 * signature: undefined __register TCustomMaskEdit.vmt_0e4(int * param_1)
 * body: 00458814-004588a5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMaskEdit_vmt_0e4(int *param_1)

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
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00457864((int)param_1,&local_8);
  bVar1 = FUN_00457b2c((int)param_1);
  if (bVar1) {
    cVar2 = FUN_0042a32c(param_1);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0xdc))(param_1,local_8,&local_c);
      if (cVar2 == '\0') {
        if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
          *(byte *)((int)param_1 + 0x215) = *(byte *)((int)param_1 + 0x215) | 2;
          (**(code **)(*param_1 + 0xb0))();
        }
        FUN_00457d4c(param_1,local_c);
        (**(code **)(*param_1 + 0xe0))();
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004588ad;
  pcStack_1c = (code *)0x4588a5;
  FUN_00403ed8(&local_8);
  return;
}


