
/* ==== FUN_00473d04 @ 00473d04 ==== 
 * signature: undefined __register FUN_00473d04(int * param_1)
 * body: 00473d04-00473d8a
 */

void FUN_00473d04(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x473d14;
  FUN_00474458(param_1);
  pcStack_10 = (code *)0x473d1f;
  (**(code **)(*param_1 + 0xfc))();
  pcStack_10 = (code *)0x473d2a;
  (**(code **)(*param_1 + 0x90))();
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x1e0))();
  (**(code **)(*param_1 + 0x148))();
  (**(code **)(*param_1 + 0x144))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00473d92;
  *(undefined1 *)((int)param_1 + 0x91) = 1;
  pcStack_14 = (code *)0x473d7f;
  (**(code **)(*param_1 + 0xac))(param_1,2,0);
  pcStack_14 = (code *)0x473d8a;
  (**(code **)(*param_1 + 0xd8))();
  return;
}


