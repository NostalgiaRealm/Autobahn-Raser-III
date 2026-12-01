
/* ==== FUN_00477214 @ 00477214 ==== 
 * signature: undefined __register FUN_00477214(short param_1)
 * body: 00477214-0047724d
 */

void FUN_00477214(short param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  bVar1 = FUN_004771fc();
  if (bVar1) {
    piVar2 = FUN_004771bc(CONCAT31(extraout_var,bVar1),extraout_EDX,extraout_ECX);
    FUN_0047714c((int)piVar2,(int)*(short *)(*(int *)PTR_DAT_005246ec + 0x38));
    FUN_0044eb28(*(int *)PTR_DAT_005246ec,param_1);
  }
  return;
}


