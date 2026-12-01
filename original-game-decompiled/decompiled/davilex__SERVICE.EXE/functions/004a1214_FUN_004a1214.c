
/* ==== FUN_004a1214 @ 004a1214 ==== 
 * signature: undefined __register FUN_004a1214(int param_1, undefined4 param_2)
 * body: 004a1214-004a123c
 */

void FUN_004a1214(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar1 = FUN_004a104c(param_1);
  if ((*(char *)(iVar1 + 0x205) == '\x01') || (*(char *)(iVar1 + 0x205) == '\x03')) {
    piVar2 = (int *)FUN_004a104c(param_1);
    FUN_004a3fb8(piVar2);
  }
  return;
}


