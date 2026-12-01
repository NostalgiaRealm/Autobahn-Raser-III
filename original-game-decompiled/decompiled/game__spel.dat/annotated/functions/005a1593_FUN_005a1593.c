
/* ==== FUN_005a1593 @ 005a1593 ==== 
 * signature: undefined __fastcall FUN_005a1593(int param_1)
 * body: 005a1593-005a15ef
 */

void __fastcall FUN_005a1593(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  
  puVar1 = (undefined4 *)FUN_005a9fe8();
  uVar2 = FUN_0059e0fa((int)*(char *)*puVar1);
  *(short *)(param_1 + 0xc) = (short)uVar2;
  uVar2 = FUN_0059e0fa((int)*(char *)puVar1[1]);
  *(short *)(param_1 + 0xe) = (short)uVar2;
  uVar3 = FUN_0059d02a((char *)puVar1[2]);
  *(undefined4 *)(param_1 + 8) = uVar3;
  puVar4 = FUN_005a3af5(s_false_0060fd6c);
  *(undefined2 **)(param_1 + 0x10) = puVar4;
  puVar4 = FUN_005a3af5(&DAT_0060fd64);
  *(undefined2 **)(param_1 + 0x14) = puVar4;
  return;
}


