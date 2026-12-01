
/* ==== FUN_0042d29c @ 0042d29c ==== 
 * signature: undefined __register FUN_0042d29c(int param_1, int * param_2)
 * body: 0042d29c-0042d30d
 */

void FUN_0042d29c(int param_1,int *param_2)

{
  HANDLE hMem;
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  
  FUN_0042d220(param_1);
  hMem = GetClipboardData(1);
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (hMem == (HANDLE)0x0) {
    FUN_00403ed8(param_2);
  }
  else {
    pcVar1 = GlobalLock(hMem);
    FUN_00404090(param_2,pcVar1);
  }
  *in_FS_OFFSET = uStack_1c;
  if (hMem != (HANDLE)0x0) {
    uStack_1c = 0x42d305;
    GlobalUnlock(hMem);
  }
  FUN_0042d1f4(param_1);
  return;
}


