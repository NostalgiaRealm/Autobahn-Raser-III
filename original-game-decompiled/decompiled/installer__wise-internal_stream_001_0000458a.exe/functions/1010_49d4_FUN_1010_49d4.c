
/* ==== FUN_1010_49d4 @ 1010:49d4 ==== 
 * signature: undefined __cdecl16far FUN_1010_49d4(undefined2 param_1, char param_2, uint param_3)
 * body: 1010:49d4-1010:4ba8
 */

void __cdecl16far FUN_1010_49d4(undefined2 param_1,char param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  GETWINDOWRECT(unaff_CS,&local_12,unaff_SS);
  local_6 = local_e - local_12;
  local_4 = local_c - local_10;
  if (((param_2 == '\0') || (DAT_1018_047c == 0)) && (param_2 != '\x02')) {
    local_a = (DAT_1018_0ab2 - local_6) / 2;
    local_8 = (DAT_1018_0ab4 - local_4) / 2;
  }
  else {
    iVar2 = ((DAT_1018_11c2 & 0xf) % 3 + 1) * DAT_1018_0ab2;
    local_a = ((int)(iVar2 + (iVar2 >> 0xf & 3U)) >> 2) - local_6 / 2;
    iVar2 = ((DAT_1018_11c2 & 0xf) / 3 + 1) * DAT_1018_0ab4;
    local_8 = ((int)(iVar2 + (iVar2 >> 0xf & 3U)) >> 2) - local_4 / 2;
    if (DAT_1018_0ab2 < local_a + local_6) {
      local_a = DAT_1018_0ab2 - local_6;
    }
    if (DAT_1018_0ab4 < local_4 + local_8) {
      local_8 = DAT_1018_0ab4 - local_4;
    }
    if (local_a < 0) {
      local_a = 0;
    }
    if (local_8 < 0) {
      local_8 = 0;
    }
  }
  uVar1 = param_3 & 0xf;
  if (uVar1 == 1) {
LAB_1010_4b09:
    local_a = 0;
  }
  else if (uVar1 != 1) {
    if (uVar1 - 2 < 2 || uVar1 == 4) {
      local_a = ((((byte)((char)param_3 - 2) & 0xf) % 3 + 1) * DAT_1018_0ab2 >> 2) - local_6 / 2;
      if (DAT_1018_0ab2 < local_a + local_6) {
        local_a = DAT_1018_0ab2 - local_6;
      }
      if (local_a < 0) goto LAB_1010_4b09;
    }
    else if (uVar1 - 2 == 3) {
      local_a = DAT_1018_0ab2 - local_6;
    }
  }
  uVar1 = param_3 >> 4;
  if (uVar1 != 1) {
    if (uVar1 == 1) goto LAB_1010_4b8f;
    if (1 < uVar1 - 2 && uVar1 != 4) {
      if (uVar1 - 2 == 3) {
        iVar2 = GETSYSTEMMETRICS(0x1098,4,param_1);
        local_8 = (iVar2 - local_4) + DAT_1018_0ab4;
      }
      goto LAB_1010_4b8f;
    }
    local_8 = (((((param_3 & 0xf0) >> 4) - 2) % 3 + 1) * DAT_1018_0ab4 >> 2) - local_4 / 2;
    if (DAT_1018_0ab4 < local_8 + local_4) {
      local_8 = DAT_1018_0ab4 - local_4;
    }
    if (-1 < local_8) goto LAB_1010_4b8f;
  }
  local_8 = 0;
LAB_1010_4b8f:
  MOVEWINDOW(0x1098,0,local_4,local_6,local_8,local_a);
  return;
}


