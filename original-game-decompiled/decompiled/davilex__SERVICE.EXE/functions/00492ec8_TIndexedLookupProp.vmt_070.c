
/* ==== TIndexedLookupProp.vmt_070 @ 00492ec8 ==== 
 * signature: undefined __register TIndexedLookupProp.vmt_070(int * param_1)
 * body: 00492ec8-00493028
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIndexedLookupProp_vmt_070(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  code *local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  local_118 = (code *)0x0;
  pcStack_120 = thunk_FUN_004038d4;
  pcStack_124 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_124;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,&DAT_00493038);
    FUN_00402d08(local_114,(byte *)0x493044);
    FUN_00404050(&local_14,local_114);
    (**(code **)(*local_8 + 8))(local_8,&local_118,*local_8,local_14);
    pcStack_120 = local_118;
    pcStack_124 = "> is not initialized";
    FUN_0040416c(&local_10,3);
    FUN_00403e14(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 != '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,&DAT_00493038);
    FUN_00402d08(local_114,(byte *)0x493044);
    FUN_00404050(&local_14,local_114);
    (**(code **)(*local_8 + 8))(local_8,&local_118,*local_8,local_14);
    pcStack_120 = local_118;
    pcStack_124 = "> is NULL";
    FUN_0040416c(&local_10,3);
    FUN_00403e14(local_10);
  }
  local_c = local_8[0xc];
  *in_FS_OFFSET = pcStack_124;
  pcStack_11c = FUN_00493030;
  pcStack_120 = (code *)0x49301b;
  FUN_00403e30((int *)&local_118);
  pcStack_120 = (code *)0x493028;
  FUN_00403e54(&local_14,2);
  return;
}


