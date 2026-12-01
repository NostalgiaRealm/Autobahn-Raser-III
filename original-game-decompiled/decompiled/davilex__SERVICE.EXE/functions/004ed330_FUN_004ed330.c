
/* ==== FUN_004ed330 @ 004ed330 ==== 
 * signature: undefined __register FUN_004ed330(int * param_1)
 * body: 004ed330-004ed3a5;004ed3ad-004ed3b0
 */

void FUN_004ed330(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  char local_9;
  int *local_8;
  
  if (((char)param_1[0x1c] != '\0') && (*(char *)((int)param_1 + 0x16) != '\0')) {
    puStack_10 = (undefined1 *)0x4ed353;
    local_8 = param_1;
    FUN_004ed190((int)param_1);
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x14))(local_8,&local_9);
    if (local_9 != '\0') {
      (**(code **)(*local_8 + 0x30))();
      *(undefined1 *)((int)local_8 + 0x16) = 0;
      (**(code **)(*local_8 + 0x20))();
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x4ed3ad;
      pcStack_14 = (code *)0x4ed3a5;
      FUN_004ed468((int)local_8);
      return;
    }
    FUN_004039ac();
  }
  return;
}


