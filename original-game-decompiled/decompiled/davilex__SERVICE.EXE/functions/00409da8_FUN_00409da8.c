
/* ==== FUN_00409da8 @ 00409da8 ==== 
 * signature: undefined4 __register FUN_00409da8(char * param_1)
 * body: 00409da8-00409dd1
 */

undefined4 FUN_00409da8(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_00409b04(param_1);
  piVar2 = FUN_00409d88(iVar1 + 1U);
  uVar3 = FUN_00409b30(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}


