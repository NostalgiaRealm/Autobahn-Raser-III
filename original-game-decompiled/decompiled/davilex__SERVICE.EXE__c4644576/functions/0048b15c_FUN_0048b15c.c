
/* ==== FUN_0048b15c @ 0048b15c ==== 
 * signature: undefined __register FUN_0048b15c(int * param_1, undefined * param_2)
 * body: 0048b15c-0048b1f3
 */

void FUN_0048b15c(int *param_1,undefined *param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  int *in_FS_OFFSET;
  int in_stack_ffffffd4;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  puVar1 = &stack0xfffffffc;
  if ((param_2 != (undefined *)0x0) && (puVar1 = &stack0xfffffffc, param_1[0x1e] != 0)) {
    in_stack_ffffffd4 = 0x48b190;
    piVar2 = (int *)FUN_00487f7c(param_1[0x1e],param_2);
    puVar1 = puStack_20;
    if (((piVar2 != (int *)0x0) && (param_1 != piVar2)) &&
       ((*(char *)((int)piVar2 + 0x69) == '\0' || (*(char *)((int)param_1 + 0x69) == '\0')))) {
      if ((*(char *)((int)piVar2 + 0x62) == '\0') || (piVar2[0x1b] != 0)) {
        in_stack_ffffffd4 = 0;
        FUN_004065fc((undefined4 *)PTR_PTR_005245ec,&local_8);
        local_c = 0xb;
        local_10 = param_2;
        FUN_00468298(local_8,&local_10,0,in_stack_ffffffd4);
      }
      FUN_004031bc(piVar2);
      puVar1 = puStack_20;
    }
  }
  puStack_20 = puVar1;
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0048b1fb;
  iStack_28 = 0x48b1f3;
  FUN_00403ed8(&local_8);
  return;
}


