
/* ==== FUN_00463fe8 @ 00463fe8 ==== 
 * signature: undefined __register FUN_00463fe8(int * param_1)
 * body: 00463fe8-00464001
 */

void FUN_00463fe8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[7];
  iVar2 = piVar1[0xc];
  *(undefined1 *)(iVar2 + 0x31) = 0;
  FUN_0046376c(param_1,*(undefined4 *)(*piVar1 + 0xfc),iVar2,
               (undefined *)*(undefined4 *)(*piVar1 + 0xfc),piVar1);
  return;
}


