
/* ==== TCustomListView.dyn_b02f @ 004a3e88 ==== 
 * signature: undefined TCustomListView.dyn_b02f(void)
 * body: 004a3e88-004a3f16
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_b02f(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iStack_14;
  undefined4 uStack_10;
  
  TWinControl_dyn_b02f(param_1,param_2);
  piVar2 = *(int **)(param_2 + 8);
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x01') {
    (**(code **)(*(int *)piVar2[2] + 0x14))();
    iVar3 = FUN_004a4228(param_1);
    param_1[0x93] = iVar3;
    FUN_004a424c(param_1,0);
    (**(code **)(*param_1 + 0x84))();
    (**(code **)(*(int *)piVar2[2] + 0x1c))();
  }
  else if (cVar1 == '\x02') {
    FUN_00431068(param_1,piVar2,&iStack_14);
    FUN_004a3f18(param_1,(int *)piVar2[2],iStack_14,*(int *)(param_2 + 0xc) != 0,uStack_10);
  }
  else if (cVar1 == '\x03') {
    param_1[0x93] = 0;
  }
  return;
}


