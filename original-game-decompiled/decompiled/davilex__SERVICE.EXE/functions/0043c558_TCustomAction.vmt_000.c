
/* ==== TCustomAction.vmt_000 @ 0043c558 ==== 
 * signature: undefined TCustomAction.vmt_000(void)
 * body: 0043c558-0043c5d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomAction_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined4 extraout_EDX_01;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TCustomAction_vmt_000_0043bdac);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_000(param_1,param_2);
  }
  else {
    FUN_0043c5d4(param_2,(uint *)param_1[0x13]);
    FUN_0043c63c(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0x14]));
    FUN_0043c694(param_2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x51)));
    FUN_0043c6ec(param_2,param_1[0x15]);
    THintAction_set_Hint(param_2,(uint *)param_1[0x16]);
    FUN_0043c7ac(param_2,param_1[0x17]);
    FUN_0043c804(param_2,CONCAT22(extraout_var,(short)param_1[0x18]));
    FUN_0043c860(param_2,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)((int)param_1 + 0x62)));
  }
  return;
}


