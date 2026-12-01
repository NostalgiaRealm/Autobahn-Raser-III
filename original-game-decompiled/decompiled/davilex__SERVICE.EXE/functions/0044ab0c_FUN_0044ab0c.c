
/* ==== FUN_0044ab0c @ 0044ab0c ==== 
 * signature: undefined __register FUN_0044ab0c(int * param_1)
 * body: 0044ab0c-0044ab8a;0044abad-0044abb3
 */

void FUN_0044ab0c(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char local_9;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_004036cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_9 = '\0';
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0xc4))();
  if ((cVar1 != '\0') && (local_9 = '\x01', *(short *)((int)local_8 + 0x26e) != 0)) {
    (*(code *)local_8[0x9b])(local_8[0x9c],local_8,&local_9);
  }
  if (local_9 == '\0') {
    local_8[0x8b] = 0;
  }
  else if (local_9 == '\x02') {
    FUN_0044ac50(local_8);
  }
  *in_FS_OFFSET = uStack_24;
  return;
}


