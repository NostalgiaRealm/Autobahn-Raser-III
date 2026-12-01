
/* ==== FUN_0048a54c @ 0048a54c ==== 
 * signature: undefined __register FUN_0048a54c(int param_1)
 * body: 0048a54c-0048a58b
 */

void FUN_0048a54c(int param_1)

{
  short sVar1;
  undefined4 local_30;
  undefined1 *puStack_2c;
  undefined1 local_24 [32];
  
  if (*(char *)(param_1 + 0x66) != '\0') {
    puStack_2c = local_24;
    local_30 = 0;
    sVar1 = thunk_FUN_00480e34(*(undefined4 *)(param_1 + 0x70));
    if (sVar1 == 0) {
      sVar1 = thunk_FUN_00480f9f(&local_30);
      if (sVar1 == 0) {
        *(undefined4 **)(param_1 + 0x74) = &local_30;
        *(undefined1 *)(param_1 + 100) = 1;
      }
    }
  }
  return;
}


