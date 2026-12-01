
/* ==== TComponent.vmt_004 @ 004194b8 ==== 
 * signature: undefined __register TComponent.vmt_004(int param_1, int * param_2)
 * body: 004194b8-00419520
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_004(int param_1,int *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2[8] != 0) {
    local_8 = *(undefined4 *)(param_2[8] + 0x18);
  }
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_0041952c,*(short *)(param_1 + 0x18) != (short)local_8,FUN_0041928c,param_1
             ,FUN_00419264,param_1);
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_0041953c,local_8._2_2_ != *(short *)(param_1 + 0x1a),FUN_00419298,param_1,
             FUN_00419278,param_1);
  return;
}


