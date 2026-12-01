
/* ==== FUN_00494740 @ 00494740 ==== 
 * signature: undefined __register FUN_00494740(int * param_1, byte * param_2)
 * body: 00494740-00494775
 */

void FUN_00494740(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004944a4(param_1);
  uVar2 = iVar1 + 0x8000;
  if (0xffff < uVar2) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  FUN_0047c644((short)uVar2 + -0x8000,param_2);
  return;
}


