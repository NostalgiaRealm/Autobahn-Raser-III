
/* ==== FUN_00404c14 @ 00404c14 ==== 
 * signature: undefined4 * __register FUN_00404c14(int param_1, char * param_2)
 * body: 00404c14-00404c26
 */

undefined4 * FUN_00404c14(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004027dc(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004048d8(puVar1,param_2);
  }
  return puVar1;
}


