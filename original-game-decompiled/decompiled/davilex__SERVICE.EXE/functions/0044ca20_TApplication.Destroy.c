
/* ==== TApplication.Destroy @ 0044ca20 ==== 
 * signature: undefined TApplication.Destroy(void)
 * body: 0044ca20-0044cafe
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TApplication_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if ((HMODULE)0x20 < (HMODULE)piVar1[0x22]) {
    FreeLibrary((HMODULE)piVar1[0x22]);
  }
  if (((piVar1[9] != 0) && ((char)piVar1[0x23] != '\0')) && (piVar1[0xe] != 0)) {
    FUN_0044e0b8((int)piVar1,2,0);
  }
  *(undefined1 *)((int)piVar1 + 0x85) = 0;
  FUN_0044e6bc((int)piVar1);
  FUN_0044e0d0((int)piVar1,'\0');
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_0044dae4((int)piVar1,extraout_EDX,extraout_ECX,0x44ce90,(int)piVar1);
  if (((HWND)piVar1[9] != (HWND)0x0) && ((char)piVar1[0x23] != '\0')) {
    if (*PTR_DAT_0050a74c != '\0') {
      SendMessageA((HWND)piVar1[9],0x80,1,0);
    }
    DestroyWindow((HWND)piVar1[9]);
  }
  if (piVar1[0xb] != 0) {
    FUN_004455a4(piVar1[0xb]);
  }
  FUN_004453f8();
  FUN_00403220((int *)piVar1[0x24]);
  FUN_00403220((int *)piVar1[0x1e]);
  FUN_00403220((int *)piVar1[0x20]);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


