
/* ==== FUN_00479ed8 @ 00479ed8 ==== 
 * signature: undefined __register FUN_00479ed8(uint param_1)
 * body: 00479ed8-00479eef
 */

void FUN_00479ed8(uint param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)(param_1 + 0x10);
  cVar2 = *pcVar1;
  *pcVar1 = *pcVar1 + '\x01';
  if (cVar2 == -1) {
    thunk_FUN_00402868(param_1);
  }
  return;
}


