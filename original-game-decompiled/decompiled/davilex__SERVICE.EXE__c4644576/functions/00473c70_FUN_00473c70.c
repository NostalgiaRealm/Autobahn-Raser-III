
/* ==== FUN_00473c70 @ 00473c70 ==== 
 * signature: undefined __register FUN_00473c70(int * param_1)
 * body: 00473c70-00473cf6
 */

void FUN_00473c70(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x473c80;
  FUN_00474458(param_1);
  pcStack_10 = (code *)0x473c8b;
  (**(code **)(*param_1 + 0xfc))();
  pcStack_10 = (code *)0x473c96;
  (**(code **)(*param_1 + 0x90))();
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x1cc))();
  (**(code **)(*param_1 + 0x140))();
  (**(code **)(*param_1 + 0x13c))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00473cfe;
  *(undefined1 *)(param_1 + 0x24) = 1;
  pcStack_14 = (code *)0x473ceb;
  (**(code **)(*param_1 + 0xac))(param_1,2,0);
  pcStack_14 = (code *)0x473cf6;
  (**(code **)(*param_1 + 0xd8))();
  return;
}


