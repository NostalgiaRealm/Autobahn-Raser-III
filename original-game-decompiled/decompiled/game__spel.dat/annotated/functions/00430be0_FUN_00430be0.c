
/* ==== FUN_00430be0 @ 00430be0 ==== 
 * signature: undefined __fastcall FUN_00430be0(int * param_1)
 * body: 00430be0-00430c42
 */

void __fastcall FUN_00430be0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_004abed0(*param_1 * 0xf0 + DAT_00770c00);
  if ((0x7f < uVar2 >> 0x18) && ((*(byte *)(*param_1 * 0xf0 + 0x1c + DAT_00770c00) & 8) != 0)) {
    uVar3 = FUN_004b75e0(*param_1);
    if ((char)uVar3 == '\x01') {
      puVar1 = (uint *)(*param_1 * 0xf0 + 0x1c + DAT_00770c00);
      *puVar1 = *puVar1 ^ 8;
    }
  }
  return;
}


