
/* ==== FUN_00406814 @ 00406814 ==== 
 * signature: undefined4 __register FUN_00406814(char * param_1)
 * body: 00406814-0040683d
 */

undefined4 FUN_00406814(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_00406710(param_1);
  piVar2 = FUN_00406800(iVar1 + 1U);
  uVar3 = FUN_00406728(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}


