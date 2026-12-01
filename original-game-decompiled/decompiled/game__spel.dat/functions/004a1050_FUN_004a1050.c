
/* ==== FUN_004a1050 @ 004a1050 ==== 
 * signature: undefined __fastcall FUN_004a1050(int param_1)
 * body: 004a1050-004a1070
 */

void __fastcall FUN_004a1050(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004a1110(param_1);
  if (uVar1 != 0) {
    FUN_004de450(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  }
  return;
}


