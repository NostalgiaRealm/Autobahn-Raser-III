
/* ==== FUN_004dfaf8 @ 004dfaf8 ==== 
 * signature: undefined __register FUN_004dfaf8(undefined4 * param_1, undefined4 param_2)
 * body: 004dfaf8-004dfb7a
 */

void FUN_004dfaf8(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_18 [3];
  undefined4 local_c;
  undefined4 *local_8;
  
  local_18[0] = 0;
  puStack_2c = (undefined1 *)0x4dfb18;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_38 = (code *)0x4dfb32;
  puStack_2c = &stack0xfffffffc;
  piVar2 = FUN_004ce944((int *)&DAT_004ce7d0,'\x01',extraout_ECX);
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  cVar1 = FUN_004cef24((int)piVar2,local_8,local_18);
  if (cVar1 == '\0') {
    FUN_004041c0(local_18,(undefined4 *)"\\System\\CurrentControlSet\\services\\class\\",local_8);
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004dfb82;
  pcStack_3c = (code *)0x4dfb7a;
  FUN_004031bc(piVar2);
  return;
}


