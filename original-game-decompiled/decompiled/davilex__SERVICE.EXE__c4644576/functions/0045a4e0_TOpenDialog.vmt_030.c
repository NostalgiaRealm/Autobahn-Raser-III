
/* ==== TOpenDialog.vmt_030 @ 0045a4e0 ==== 
 * signature: undefined TOpenDialog.vmt_030(void)
 * body: 0045a4e0-0045a523;0045a544-0045a5db
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOpenDialog_vmt_030(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_10;
  
  param_2[3] = 0;
  if ((*param_2 != 0x110) || ((*(byte *)((int)param_1 + 0x56) & 1) != 0)) {
    uStack_10 = param_3;
    if (*param_2 == 0x4e) {
      iVar1 = param_2[2];
      switch(*(undefined4 *)(iVar1 + 8)) {
      case 0xfffffda0:
        if (param_2[2] != 0) {
          uStack_10 = CONCAT31((int3)(param_3 >> 8),1);
          FUN_00403398(param_1,param_2[2],&uStack_10);
          param_2[3] = uStack_10 & 0xff;
        }
        break;
      case 0xfffffda1:
        iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 0x18);
        if (iVar1 != param_1[0x18]) {
          param_1[0x18] = iVar1;
          FUN_00403398(param_1,param_2,param_3);
        }
        break;
      case 0xfffffda2:
        uVar2 = FUN_0045a4b8(param_1,*(int *)(iVar1 + 0xc));
        if ((char)uVar2 == '\0') {
          param_2[3] = 1;
          SetWindowLongA((HWND)param_1[0xc],0,1);
          return;
        }
        break;
      case 0xfffffda5:
        FUN_00403398(param_1,param_2,param_3);
        break;
      case 0xfffffda6:
        FUN_00403398(param_1,param_2,param_3);
        break;
      case 0xfffffda7:
        FUN_00403398(param_1,param_2,param_3);
      }
    }
    TCommonDialog_vmt_030(param_1);
  }
  return;
}


