
/* ==== FUN_00406234 @ 00406234 ==== 
 * signature: undefined __register FUN_00406234(undefined4 param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00406234-0040626e;00406279-0040628d
 */

void FUN_00406234(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  for (puVar1 = DAT_00507018; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    pcStack_20 = thunk_FUN_004036cc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    (*(code *)puVar1[1])(param_1,param_2,param_3);
    *in_FS_OFFSET = uStack_24;
    param_2 = uStack_24;
    param_3 = puStack_1c;
  }
  return;
}


