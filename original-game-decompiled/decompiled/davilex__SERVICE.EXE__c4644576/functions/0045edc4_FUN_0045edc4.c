
/* ==== FUN_0045edc4 @ 0045edc4 ==== 
 * signature: undefined4 __register FUN_0045edc4(char * param_1)
 * body: 0045edc4-0045edea
 */

undefined4 FUN_0045edc4(char *param_1)

{
  undefined1 uVar1;
  undefined3 uVar2;
  
  if ((param_1 == (char *)0x0) || (*param_1 != '\\')) {
    uVar2 = (undefined3)((uint)param_1 >> 8);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT31(uVar2,uVar1);
}


