
/* ==== FUN_004f581c @ 004f581c ==== 
 * signature: undefined FUN_004f581c(void)
 * body: 004f581c-004f5855
 */

void FUN_004f581c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x93] != 0) {
    iVar1 = FUN_0042a5ac(param_1);
    if (-1 < iVar1) {
      uVar2 = FUN_004f5858(param_1);
      FUN_004f512c(param_1[0x93],uVar2);
    }
  }
  return;
}


