
/* ==== TCustomForm.vmt_094 @ 00448d70 ==== 
 * signature: undefined * __register TCustomForm.vmt_094(int * param_1, int * param_2)
 * body: 00448d70-00448e0f;00448e28-00448f63
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined * TCustomForm_vmt_094(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined3 uVar8;
  uint uVar9;
  
  pcVar4 = (code *)TScrollingWinControl_vmt_094(param_1,param_2);
  if ((param_1[9] == 0) && (param_1[0x5a] == 0)) {
    pcVar4 = *(code **)(DAT_0050b7b0 + 0x24);
    param_2[7] = (int)pcVar4;
    param_2[1] = param_2[1] & 0xbffcffff;
  }
  param_2[9] = 8;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    if ((byte)((char)param_1[0x84] - 1U) < 2) {
      param_2[3] = -0x80000000;
      param_2[4] = -0x80000000;
    }
    bVar1 = *(byte *)(param_1 + 0x82);
    uVar9 = (uint)bVar1;
    bVar2 = *(byte *)((int)param_1 + 0x209);
    if ((*(char *)((int)param_1 + 0x20f) == '\x01') && ((bVar2 == 0 || (bVar2 == 3)))) {
      bVar2 = 2;
    }
    uVar5 = (uint)bVar2;
    switch(uVar5) {
    case 0:
      if ((param_1[9] == 0) && (param_1[0x5a] == 0)) {
        param_2[1] = param_2[1] | 0x80000000;
      }
      uVar9 = 0;
      break;
    case 1:
    case 4:
      param_2[1] = param_2[1] | 0xc00000;
      break;
    case 2:
    case 5:
      param_2[1] = param_2[1] | 0xc40000;
      if (((char)param_1[0x84] == '\x01') || (uVar5 = 0, (char)param_1[0x84] == '\x03')) {
        uVar5 = 0;
        param_2[5] = -0x80000000;
        param_2[6] = -0x80000000;
      }
      break;
    case 3:
      param_2[1] = param_2[1] | 0x80c00000;
      param_2[2] = 0x101;
      FUN_004344b0(param_1,(uint *)(param_2 + 2));
      puVar6 = PTR_DAT_0050a74c;
      if (*PTR_DAT_0050a74c == '\0') {
        puVar6 = (undefined *)(param_2[1] | 0x400080);
        param_2[1] = (int)puVar6;
      }
      uVar5 = CONCAT31((int3)((uint)puVar6 >> 8),bVar1) & 0xffffff09;
      param_2[9] = 0x2808;
      uVar9 = uVar5;
    }
    uVar5 = uVar5 & 0xffffff00;
    if ((byte)(bVar2 - 4) < 2) {
      param_2[2] = 0x80;
      uVar7 = FUN_004344b0(param_1,(uint *)(param_2 + 2));
      uVar5 = CONCAT31((int3)((uint)uVar7 >> 8),(char)uVar9) & 0xffffff01;
      uVar9 = uVar5;
    }
    uVar8 = (undefined3)(uVar5 >> 8);
    pcVar4 = (code *)CONCAT31(uVar8,bVar2 - 3);
    if (bVar2 < 3) {
      if ((*(char *)((int)param_1 + 0x20f) != '\x01') || ((uVar9 & 1) != 0)) {
        if ((uVar9 & 2) != 0) {
          param_2[1] = param_2[1] | 0x20000;
        }
        if ((uVar9 & 4) != 0) {
          param_2[1] = param_2[1] | 0x10000;
        }
      }
      cVar3 = *(char *)((int)param_1 + 0x20b);
      pcVar4 = (code *)CONCAT31(uVar8,cVar3);
      if (cVar3 == '\x01') {
        param_2[1] = param_2[1] | 0x20000000;
      }
      else if (cVar3 == '\x02') {
        param_2[1] = param_2[1] | 0x1000000;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x20b) = 0;
    }
    if ((uVar9 & 1) != 0) {
      param_2[1] = param_2[1] | 0x80000;
    }
    if ((uVar9 & 8) != 0) {
      param_2[2] = param_2[2] | 0x400;
    }
    if (*(char *)((int)param_1 + 0x20f) == '\x01') {
      pcVar4 = DefMDIChildProcA;
      param_2[10] = (int)DefMDIChildProcA;
    }
  }
  else {
    param_2[1] = param_2[1] | 0xcf0000;
  }
  return pcVar4;
}


