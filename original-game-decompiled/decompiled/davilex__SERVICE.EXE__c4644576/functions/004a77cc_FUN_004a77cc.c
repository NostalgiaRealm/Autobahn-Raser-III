
/* ==== FUN_004a77cc @ 004a77cc ==== 
 * signature: undefined __register FUN_004a77cc(int param_1, byte param_2, int param_3)
 * body: 004a77cc-004a781e
 */

void FUN_004a77cc(int param_1,byte param_2,int param_3)

{
  undefined4 uStack_a8;
  undefined4 local_a4;
  ushort local_8e;
  int aiStack_8c [32];
  
  FUN_004a7524(param_1,&uStack_a8);
  aiStack_8c[param_2] = param_3 * 0x14;
  local_a4 = 0x10;
  if ((short)local_8e < (short)(ushort)param_2) {
    local_8e = (ushort)param_2;
  }
  FUN_004a7558(param_1,(int)&uStack_a8);
  return;
}


