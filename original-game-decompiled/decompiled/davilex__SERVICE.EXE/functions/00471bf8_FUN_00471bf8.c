
/* ==== FUN_00471bf8 @ 00471bf8 ==== 
 * signature: undefined __register FUN_00471bf8(uint param_1)
 * body: 00471bf8-00471c0f
 */

void FUN_00471bf8(uint param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)(param_1 + 0x10);
  cVar2 = *pcVar1;
  *pcVar1 = *pcVar1 + '\x01';
  if (cVar2 == -1) {
    thunk_FUN_00402890(param_1);
  }
  return;
}


