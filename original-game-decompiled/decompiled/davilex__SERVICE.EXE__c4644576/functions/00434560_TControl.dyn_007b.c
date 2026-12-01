
/* ==== TControl.dyn_007b @ 00434560 ==== 
 * signature: undefined __register TControl.dyn_007b(int * param_1, int param_2)
 * body: 00434560-00434670
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_007b(int *param_1,int param_2)

{
  POINT pt;
  BOOL BVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LONG LVar3;
  LONG LVar4;
  int local_38;
  LONG local_34;
  LONG local_30;
  LONG local_2c;
  byte local_28 [4];
  RECT local_24;
  int aiStack_14 [2];
  
  if ((*(int *)(param_2 + 0xc) == 0) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    FUN_00408104(*(undefined4 *)(param_2 + 8),&local_38);
    if (local_38 < 0) {
      local_30 = local_38;
      local_2c = local_34;
    }
    else {
      FUN_00432150(param_1,&local_38,&local_30);
      LVar3 = local_30;
      LVar4 = local_2c;
      (**(code **)(*param_1 + 0x40))(param_1,&local_24);
      pt.y = LVar4;
      pt.x = LVar3;
      BVar1 = PtInRect(&local_24,pt);
      if (BVar1 == 0) {
        (**(code **)(*param_1 + -0x10))(param_1,param_2);
        return;
      }
    }
    local_28[0] = 0;
    FUN_00403398(param_1,&local_30,local_28);
    *(uint *)(param_2 + 0xc) = (uint)local_28[0];
    if (local_28[0] == 0) {
      piVar2 = (int *)FUN_00403398(param_1,extraout_EDX,extraout_ECX);
      if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x51) != '\0')) {
        FUN_0043217c(param_1,0);
        piVar2[0x15] = (int)param_1;
        if (local_38 < 0) {
          FUN_00411828(0,0,aiStack_14);
          FUN_00432124(param_1,aiStack_14,&local_38);
        }
        (**(code **)(*piVar2 + 0x40))(piVar2,local_38,local_34);
        *(undefined4 *)(param_2 + 0xc) = 1;
      }
      if (*(int *)(param_2 + 0xc) == 0) {
        (**(code **)(*param_1 + -0x10))(param_1,param_2);
      }
    }
  }
  return;
}


