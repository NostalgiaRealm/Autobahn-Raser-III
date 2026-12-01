
/* ==== TBitmap.vmt_008 @ 00420efc ==== 
 * signature: undefined __register TBitmap.vmt_008(int * param_1, int * param_2)
 * body: 00420efc-00420fb1;00420fd9-00420fe8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmap_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffff88;
  undefined *puStack_70;
  code *pcStack_6c;
  undefined4 local_5c [21];
  int *local_8;
  
  local_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a868);
    if ((char)uVar1 == '\0') {
      TPersistent_vmt_008(local_8,param_2);
      return;
    }
  }
  pcStack_6c = (code *)0x420f2c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b650);
  pcStack_6c = thunk_FUN_004038d4;
  puStack_70 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_70;
  if (param_2 == (int *)0x0) {
    FUN_00402ea0(local_5c,0x54,0);
    in_stack_ffffff88 = 0;
    FUN_00421894((int)local_8,0,0,0,local_5c);
  }
  else {
    FUN_004203ec(param_2[6]);
    FUN_004203f0((int *)local_8[6]);
    local_8[6] = param_2[6];
    *(undefined1 *)((int)local_8 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
    local_8[9] = param_2[9];
    *(char *)(local_8 + 10) = (char)param_2[10];
  }
  *in_FS_OFFSET = in_stack_ffffff88;
  puStack_70 = &DAT_00420fb9;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b650);
  return;
}


