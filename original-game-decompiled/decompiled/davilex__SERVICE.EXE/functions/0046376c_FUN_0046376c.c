
/* ==== FUN_0046376c @ 0046376c ==== 
 * signature: undefined __register FUN_0046376c(int * param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0046376c-004637b9;004637c8-004637cc
 */

void FUN_0046376c(int *param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  if ((char)param_1[8] == '\0') {
    param_1[0xb] = param_1[0xb] + 1;
    puStack_c = (undefined1 *)0x46378a;
    local_8 = param_1;
    (**(code **)(*param_1 + 0x14))();
    pcStack_10 = thunk_FUN_004038d4;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    puStack_c = &stack0xfffffffc;
    (*(code *)param_4)(param_5);
    puVar1 = puStack_c;
    *in_FS_OFFSET = uStack_14;
    puStack_c = &DAT_004637c1;
    pcStack_10 = (code *)0x4637b3;
    (**(code **)(*local_8 + 0x18))(local_8,*local_8,puVar1);
    local_8[0xb] = local_8[0xb] + -1;
    return;
  }
  return;
}


