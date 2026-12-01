
/* ==== TOleControl.vmt_09c @ 004d4724 ==== 
 * signature: undefined TOleControl.vmt_09c(void)
 * body: 004d4724-004d47fd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleControl_vmt_09c(int *param_1)

{
  int *piVar1;
  HWND pHVar2;
  BOOL BVar3;
  undefined4 *in_FS_OFFSET;
  int nCmdShow;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_18;
  undefined4 auStack_14 [4];
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_004d41cc(param_1);
  if ((*(byte *)((int)param_1 + 0x221) & 4) == 0) {
    FUN_00430ecc((int)param_1,auStack_14);
    FUN_004370a8((int)param_1);
    (**(code **)(*(int *)param_1[0x7f] + 0x2c))();
    if (param_1[0x84] == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a744,(int *)&puStack_18);
      piVar1 = FUN_0040c920((int *)&DAT_00472200,'\x01',puStack_18);
      FUN_0040390c(piVar1);
    }
    FUN_004d4c08((int)param_1);
    if (*(char *)((int)param_1 + 0x47) == '\0') {
      pHVar2 = (HWND)FUN_0043726c(param_1);
      BVar3 = IsWindowVisible(pHVar2);
      if (BVar3 != 0) {
        nCmdShow = 0;
        pHVar2 = (HWND)FUN_0043726c(param_1);
        ShowWindow(pHVar2,nCmdShow);
      }
    }
  }
  else {
    TWinControl_vmt_09c(param_1);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004d4805;
  pcStack_24 = (code *)0x4d47fd;
  FUN_00403e30((int *)&puStack_18);
  return;
}


