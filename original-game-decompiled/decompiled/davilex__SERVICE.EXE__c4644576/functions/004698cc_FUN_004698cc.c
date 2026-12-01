
/* ==== FUN_004698cc @ 004698cc ==== 
 * signature: undefined FUN_004698cc(void)
 * body: 004698cc-00469908
 */

void FUN_004698cc(char *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int unaff_EBP;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  uVar2 = TBDEDataSet_get_Active(*(int *)(*(int *)(unaff_EBP + -4) + 0x30));
  uVar3 = extraout_ECX;
  if ((char)uVar2 != '\0') {
    FUN_00469378(*(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 0x2c));
    uVar3 = extraout_ECX_00;
  }
  FUN_00469704((undefined4 *)0x0,*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x30) + 0x2c),uVar3,
               unaff_EBP);
  return;
}


