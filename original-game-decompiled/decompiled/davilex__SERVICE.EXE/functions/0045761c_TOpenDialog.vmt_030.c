
/* ==== TOpenDialog.vmt_030 @ 0045761c ==== 
 * signature: undefined TOpenDialog.vmt_030(void)
 * body: 0045761c-0045765e;0045767b-004576eb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOpenDialog_vmt_030(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_2[3] = 0;
  if ((*param_2 != 0x110) || ((*(byte *)((int)param_1 + 0x52) & 1) != 0)) {
    if (*param_2 == 0x4e) {
      iVar1 = param_2[2];
      switch(*(undefined4 *)(iVar1 + 8)) {
      case 0xfffffda1:
        iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 0x18);
        if (iVar1 != param_1[0x17]) {
          param_1[0x17] = iVar1;
          FUN_004033fc(param_1,param_2,param_3);
        }
        break;
      case 0xfffffda2:
        uVar2 = FUN_004575f4(param_1,*(int *)(iVar1 + 0xc));
        if ((char)uVar2 == '\0') {
          param_2[3] = 1;
          SetWindowLongA((HWND)param_1[0xc],0,1);
          return;
        }
        break;
      case 0xfffffda5:
        FUN_004033fc(param_1,param_2,param_3);
        break;
      case 0xfffffda6:
        FUN_004033fc(param_1,param_2,param_3);
        break;
      case 0xfffffda7:
        FUN_004033fc(param_1,param_2,param_3);
      }
    }
    TCommonDialog_vmt_030(param_1);
  }
  return;
}


