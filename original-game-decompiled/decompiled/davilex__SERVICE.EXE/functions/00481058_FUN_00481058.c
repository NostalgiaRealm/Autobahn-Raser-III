
/* ==== FUN_00481058 @ 00481058 ==== 
 * signature: undefined4 __register FUN_00481058(int param_1, int param_2)
 * body: 00481058-00481091;004810ab-004810b2
 */

undefined4 FUN_00481058(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00409b04((char *)(param_2 + 6));
  piVar1 = *(int **)(param_1 + 0x34);
  (**(code **)(*piVar1 + 0x10))();
  *in_FS_OFFSET = piVar1;
  return 0;
}


