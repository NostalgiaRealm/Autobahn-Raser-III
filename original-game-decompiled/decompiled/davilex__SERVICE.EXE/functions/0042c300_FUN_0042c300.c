
/* ==== FUN_0042c300 @ 0042c300 ==== 
 * signature: undefined __register FUN_0042c300(int param_1, int * param_2)
 * body: 0042c300-0042c371
 */

void FUN_0042c300(int param_1,int *param_2)

{
  HANDLE hMem;
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  
  FUN_0042c248(param_1);
  hMem = GetClipboardData(1);
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (hMem == (HANDLE)0x0) {
    FUN_00403e30(param_2);
  }
  else {
    pcVar1 = GlobalLock(hMem);
    FUN_00403fe4(param_2,pcVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  if (hMem != (HANDLE)0x0) {
    uStack_1c = 0x42c369;
    GlobalUnlock(hMem);
  }
  FUN_0042c21c(param_1);
  return;
}


