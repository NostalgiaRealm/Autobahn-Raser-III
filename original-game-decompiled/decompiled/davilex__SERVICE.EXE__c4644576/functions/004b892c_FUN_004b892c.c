
/* ==== FUN_004b892c @ 004b892c ==== 
 * signature: undefined __register FUN_004b892c(int param_1, char param_2)
 * body: 004b892c-004b898d
 */

void FUN_004b892c(int param_1,char param_2)

{
  int iVar1;
  undefined4 local_10;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 == '\0') {
    local_10 = FUN_00433580(iVar1,0x43b,0,0);
    local_10 = local_10 & 0xfffffffe;
  }
  else {
    local_10 = FUN_00433580(iVar1,0x43b,0,0);
    local_10 = local_10 | 1;
  }
  FUN_00433580(iVar1,0x445,0,local_10);
  return;
}


