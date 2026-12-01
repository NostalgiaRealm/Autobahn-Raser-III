
/* ==== FUN_00477250 @ 00477250 ==== 
 * signature: undefined __register FUN_00477250(void)
 * body: 00477250-00477275
 */

void FUN_00477250(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  bVar1 = FUN_004771fc();
  if (bVar1) {
    piVar2 = FUN_004771bc(CONCAT31(extraout_var,bVar1),extraout_EDX,extraout_ECX);
    uVar3 = FUN_004770b4(piVar2);
    FUN_0044eb28(*(int *)PTR_DAT_005246ec,(short)uVar3);
  }
  return;
}


