
/* ==== FUN_004ebb07 @ 004ebb07 ==== 
 * signature: undefined4 __cdecl FUN_004ebb07(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 004ebb07-004ebd35
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_004ebb07(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

{
  int iVar1;
  double dVar2;
  UINT uJoyID;
  MMRESULT MVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_2 / 2;
  iVar4 = param_3 / 2;
  if (param_1 == 1) {
    uJoyID = 0;
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__get_joystick_position__invalid_j_0060dd64);
    }
    uJoyID = 1;
  }
  iVar6 = param_1 * 0x5c;
  if (*(int *)(&DAT_007a5f88 + iVar6) != 0) {
    *param_6 = 0;
    _DAT_007a5f50 = 0x34;
    _DAT_007a5f54 = 0x83;
    MVar3 = joyGetPosEx(uJoyID,(LPJOYINFOEX)&DAT_007a5f50);
    if (MVar3 == 0) {
      iVar1 = *(int *)(&DAT_007a5fcc + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_007a5f58 <= dVar2 * _DAT_0060db88 + dVar2) {
        if (dVar2 - dVar2 * _DAT_0060db88 <= (double)DAT_007a5f58) {
          *param_4 = uVar5;
        }
        else {
          *param_4 = DAT_007a5f58 / (uint)((iVar1 - *(int *)(&DAT_007a5fd8 + iVar6)) / (int)uVar5);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_007a5f58 / (uint)((*(int *)(&DAT_007a5fd4 + iVar6) - iVar1) / (int)uVar5);
        *param_6 = *param_6 | 8;
      }
      iVar1 = *(int *)(&DAT_007a5fd0 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_007a5f5c <= dVar2 * _DAT_0060db88 + dVar2) {
        if (dVar2 - dVar2 * _DAT_0060db88 <= (double)DAT_007a5f5c) {
          *param_5 = iVar4;
        }
        else {
          *param_5 = iVar4 * 2 -
                     DAT_007a5f5c / (uint)((iVar1 - *(int *)(&DAT_007a5fe0 + iVar6)) / iVar4);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar4 * 2 -
                   DAT_007a5f5c / (uint)((*(int *)(&DAT_007a5fdc + iVar6) - iVar1) / iVar4);
        *param_6 = *param_6 | 2;
      }
      if (((byte)DAT_007a5f70 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if (((byte)DAT_007a5f70 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if (((byte)DAT_007a5f70 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if (((byte)DAT_007a5f70 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


