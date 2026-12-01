
/* ==== FUN_0040674c @ 0040674c ==== 
 * signature: undefined __register FUN_0040674c(int param_1)
 * body: 0040674c-00406779
 */

void FUN_0040674c(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(int *)(param_1 + 4) - 0xd7b0U < 4) {
    BVar1 = DeleteFileA((LPCSTR)(param_1 + 0x48));
    if (BVar1 == 1) {
      return;
    }
    DVar2 = GetLastError();
  }
  else {
    DVar2 = 0x66;
  }
  FUN_004028f4(DVar2);
  return;
}


