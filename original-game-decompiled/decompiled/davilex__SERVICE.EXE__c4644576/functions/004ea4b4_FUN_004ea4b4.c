
/* ==== FUN_004ea4b4 @ 004ea4b4 ==== 
 * signature: undefined __register FUN_004ea4b4(int param_1)
 * body: 004ea4b4-004ea501
 */

void FUN_004ea4b4(int param_1)

{
  UINT_PTR UVar1;
  int *piVar2;
  
  KillTimer(*(HWND *)(param_1 + 0x28),1);
  if (((*(UINT *)(param_1 + 0x24) != 0) && (*(char *)(param_1 + 0x38) != '\0')) &&
     (*(short *)(param_1 + 0x32) != 0)) {
    UVar1 = SetTimer(*(HWND *)(param_1 + 0x28),1,*(UINT *)(param_1 + 0x24),(TIMERPROC)0x0);
    if (UVar1 == 0) {
      piVar2 = FUN_0040cdec((int *)&DAT_00408660,'\x01',(undefined4 *)"No Timer");
      FUN_00403954(piVar2);
    }
  }
  return;
}


