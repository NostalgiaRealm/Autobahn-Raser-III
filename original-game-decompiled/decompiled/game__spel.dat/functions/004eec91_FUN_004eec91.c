
/* ==== FUN_004eec91 @ 004eec91 ==== 
 * signature: undefined4 __stdcall FUN_004eec91(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, HWND param_6, undefined4 param_7, HDC param_8, HWND param_9)
 * body: 004eec91-004eecfc
 */

undefined4
FUN_004eec91(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            HWND param_6,undefined4 param_7,HDC param_8,HWND param_9)

{
  undefined4 uVar1;
  int iVar2;
  void *this;
  uint unaff_EBX;
  LONG *unaff_retaddr;
  
  if (unaff_EBX < 0x134) {
    if (unaff_EBX == 0x133) {
      uVar1 = FUN_004ef1d0(param_8,param_9);
      return uVar1;
    }
    if (unaff_EBX == 0x102) {
      FUN_004ebf60();
      iVar2 = FUN_004ee520((int)param_6,(uint)param_8);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_004ebfc0(this,unaff_retaddr,param_1);
      uVar1 = switchD_004eec1f::caseD_a();
      return uVar1;
    }
    if (unaff_EBX == 0x104) {
      FUN_004edbb0(param_8);
      uVar1 = switchD_004eec1f::caseD_a();
      return uVar1;
    }
  }
  else if (unaff_EBX == 0x204) {
    return 0;
  }
  FUN_004e3b70(param_4);
  CallWindowProcA(DAT_007a63b8,param_6,unaff_EBX,(WPARAM)param_8,(LPARAM)param_9);
  return 1;
}


