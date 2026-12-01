
/* ==== FUN_0042d3cc @ 0042d3cc ==== 
 * signature: undefined __register FUN_0042d3cc(int param_1, int * param_2)
 * body: 0042d3cc-0042d423
 */

void FUN_0042d3cc(int param_1,int *param_2)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x42d3e0;
  FUN_0042d220(param_1);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  pvVar1 = GetClipboardData(2);
  pvVar2 = GetClipboardData(9);
  (**(code **)(*param_2 + 0x58))(param_2,CONCAT22(extraout_var,2),pvVar1);
  *in_FS_OFFSET = pvVar2;
  pcStack_1c = FUN_0042d42b;
  uStack_20 = 0x42d423;
  FUN_0042d1f4(param_1);
  return;
}


