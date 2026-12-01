
/* ==== FUN_004501c8 @ 004501c8 ==== 
 * signature: undefined __register FUN_004501c8(int param_1)
 * body: 004501c8-004501e3
 */

void FUN_004501c8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00422a08(*(int *)(param_1 + 0x88));
  if (iVar1 == 0) {
    LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
  }
  return;
}


