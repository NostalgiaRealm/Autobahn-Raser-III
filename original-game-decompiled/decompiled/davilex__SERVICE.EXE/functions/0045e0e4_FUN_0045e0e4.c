
/* ==== FUN_0045e0e4 @ 0045e0e4 ==== 
 * signature: undefined __register FUN_0045e0e4(int param_1)
 * body: 0045e0e4-0045e139
 */

void FUN_0045e0e4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x85) != '\0') {
    uVar1 = FUN_0045e0c4();
    uVar1 = FUN_00407d38(uVar1);
    *(short *)(param_1 + 0x7c) = (short)uVar1;
    uVar2 = FUN_0045e0c4();
    *(short *)(param_1 + 0x7e) = (short)uVar2;
    uVar1 = FUN_0045e0d4();
    uVar1 = FUN_00407d38(uVar1);
    *(short *)(param_1 + 0x80) = (short)uVar1;
    uVar2 = FUN_0045e0d4();
    *(short *)(param_1 + 0x82) = (short)uVar2;
  }
  return;
}


