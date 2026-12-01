
/* ==== FUN_1008_4b98 @ 1008:4b98 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4b98(int param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4, undefined2 param_5, char * param_6, char * param_7, int param_8, int param_9)
 * body: 1008:4b98-1008:4dbe
 */

undefined2 __cdecl16far
FUN_1008_4b98(int param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4,
             undefined2 param_5,char *param_6,char *param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint in_DX;
  undefined2 unaff_SS;
  undefined1 local_116 [256];
  int local_16;
  int local_14;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1018_048c == 0) {
    local_6 = param_8;
    local_4 = 0;
    if ((param_1 == 0) && (*param_6 == '\0')) {
      *param_7 = '0';
      uVar4 = Ordinal_6();
      return uVar4;
    }
    return 1;
  }
  local_8 = 1;
  local_6 = 0;
  local_e = param_8;
  local_c = 0;
  uVar1 = _WOWCALLPROC32();
  in_DX = in_DX | uVar1;
  if (in_DX != 0) {
    return local_8;
  }
  uVar4 = 0x1010;
  iVar2 = _WOWCALLPROC32();
  if (in_DX == 0 && iVar2 == 0) {
    iVar2 = 0;
    do {
      if ((*(int *)(iVar2 * 4 + 0x1dc) == local_16) && (*(int *)(iVar2 * 4 + 0x1de) == local_14))
      break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 5);
    if ((((param_9 == 0) || (local_16 != 3)) || (local_14 != 0)) ||
       ((local_e != 4 || (local_c != 0)))) {
      *param_7 = (char)iVar2 + '0';
      if (iVar2 == 3) {
        uVar4 = 0x1098;
        _WSPRINTF(0x1010,param_4,param_5,0xb500,0x1010,*param_4,param_4[1]);
      }
      local_a = iVar2;
      if (iVar2 == 4) {
        local_4 = 0;
        for (iVar2 = 0; (iVar2 < local_e && (iVar2 < 0x7f)); iVar2 = iVar2 + 1) {
          iVar3 = FUN_1008_4dc0((uint)(*(byte *)((int)param_4 + iVar2) >> 4));
          local_116[iVar2 * 2] = (char)iVar3;
          uVar4 = 0x1008;
          iVar3 = FUN_1008_4dc0(*(byte *)((int)param_4 + iVar2) & 0xf);
          local_116[iVar2 * 2 + 1] = (char)iVar3;
        }
        local_116[iVar2 * 2] = 0;
        LSTRCPY(uVar4,local_116,unaff_SS,param_4);
      }
      if (4 < local_a) goto LAB_1008_4d54;
    }
    else {
      *param_7 = '3';
      _WSPRINTF(0x1010,param_4,param_5,0xb500,0x1010,*param_4,param_4[1]);
    }
    local_6 = 0;
    local_8 = 0;
  }
LAB_1008_4d54:
  _WOWCALLPROC32();
  return local_8;
}


