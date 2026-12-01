
/* ==== TWinControl.vmt_030 @ 004374f8 ==== 
 * signature: undefined TWinControl.vmt_030(void)
 * body: 004374f8-0043761b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_030(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  TControl_vmt_030((int)param_1,param_2,param_3);
  if ((*(byte *)(param_1 + 8) & 3) == 0) {
    bVar1 = FUN_00437694((int)param_1);
    piVar3 = param_1;
    if (!bVar1) {
      piVar3 = (int *)param_1[9];
      while ((piVar3 != (int *)0x0 && (bVar1 = FUN_00437694((int)piVar3), !bVar1))) {
        piVar3 = (int *)piVar3[9];
      }
    }
    if (piVar3 != (int *)0x0) {
      if (param_2 - param_1[0xe] == 0) {
        bVar1 = FUN_00437694((int)param_1);
        if (((bVar1) && (0 < param_1[0x54])) &&
           (iVar2 = TForm_get_ClientWidth(param_1), iVar2 != param_1[0x54])) {
          iVar2 = TForm_get_ClientWidth(param_1);
          param_1[0x56] = param_1[0x56] + (iVar2 - (param_1[0x54] + param_1[0x56]));
        }
      }
      else {
        param_1[0x56] = param_1[0x56] + (param_2 - param_1[0xe]);
      }
      if (param_3 - param_1[0xf] == 0) {
        bVar1 = FUN_00437694((int)param_1);
        if (((bVar1) && (0 < param_1[0x55])) &&
           (iVar2 = TForm_get_ClientHeight(param_1), iVar2 != param_1[0x55])) {
          iVar2 = TForm_get_ClientHeight(param_1);
          param_1[0x57] = param_1[0x57] + (iVar2 - (param_1[0x55] + param_1[0x57]));
        }
      }
      else {
        param_1[0x57] = param_1[0x57] + (param_3 - param_1[0xf]);
      }
      bVar1 = FUN_00437694((int)param_1);
      if (bVar1) {
        iVar2 = TForm_get_ClientWidth(param_1);
        param_1[0x54] = iVar2;
        iVar2 = TForm_get_ClientHeight(param_1);
        param_1[0x55] = iVar2;
      }
    }
  }
  return;
}


