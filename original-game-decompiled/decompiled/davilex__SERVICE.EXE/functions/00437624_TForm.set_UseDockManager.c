
/* ==== TForm.set_UseDockManager @ 00437624 ==== 
 * signature: undefined __register TForm.set_UseDockManager(int * param_1, byte param_2, undefined4 param_3)
 * body: 00437624-00437687
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_UseDockManager(int *param_1,byte param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 != *(byte *)(param_1 + 0x60)) &&
     (*(byte *)(param_1 + 0x60) = param_2, ((*(byte *)(param_1 + 8) & 0x10) == 0 & param_2) != 0)) {
    FUN_004033fc(param_1,&local_8,param_3);
    FUN_00406380(param_1 + 0x4f,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043768f;
  pcStack_18 = (code *)0x437687;
  FUN_00406368((int *)&local_8);
  return;
}


