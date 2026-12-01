
/* ==== FUN_00406a38 @ 00406a38 ==== 
 * signature: undefined __register FUN_00406a38(int param_1)
 * body: 00406a38-00406a65
 */

void FUN_00406a38(int param_1)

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
  FUN_004028cc(DVar2);
  return;
}


