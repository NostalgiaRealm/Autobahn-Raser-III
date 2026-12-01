
/* ==== TIndexedLookupProp.vmt_074 @ 00492e10 ==== 
 * signature: char __register TIndexedLookupProp.vmt_074(int * param_1, int param_2)
 * body: 00492e10-00492e93;00492eb5-00492ec6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TIndexedLookupProp_vmt_074(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = (undefined1 *)0x492e27;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    puStack_28 = (undefined1 *)0x492e33;
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 == '\0') && (param_1[0xc] == param_2)) {
      cVar1 = '\0';
      goto LAB_00492e48;
    }
  }
  cVar1 = '\x01';
LAB_00492e48:
  if (cVar1 != '\0') {
    param_1[0xc] = param_2;
    puStack_28 = (undefined1 *)0x492e74;
    FUN_0048e4bc((int)param_1);
    pcStack_2c = thunk_FUN_004036cc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    FUN_00473610(param_1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x492ebd;
    FUN_0047356c(param_1);
  }
  return cVar1;
}


