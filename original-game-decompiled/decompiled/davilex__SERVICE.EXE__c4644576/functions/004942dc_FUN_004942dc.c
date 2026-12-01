
/* ==== FUN_004942dc @ 004942dc ==== 
 * signature: bool __register FUN_004942dc(int param_1, byte * param_2)
 * body: 004942dc-00494327
 */

bool FUN_004942dc(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0047cc04((undefined4 *)param_2);
  iVar1 = FUN_004942ac(param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00491a88(iVar1);
  if (0 < iVar1) {
    FUN_0047cc4c((int)param_2,*(undefined4 *)(param_1 + 0x34));
    FUN_0047c98c(param_2,0);
  }
  return 0 < iVar1;
}


