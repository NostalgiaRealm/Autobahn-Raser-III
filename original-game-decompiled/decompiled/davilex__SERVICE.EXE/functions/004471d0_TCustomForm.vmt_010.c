
/* ==== TCustomForm.vmt_010 @ 004471d0 ==== 
 * signature: undefined TCustomForm.vmt_010(void)
 * body: 004471d0-004472c1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_010(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX;
  
  cVar5 = (char)param_3;
  TControl_vmt_010(param_1,(int)param_2,cVar5);
  if (cVar5 == '\0') {
    uVar2 = FUN_00403398(param_2,(int)FUN_0043bcd4);
    if ((char)uVar2 == '\0') {
      if (((((*(byte *)(param_1 + 8) & 1) == 0) && (param_1[0x8a] == 0)) &&
          (param_1 == (int *)param_2[1])) &&
         (uVar2 = FUN_00403398(param_2,(int)FUN_0043ec4c), (char)uVar2 != '\0')) {
        TForm_set_Menu(param_1,param_2);
      }
    }
    else {
      if (param_1[0xaf] == 0) {
        iVar3 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
        param_1[0xaf] = iVar3;
      }
      FUN_00411d24((undefined4 *)param_1[0xaf],param_2);
    }
  }
  else if (cVar5 == '\x01') {
    piVar1 = (int *)param_1[0xaf];
    uVar2 = extraout_ECX;
    if ((piVar1 == (int *)0x0) ||
       (uVar4 = FUN_00403398(param_2,(int)FUN_0043bcd4), uVar2 = extraout_ECX_01,
       (char)uVar4 == '\0')) {
      if (param_2 == (int *)param_1[0x8a]) {
        TForm_set_Menu(param_1,(int *)0x0);
        uVar2 = extraout_ECX_02;
      }
      if (param_2 == (int *)param_1[0x8e]) {
        TForm_set_WindowMenu(param_1,0,uVar2);
      }
    }
    else {
      FUN_00412134(piVar1,(int)param_2);
    }
  }
  if (param_1[0x8c] != 0) {
    (**(code **)(*(int *)param_1[0x8c] + 0x10))((int *)param_1[0x8c],param_2,param_3);
  }
  return;
}


