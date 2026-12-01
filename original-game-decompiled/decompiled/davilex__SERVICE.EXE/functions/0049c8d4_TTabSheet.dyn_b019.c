
/* ==== TTabSheet.dyn_b019 @ 0049c8d4 ==== 
 * signature: undefined __register TTabSheet.dyn_b019(int * param_1)
 * body: 0049c8d4-0049c916;0049c932-0049c959;0049c973-0049c978
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TTabSheet_dyn_b019(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x49c8e6;
  TWinControl_dyn_b019((int)param_1);
  if ((char)param_1[0x5b] == '\0') {
    pcStack_1c = thunk_FUN_004036cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
    *in_FS_OFFSET = uStack_20;
  }
  else {
    pcStack_1c = thunk_FUN_004036cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


