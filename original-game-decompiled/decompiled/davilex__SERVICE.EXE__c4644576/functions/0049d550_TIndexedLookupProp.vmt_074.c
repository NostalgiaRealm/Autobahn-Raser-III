
/* ==== TIndexedLookupProp.vmt_074 @ 0049d550 ==== 
 * signature: char __register TIndexedLookupProp.vmt_074(int * param_1, int param_2)
 * body: 0049d550-0049d5d3;0049d5f5-0049d606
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
  
  puStack_28 = (undefined1 *)0x49d567;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    puStack_28 = (undefined1 *)0x49d573;
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 == '\0') && (param_1[0xe] == param_2)) {
      cVar1 = '\0';
      goto LAB_0049d588;
    }
  }
  cVar1 = '\x01';
LAB_0049d588:
  if (cVar1 != '\0') {
    param_1[0xe] = param_2;
    puStack_28 = (undefined1 *)0x49d5b4;
    FUN_004984c4((int)param_1);
    pcStack_2c = thunk_FUN_00403668;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    FUN_0047a8f4(param_1);
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x49d5fd;
    FUN_0047a850(param_1);
  }
  return cVar1;
}


