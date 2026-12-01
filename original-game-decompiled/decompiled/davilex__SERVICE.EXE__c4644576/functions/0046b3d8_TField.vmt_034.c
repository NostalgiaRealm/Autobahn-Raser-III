
/* ==== TField.vmt_034 @ 0046b3d8 ==== 
 * signature: undefined __register TField.vmt_034(int param_1, int param_2)
 * body: 0046b3d8-0046b42d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_034(int param_1,int param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != 0) {
    cVar1 = (**(code **)(param_1 + 0xc4))();
    if (cVar1 == '\0') {
      FUN_004065fc((undefined4 *)PTR_PTR_0052434c,(int *)&local_8);
      FUN_004681ec(local_8,0);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046b435;
  pcStack_18 = (code *)0x46b42d;
  FUN_00403ed8((int *)&local_8);
  return;
}


