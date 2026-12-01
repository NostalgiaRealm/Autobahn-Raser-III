
/* ==== FUN_0048ab14 @ 0048ab14 ==== 
 * signature: bool __register FUN_0048ab14(int * param_1)
 * body: 0048ab14-0048ab3a
 */

bool FUN_0048ab14(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0048803c(param_1[0x1e],(undefined *)param_1[0x22]);
  FUN_0048af30(param_1,iVar1);
  *(undefined1 *)((int)param_1 + 0x67) = 0;
  return param_1[0x1c] != 0;
}


