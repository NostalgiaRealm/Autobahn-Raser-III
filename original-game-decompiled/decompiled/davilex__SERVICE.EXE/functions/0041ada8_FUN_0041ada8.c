
/* ==== FUN_0041ada8 @ 0041ada8 ==== 
 * signature: undefined __register FUN_0041ada8(int param_1)
 * body: 0041ada8-0041ae06
 */

void FUN_0041ada8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x41adb9;
  FUN_0041ab18(param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (((HGDIOBJ)puVar1[2] != (HGDIOBJ)0x0) && ((int)puVar1[5] < 0)) {
      DeleteObject((HGDIOBJ)puVar1[2]);
      puVar1[2] = 0;
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041ae0e;
  pcStack_18 = (code *)0x41ae06;
  FUN_0041ab24(param_1);
  return;
}


