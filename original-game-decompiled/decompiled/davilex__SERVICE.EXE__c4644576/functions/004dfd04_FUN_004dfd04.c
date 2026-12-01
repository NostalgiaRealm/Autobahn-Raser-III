
/* ==== FUN_004dfd04 @ 004dfd04 ==== 
 * signature: undefined __register FUN_004dfd04(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004dfd04-004dfd7a
 */

void FUN_004dfd04(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  int local_14 [3];
  undefined4 local_8;
  
  puStack_4c = &stack0xfffffffc;
  local_14[0] = 0;
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pcStack_58 = (code *)0x4dfd33;
  local_8 = param_1;
  piVar2 = FUN_004ce944((int *)&DAT_004ce7d0,'\x01',param_3);
  pcStack_5c = thunk_FUN_0040391c;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_60;
  pcStack_58 = (code *)&stack0xfffffffc;
  cVar1 = FUN_004cef24((int)piVar2,"ports",local_14);
  if (cVar1 == '\0') {
    FUN_00403f70(local_14,0x4dff58);
  }
  *in_FS_OFFSET = uStack_60;
  pcStack_58 = FUN_004dfd82;
  pcStack_5c = (code *)0x4dfd7a;
  FUN_004031bc(piVar2);
  return;
}


