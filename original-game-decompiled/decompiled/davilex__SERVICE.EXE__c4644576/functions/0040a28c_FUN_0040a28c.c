
/* ==== FUN_0040a28c @ 0040a28c ==== 
 * signature: undefined4 __register FUN_0040a28c(char * param_1)
 * body: 0040a28c-0040a2b5
 */

undefined4 FUN_0040a28c(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar1 = FUN_00409fe8(param_1);
  piVar2 = FUN_0040a26c(iVar1 + 1U);
  uVar3 = FUN_0040a014(piVar2,(undefined4 *)param_1,iVar1 + 1U);
  return uVar3;
}


