
/* ==== FUN_00487904 @ 00487904 ==== 
 * signature: undefined __register FUN_00487904(int param_1, undefined * param_2)
 * body: 00487904-00487978
 */

void FUN_00487904(int param_1,undefined *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int in_stack_ffffffd8;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  iVar2 = DAT_005259a8;
  puVar1 = &stack0xfffffffc;
  if (param_2 != (undefined *)0x0) {
    in_stack_ffffffd8 = 0x487938;
    iVar2 = FUN_00487988(param_1,param_2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  if (iVar2 == 0) {
    in_stack_ffffffd8 = 0;
    FUN_004065fc((undefined4 *)PTR_PTR_005244e8,&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00468298(local_8,&local_10,0,in_stack_ffffffd8);
  }
  *in_FS_OFFSET = in_stack_ffffffd8;
  pcStack_20 = FUN_00487980;
  iStack_24 = 0x487978;
  FUN_00403ed8(&local_8);
  return;
}


