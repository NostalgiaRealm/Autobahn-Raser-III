
/* ==== FUN_004470c4 @ 004470c4 ==== 
 * signature: undefined __register FUN_004470c4(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 004470c4-00447104;0044711c-00447137
 */

void FUN_004470c4(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)param_1 + 0x2ae) != 0) {
    pcStack_1c = thunk_FUN_004036cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (*(code *)param_1[0xab])(param_1[0xac],param_1);
    *in_FS_OFFSET = uStack_20;
    param_3 = puStack_18;
    param_2 = uStack_20;
  }
  if ((*(byte *)(param_1 + 0xb0) & 2) != 0) {
    puStack_18 = (undefined1 *)0x447132;
    TForm_set_Visible(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}


