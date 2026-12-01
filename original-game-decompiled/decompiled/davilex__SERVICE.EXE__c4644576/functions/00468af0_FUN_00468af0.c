
/* ==== FUN_00468af0 @ 00468af0 ==== 
 * signature: undefined __register FUN_00468af0(int * param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00468af0-00468b3d;00468b4c-00468b50
 */

void FUN_00468af0(int *param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  if ((char)param_1[8] == '\0') {
    param_1[0xc] = param_1[0xc] + 1;
    puStack_c = (undefined1 *)0x468b0e;
    local_8 = param_1;
    (**(code **)(*param_1 + 0x14))();
    pcStack_10 = thunk_FUN_0040391c;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    puStack_c = &stack0xfffffffc;
    (*(code *)param_4)(param_5);
    puVar1 = puStack_c;
    *in_FS_OFFSET = uStack_14;
    puStack_c = &DAT_00468b45;
    pcStack_10 = (code *)0x468b37;
    (**(code **)(*local_8 + 0x18))(local_8,*local_8,puVar1);
    local_8[0xc] = local_8[0xc] + -1;
    return;
  }
  return;
}


