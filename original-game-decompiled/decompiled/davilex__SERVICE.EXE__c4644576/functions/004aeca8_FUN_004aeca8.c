
/* ==== FUN_004aeca8 @ 004aeca8 ==== 
 * signature: undefined __register FUN_004aeca8(int * param_1, char param_2)
 * body: 004aeca8-004aed35
 */

void FUN_004aeca8(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00406654((int *)&local_8);
  puVar1 = (undefined4 *)param_1[0x81];
  iVar2 = (**(code **)*puVar1)();
  if (iVar2 == 0) {
    if (param_2 == '\0') {
      FUN_00406654(&local_c);
    }
    else {
      if (param_1 != (int *)0x0) {
        param_1 = param_1 + 0x9e;
      }
      FUN_0040666c(&local_c,param_1);
    }
    (**(code **)(*local_8 + 0x1c))();
  }
  *in_FS_OFFSET = puVar1;
  FUN_00406654(&local_c);
  FUN_00406654((int *)&local_8);
  return;
}


