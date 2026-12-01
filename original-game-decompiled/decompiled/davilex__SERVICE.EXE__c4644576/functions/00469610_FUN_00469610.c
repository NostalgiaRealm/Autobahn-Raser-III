
/* ==== FUN_00469610 @ 00469610 ==== 
 * signature: undefined FUN_00469610(void)
 * body: 00469610-00469659
 */

void FUN_00469610(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_004065fc((undefined4 *)PTR_PTR_0052456c,(int *)&puStack_8);
    FUN_004681ec(puStack_8,*(int *)(param_1 + 0x30));
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00469661;
  pcStack_14 = (code *)0x469659;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


