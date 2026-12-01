
/* ==== FUN_004068a4 @ 004068a4 ==== 
 * signature: undefined4 __register FUN_004068a4(char * param_1)
 * body: 004068a4-004068cd
 */

undefined4 FUN_004068a4(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_0040674c(param_1);
  piVar2 = FUN_00406890(iVar1 + 1U);
  uVar3 = FUN_00406764(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}


