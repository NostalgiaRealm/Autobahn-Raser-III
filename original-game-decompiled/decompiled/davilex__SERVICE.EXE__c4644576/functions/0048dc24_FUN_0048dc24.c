
/* ==== FUN_0048dc24 @ 0048dc24 ==== 
 * signature: undefined FUN_0048dc24(void)
 * body: 0048dc24-0048dc27
 */

void FUN_0048dc24(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *puStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404108((int *)&puStack_8,(char *)(*(int *)(param_4 + 0x10) + 0x127),0x20);
  iVar1 = FUN_00472aa0(*(int *)(param_4 + 8),puStack_8);
  if ((iVar1 != 0) &&
     (((*(char *)(iVar1 + 0x39) != '\0' || (*(int *)(iVar1 + 0x78) != 0)) ||
      (*(int *)(iVar1 + 0x74) != 0)))) {
    pcVar2 = FUN_0048dc10(*(undefined1 **)(iVar1 + 0x78));
    FUN_0040a050((char *)(*(int *)(param_4 + 0x10) + 0x167),pcVar2);
    pcVar2 = FUN_0048dc10(*(undefined1 **)(iVar1 + 0x74));
    FUN_0040a050((char *)(*(int *)(param_4 + 0x10) + 0x2168),pcVar2);
    pcVar2 = FUN_0048dc10(*(undefined1 **)(iVar1 + 0x7c));
    FUN_0040a050((char *)(*(int *)(param_4 + 0x10) + 0x41e9),pcVar2);
    pcVar2 = FUN_0048dc10(*(undefined1 **)(iVar1 + 0x7c));
    FUN_0040a050((char *)(*(int *)(param_4 + 0x10) + 0x4169),pcVar2);
    *(uint *)(*(int *)(param_4 + 0x10) + 0x4269) = -(uint)(*(char *)(iVar1 + 0x39) != '\0');
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048dd1c;
  pcStack_18 = (code *)0x48dd14;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


