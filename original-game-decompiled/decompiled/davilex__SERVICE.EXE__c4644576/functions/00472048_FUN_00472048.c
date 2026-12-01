
/* ==== FUN_00472048 @ 00472048 ==== 
 * signature: undefined __register FUN_00472048(int param_1, int * param_2)
 * body: 00472048-0047209a;004720a2-004720b9
 */

void FUN_00472048(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  int *local_c;
  int local_8;
  
  puStack_10 = (undefined1 *)0x47205f;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_2 + 0x1f0))();
  if (cVar1 == '\0') {
    *(undefined1 *)(local_8 + 0x8d) = 0xc;
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00471d58(local_c);
    *in_FS_OFFSET = uStack_18;
    *(undefined1 *)(local_8 + 0x8d) = 0;
    return;
  }
  if (*(char *)((int)local_c + 0x8d) != '\x03') {
    puStack_10 = (undefined1 *)0x4720b6;
    FUN_00473a6c(local_c);
  }
  return;
}


