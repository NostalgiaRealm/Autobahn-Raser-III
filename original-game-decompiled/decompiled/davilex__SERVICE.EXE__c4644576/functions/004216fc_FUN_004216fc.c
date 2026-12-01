
/* ==== FUN_004216fc @ 004216fc ==== 
 * signature: undefined __register FUN_004216fc(int param_1)
 * body: 004216fc-0042170b
 */

void FUN_004216fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}


