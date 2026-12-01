
/* ==== FUN_004a762c @ 004a762c ==== 
 * signature: undefined __register FUN_004a762c(int param_1, byte param_2)
 * body: 004a762c-004a768e
 */

void FUN_004a762c(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uStack_a4;
  undefined4 local_a0;
  ushort local_9c;
  
  if (param_2 == 0) {
    FUN_004a770c(param_1,0);
  }
  else if (param_2 == 1) {
    iVar1 = FUN_004a76ec(param_1);
    if (iVar1 < 10) {
      FUN_004a770c(param_1,10);
    }
  }
  FUN_004a7508(param_1,&uStack_a4);
  local_a0 = 0x20;
  local_9c = (ushort)param_2;
  FUN_004a7558(param_1,(int)&uStack_a4);
  return;
}


