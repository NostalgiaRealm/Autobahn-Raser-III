
/* ==== TOleControl.vmt_004 @ 004d4870 ==== 
 * signature: undefined TOleControl.vmt_004(void)
 * body: 004d4870-004d48a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleControl_vmt_004(int param_1,int *param_2)

{
  TControl_vmt_004(param_1,param_2);
  (**(code **)(*param_2 + 4))
            (param_2,"ControlData",*(int *)(param_1 + 0x1fc) != 0,FUN_004d59c8,param_1,FUN_004d5064,
             param_1);
  return;
}


