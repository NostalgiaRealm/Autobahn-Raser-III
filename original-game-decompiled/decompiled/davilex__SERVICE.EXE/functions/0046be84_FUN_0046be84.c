
/* ==== FUN_0046be84 @ 0046be84 ==== 
 * signature: undefined __register FUN_0046be84(int * param_1)
 * body: 0046be84-0046bf04
 */

void FUN_0046be84(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x46be94;
  FUN_0046c644(param_1);
  pcStack_10 = (code *)0x46be9f;
  (**(code **)(*param_1 + 0xa4))();
  pcStack_10 = (code *)0x46bea7;
  (**(code **)(*param_1 + 0x48))();
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x174))();
  (**(code **)(*param_1 + 0xe8))();
  (**(code **)(*param_1 + 0xe4))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046bf0c;
  *(undefined1 *)(param_1 + 0x24) = 1;
  pcStack_14 = (code *)0x46bef9;
  (**(code **)(*param_1 + 0x5c))(param_1,2,0);
  pcStack_14 = (code *)0x46bf04;
  (**(code **)(*param_1 + 0x84))();
  return;
}


