
/* ==== TCustomListView.dyn_b02f @ 004ad3e4 ==== 
 * signature: undefined TCustomListView.dyn_b02f(void)
 * body: 004ad3e4-004ad516
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_b02f(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  TWinControl_dyn_b02f(param_1,param_2);
  piVar2 = *(int **)(param_2 + 8);
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x01') {
    (**(code **)(*(int *)piVar2[2] + 0x14))();
    iVar4 = FUN_004ad8a0(param_1);
    param_1[0x94] = iVar4;
    FUN_004ad8c4(param_1,0);
    (**(code **)(*param_1 + 0x80))();
    (**(code **)(*(int *)piVar2[2] + 0x1c))();
  }
  else if (cVar1 == '\x02') {
    FUN_00432150(param_1,piVar2,&iStack_1c);
    FUN_004ad518(param_1,(int *)piVar2[2],iStack_1c,*(int *)(param_2 + 0xc) != 0,uStack_18);
  }
  else if ((cVar1 == '\x03') && (param_1[0x94] = 0, (char)param_1[0x89] != '\0')) {
    if (*(byte *)((int)param_1 + 0x1f5) < 2) {
      FUN_00411828(0,0,auStack_14);
      iVar4 = FUN_004ad9fc(param_1,auStack_14,4);
    }
    else {
      iVar4 = FUN_004ad63c(param_1);
    }
    if (iVar4 != 0) {
      iVar4 = FUN_004aa170(iVar4);
      iVar5 = FUN_004aa2c8(param_1[0x83]);
      if (iVar4 <= iVar5 + -1) {
        iVar5 = ((iVar5 + -1) - iVar4) + 1;
        do {
          iVar6 = FUN_004aa2f8(param_1[0x83],iVar4);
          bVar3 = FUN_004a9e28(iVar6,1);
          if (bVar3) {
            iVar4 = FUN_004aa2f8(param_1[0x83],iVar4);
            FUN_004a9e90(iVar4,1,'\0');
            return;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  return;
}


