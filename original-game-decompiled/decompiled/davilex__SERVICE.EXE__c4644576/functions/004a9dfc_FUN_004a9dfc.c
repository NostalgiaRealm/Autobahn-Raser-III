
/* ==== FUN_004a9dfc @ 004a9dfc ==== 
 * signature: undefined __register FUN_004a9dfc(int param_1, undefined4 param_2)
 * body: 004a9dfc-004a9e24
 */

void FUN_004a9dfc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar1 = FUN_004a9c7c(param_1);
  if ((*(char *)(iVar1 + 0x209) == '\x01') || (*(char *)(iVar1 + 0x209) == '\x03')) {
    piVar2 = (int *)FUN_004a9c7c(param_1);
    FUN_004ad5bc(piVar2);
  }
  return;
}


