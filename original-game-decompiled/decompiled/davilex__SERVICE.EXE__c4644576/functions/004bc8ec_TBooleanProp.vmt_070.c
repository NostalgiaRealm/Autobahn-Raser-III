
/* ==== TBooleanProp.vmt_070 @ 004bc8ec ==== 
 * signature: char __register TBooleanProp.vmt_070(int * param_1, char param_2)
 * body: 004bc8ec-004bc96f;004bc99d-004bc9ae
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TBooleanProp_vmt_070(int *param_1,char param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x4bc903;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    puStack_1c = (undefined1 *)0x4bc90f;
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 == '\0') && ((char)param_1[0xe] == param_2)) {
      cVar1 = '\0';
      goto LAB_004bc924;
    }
  }
  cVar1 = '\x01';
LAB_004bc924:
  if (cVar1 != '\0') {
    *(char *)(param_1 + 0xe) = param_2;
    puStack_1c = (undefined1 *)0x4bc950;
    FUN_004984c4((int)param_1);
    pcStack_20 = thunk_FUN_00403794;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_0047a8f4(param_1);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x4bc9a5;
    FUN_0047a850(param_1);
  }
  return cVar1;
}


