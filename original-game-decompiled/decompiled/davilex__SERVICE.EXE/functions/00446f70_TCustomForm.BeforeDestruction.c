
/* ==== TCustomForm.BeforeDestruction @ 00446f70 ==== 
 * signature: undefined TCustomForm.BeforeDestruction(void)
 * body: 00446f70-00446fd3
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomForm_BeforeDestruction(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_0040df58(*(int *)PTR_DAT_0050aa50);
  FUN_00418da0((int)param_1);
  FUN_00412134(*(int **)(DAT_0050b7b4 + 0x70),(int)param_1);
  FUN_00415164((int)param_1,(char *)0x0);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if (param_1[0x91] != 0) {
    (**(code **)(*(int *)param_1[0x91] + 0xc))();
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if (*(char *)((int)param_1 + 0x20f) != '\x01') {
    FUN_0044abb4(param_1,uVar2,uVar1);
  }
  if ((char)param_1[0x85] == '\0') {
    FUN_00447138((int)param_1);
  }
  return;
}


