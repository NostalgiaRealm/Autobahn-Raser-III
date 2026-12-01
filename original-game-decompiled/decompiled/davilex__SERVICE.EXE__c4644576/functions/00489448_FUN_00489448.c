
/* ==== FUN_00489448 @ 00489448 ==== 
 * signature: undefined __register FUN_00489448(int param_1)
 * body: 00489448-0048948f
 */

void FUN_00489448(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined1 local_9;
  int local_8;
  
  pcStack_10 = (code *)0x489459;
  local_8 = param_1;
  FUN_00488cec(param_1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  uVar1 = FUN_0048713c(*(undefined4 *)(local_8 + 0x24),0x2000c);
  local_9 = (undefined1)uVar1;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00489497;
  pcStack_14 = (code *)0x48948f;
  FUN_00488d10(local_8);
  return;
}


