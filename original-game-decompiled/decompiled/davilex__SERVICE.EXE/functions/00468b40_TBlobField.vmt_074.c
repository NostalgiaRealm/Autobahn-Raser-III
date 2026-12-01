
/* ==== TBlobField.vmt_074 @ 00468b40 ==== 
 * signature: undefined TBlobField.vmt_074(void)
 * body: 00468b40-00468b97;00468b9f-00468bb0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TBlobField_vmt_074(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x468b50;
  uVar1 = FUN_00468bb4((int)param_1);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x468b63;
    piVar2 = (int *)(**(code **)(*(int *)param_1[9] + 0x1b4))((int *)param_1[9],param_1,0);
    pcStack_18 = thunk_FUN_004038d4;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_00414530(piVar2);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x468ba9;
    pcStack_18 = (code *)0x468b97;
    uVar3 = FUN_00403220(piVar2);
    return uVar3;
  }
  puStack_14 = (undefined1 *)0x468ba6;
  uVar3 = TField_vmt_074(param_1);
  return uVar3 & 0xff;
}


