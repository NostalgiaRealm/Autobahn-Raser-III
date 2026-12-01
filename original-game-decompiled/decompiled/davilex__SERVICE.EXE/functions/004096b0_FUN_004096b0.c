
/* ==== FUN_004096b0 @ 004096b0 ==== 
 * signature: undefined * __register FUN_004096b0(undefined * param_1)
 * body: 004096b0-004096dd
 */

undefined * FUN_004096b0(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  iVar1 = FUN_004040ac((int)param_1);
  if (iVar1 == 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    puVar3 = param_1 + iVar1 + -1;
    uVar2 = FUN_0040d2d0(param_1,iVar1);
    if ((char)uVar2 == '\x02') {
      puVar3 = puVar3 + -1;
    }
  }
  return puVar3;
}


