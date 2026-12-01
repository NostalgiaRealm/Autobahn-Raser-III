
/* ==== FUN_0049edf0 @ 0049edf0 ==== 
 * signature: undefined __register FUN_0049edf0(int param_1, byte param_2)
 * body: 0049edf0-0049ee52
 */

void FUN_0049edf0(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uStack_a4;
  undefined4 local_a0;
  ushort local_9c;
  
  if (param_2 == 0) {
    FUN_0049eed0(param_1,0);
  }
  else if (param_2 == 1) {
    iVar1 = FUN_0049eeb0(param_1);
    if (iVar1 < 10) {
      FUN_0049eed0(param_1,10);
    }
  }
  FUN_0049eccc(param_1,&uStack_a4);
  local_a0 = 0x20;
  local_9c = (ushort)param_2;
  FUN_0049ed1c(param_1,(int)&uStack_a4);
  return;
}


