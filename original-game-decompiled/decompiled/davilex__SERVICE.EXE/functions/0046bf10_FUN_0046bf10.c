
/* ==== FUN_0046bf10 @ 0046bf10 ==== 
 * signature: undefined __register FUN_0046bf10(int * param_1)
 * body: 0046bf10-0046bf90
 */

void FUN_0046bf10(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x46bf20;
  FUN_0046c644(param_1);
  pcStack_10 = (code *)0x46bf2b;
  (**(code **)(*param_1 + 0xa4))();
  pcStack_10 = (code *)0x46bf33;
  (**(code **)(*param_1 + 0x48))();
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x188))();
  (**(code **)(*param_1 + 0xf0))();
  (**(code **)(*param_1 + 0xec))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046bf98;
  *(undefined1 *)((int)param_1 + 0x91) = 1;
  pcStack_14 = (code *)0x46bf85;
  (**(code **)(*param_1 + 0x5c))(param_1,2,0);
  pcStack_14 = (code *)0x46bf90;
  (**(code **)(*param_1 + 0x84))();
  return;
}


