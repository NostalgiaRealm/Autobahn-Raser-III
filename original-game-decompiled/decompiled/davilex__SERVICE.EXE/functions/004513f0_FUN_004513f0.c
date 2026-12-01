
/* ==== FUN_004513f0 @ 004513f0 ==== 
 * signature: undefined __register FUN_004513f0(int param_1)
 * body: 004513f0-0045146e
 */

void FUN_004513f0(int param_1)

{
  UINT_PTR UVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  KillTimer(*(HWND *)(param_1 + 0x28),1);
  if (((*(UINT *)(param_1 + 0x24) != 0) && (*(char *)(param_1 + 0x34) != '\0')) &&
     (*(short *)(param_1 + 0x2e) != 0)) {
    UVar1 = SetTimer(*(HWND *)(param_1 + 0x28),1,*(UINT *)(param_1 + 0x24),(TIMERPROC)0x0);
    if (UVar1 == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050aa58,(int *)&local_8);
      piVar2 = FUN_0040c920((int *)&DAT_004102d0,'\x01',local_8);
      FUN_0040390c(piVar2);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00451476;
  pcStack_18 = (code *)0x45146e;
  FUN_00403e30((int *)&local_8);
  return;
}


