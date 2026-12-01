
/* ==== FUN_0048ab0c @ 0048ab0c ==== 
 * signature: undefined __register FUN_0048ab0c(int * param_1, byte * param_2)
 * body: 0048ab0c-0048ab41
 */

void FUN_0048ab0c(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0048a880(param_1);
  uVar2 = iVar1 + 0x8000;
  if (0xffff < uVar2) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  FUN_00475234((short)uVar2 + -0x8000,param_2);
  return;
}


