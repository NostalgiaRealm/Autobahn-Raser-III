
/* ==== FUN_005b5a45 @ 005b5a45 ==== 
 * signature: undefined __fastcall FUN_005b5a45(void * param_1)
 * body: 005b5a45-005b5a6e
 */

void __fastcall FUN_005b5a45(void *param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = DAT_007a8b18;
  FUN_005ad7f8(param_1);
  if ((iVar2 != 0) && (puVar1 = *(uint **)(iVar2 + 4), (*puVar1 & 0x10008) != 0)) {
    puVar1[8] = 0;
    puVar1[9] = 0xffff;
  }
  return;
}


