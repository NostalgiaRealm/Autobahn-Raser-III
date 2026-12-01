
/* ==== FUN_00466930 @ 00466930 ==== 
 * signature: undefined __cdecl FUN_00466930(int param_1)
 * body: 00466930-0046697c
 */

void __cdecl FUN_00466930(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    iVar1 = FUN_004a1630(&DAT_0075690c,
                         *(int *)(*(int *)(param_1 + 0x10) * 0xf0 + 0x30 + DAT_00770c00));
    FUN_004a1050(iVar1);
    *(undefined4 *)(*(int *)(param_1 + 0x10) * 0xf0 + 0x5c + DAT_00770c00) = 0;
  }
  return;
}


