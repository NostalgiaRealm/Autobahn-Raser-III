
/* ==== TBlobField.vmt_07c @ 0046e1d4 ==== 
 * signature: undefined TBlobField.vmt_07c(void)
 * body: 0046e1d4-0046e22b;0046e233-0046e244
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TBlobField_vmt_07c(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x46e1e4;
  uVar1 = FUN_0046e248((int)param_1);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x46e1f7;
    piVar2 = (int *)(**(code **)(*(int *)param_1[10] + 0x210))((int *)param_1[10],param_1,0);
    pcStack_18 = thunk_FUN_0040391c;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_004148f8(piVar2);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x46e23d;
    pcStack_18 = (code *)0x46e22b;
    uVar3 = FUN_004031bc(piVar2);
    return uVar3;
  }
  puStack_14 = (undefined1 *)0x46e23a;
  uVar3 = TField_vmt_07c(param_1,extraout_EDX,extraout_ECX);
  return uVar3 & 0xff;
}


