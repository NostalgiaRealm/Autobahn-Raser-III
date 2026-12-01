
/* ==== FUN_00481f18 @ 00481f18 ==== 
 * signature: bool __register FUN_00481f18(int * param_1)
 * body: 00481f18-00481f3b
 */

bool FUN_00481f18(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0047fa60(param_1[0x11],(undefined *)param_1[0x14]);
  FUN_00482334(param_1,iVar1);
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return param_1[0xf] != 0;
}


