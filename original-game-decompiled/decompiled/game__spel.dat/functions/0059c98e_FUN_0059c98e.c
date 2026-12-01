
/* ==== FUN_0059c98e @ 0059c98e ==== 
 * signature: undefined __fastcall FUN_0059c98e(int param_1)
 * body: 0059c98e-0059c9d6
 */

void __fastcall FUN_0059c98e(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_005a9fe8();
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)*puVar1;
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)puVar1[1];
  uVar2 = FUN_0059d02a((char *)puVar1[2]);
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar2 = FUN_0059d02a(s_false_0060fd6c);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_0059d02a(&DAT_0060fd64);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}


