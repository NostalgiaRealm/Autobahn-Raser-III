
/* ==== FUN_004824d8 @ 004824d8 ==== 
 * signature: undefined __register FUN_004824d8(int * param_1, undefined * param_2)
 * body: 004824d8-0048256f
 */

void FUN_004824d8(int *param_1,undefined *param_2)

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
  byte *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  puVar1 = &stack0xfffffffc;
  if ((param_2 != (undefined *)0x0) && (puVar1 = &stack0xfffffffc, param_1[0x11] != 0)) {
    in_stack_ffffffd4 = 0x48250c;
    piVar2 = (int *)FUN_0047f9a8(param_1[0x11],param_2);
    puVar1 = puStack_20;
    if (((piVar2 != (int *)0x0) && (param_1 != piVar2)) &&
       ((*(char *)((int)piVar2 + 0x33) == '\0' || (*(char *)((int)param_1 + 0x33) == '\0')))) {
      if ((*(char *)((int)piVar2 + 0x2b) == '\0') || (piVar2[0xe] != 0)) {
        in_stack_ffffffd4 = 0;
        FUN_00406310((undefined4 *)PTR_PTR_0050a960,(int *)&local_8);
        local_c = 0xb;
        local_10 = param_2;
        FUN_00463368(local_8,&local_10,0,in_stack_ffffffd4);
      }
      FUN_00403220(piVar2);
      puVar1 = puStack_20;
    }
  }
  puStack_20 = puVar1;
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00482577;
  iStack_28 = 0x48256f;
  FUN_00403e30((int *)&local_8);
  return;
}


