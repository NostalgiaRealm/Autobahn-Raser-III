
/* ==== TTabSheet.dyn_b019 @ 0048581c ==== 
 * signature: undefined __register TTabSheet.dyn_b019(int * param_1)
 * body: 0048581c-0048585e;0048587a-004858a1;004858bb-004858c0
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
  
  puStack_18 = (undefined1 *)0x48582e;
  TWinControl_dyn_b019((int)param_1);
  if ((char)param_1[0x5a] == '\0') {
    pcStack_1c = thunk_FUN_00403408;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00403178(param_1,extraout_EDX,extraout_ECX);
    *in_FS_OFFSET = uStack_20;
  }
  else {
    pcStack_1c = thunk_FUN_00403408;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00403178(param_1,extraout_EDX,extraout_ECX);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}


