
/* ==== FUN_004bd524 @ 004bd524 ==== 
 * signature: undefined __register FUN_004bd524(int param_1, int param_2)
 * body: 004bd524-004bd594;004bd59f-004bd5a5
 */

void FUN_004bd524(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_004036cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (*(int *)(param_2 + 0x48) == 1) {
    FUN_00406310(&PTR_DAT_004bd214,(int *)(param_1 + 8));
  }
  else if (*(int *)(param_2 + 0x48) == 4) {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd21c,(int *)(param_1 + 8));
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004bd224,(int *)(param_1 + 8));
  }
  *in_FS_OFFSET = uStack_28;
  return;
}


