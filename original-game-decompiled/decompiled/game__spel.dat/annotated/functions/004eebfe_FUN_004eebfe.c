
/* ==== FUN_004eebfe @ 004eebfe ==== 
 * signature: undefined4 __stdcall FUN_004eebfe(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, HWND param_6, undefined4 param_7, uint param_8, LPARAM param_9)
 * body: 004eebfe-004eec25
 */

undefined4
FUN_004eebfe(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            HWND param_6,undefined4 param_7,uint param_8,LPARAM param_9)

{
  SHORT SVar1;
  HWND pHVar2;
  void *this;
  UINT unaff_EBX;
  LONG *unaff_retaddr;
  
  FUN_004edbb0(param_8);
  switch(param_8) {
  case 9:
    break;
  default:
    FUN_004e3b70(param_4);
    CallWindowProcA(DAT_007a63b8,param_6,unaff_EBX,param_8,param_9);
    return 1;
  case 0xd:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x2d:
  case 0x2e:
    FUN_004ebf60();
    FUN_004ee520((int)param_6,param_8);
    FUN_004ebfc0(this,unaff_retaddr,param_1);
    return 1;
  }
  SVar1 = GetKeyState(0x10);
  if (SVar1 < 0) {
    pHVar2 = GetFocus();
    FUN_004ecca0((int)pHVar2);
    return 1;
  }
  pHVar2 = GetFocus();
  FUN_004ecc50((int)pHVar2);
  return 1;
}


