
/* ==== FUN_005aa02e @ 005aa02e ==== 
 * signature: uint __stdcall FUN_005aa02e(void)
 * body: 005aa02e-005aa0fe
 */

uint FUN_005aa02e(void)

{
  uint uVar1;
  BOOL BVar2;
  byte *pbVar3;
  _INPUT_RECORD local_20;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_00622fc0 != 0xffffffff) {
    uVar1 = DAT_00622fc0 & 0xff;
    DAT_00622fc0 = 0xffffffff;
    return uVar1;
  }
  if (DAT_00623988 == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  if (DAT_00623988 == (HANDLE)0xfffffffe) {
    FUN_005b3472();
  }
  GetConsoleMode(DAT_00623988,&local_c);
  SetConsoleMode(DAT_00623988,0);
  do {
    do {
      BVar2 = ReadConsoleInputA(DAT_00623988,&local_20,1,&local_8);
      if ((BVar2 == 0) || (local_8 == 0)) {
        uVar1 = 0xffffffff;
        goto LAB_005aa0ed;
      }
    } while ((local_20.EventType != 1) || (local_20.Event.KeyEvent.bKeyDown == 0));
    uVar1 = (uint)(byte)local_20.Event.MouseEvent.dwControlKeyState._2_1_;
    if (uVar1 != 0) goto LAB_005aa0ed;
    pbVar3 = (byte *)FUN_005aa216((int)&local_20.Event);
  } while (pbVar3 == (byte *)0x0);
  uVar1 = (uint)*pbVar3;
  DAT_00622fc0 = (uint)pbVar3[1];
LAB_005aa0ed:
  SetConsoleMode(DAT_00623988,local_c);
  return uVar1;
}


