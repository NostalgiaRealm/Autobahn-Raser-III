
/* ==== TBooleanProp.vmt_070 @ 00495fdc ==== 
 * signature: char __register TBooleanProp.vmt_070(int * param_1, char param_2)
 * body: 00495fdc-0049605f;0049608d-0049609e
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
  
  puStack_1c = (undefined1 *)0x495ff3;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    puStack_1c = (undefined1 *)0x495fff;
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((cVar1 == '\0') && ((char)param_1[0xc] == param_2)) {
      cVar1 = '\0';
      goto LAB_00496014;
    }
  }
  cVar1 = '\x01';
LAB_00496014:
  if (cVar1 != '\0') {
    *(char *)(param_1 + 0xc) = param_2;
    puStack_1c = (undefined1 *)0x496040;
    FUN_0048e4bc((int)param_1);
    pcStack_20 = thunk_FUN_0040379c;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_00473610(param_1);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x496095;
    FUN_0047356c(param_1);
  }
  return cVar1;
}


