
/* ==== FUN_0059da47 @ 0059da47 ==== 
 * signature: uint __fastcall FUN_0059da47(int param_1)
 * body: 0059da47-0059da91
 */

uint __fastcall FUN_0059da47(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)**(int **)(param_1 + 0x1c);
  if (pbVar3 == (byte *)0x0) {
LAB_0059da8c:
    uVar2 = 0xffffffff;
  }
  else {
    if (pbVar3 + **(int **)(param_1 + 0x2c) <= pbVar3) {
      pbVar1 = (byte *)**(undefined4 **)(param_1 + 0x20);
      if ((pbVar1 == (byte *)0x0) || ((pbVar1 <= pbVar3 && (*(byte **)(param_1 + 0x3c) <= pbVar3))))
      goto LAB_0059da8c;
      if (*(byte **)(param_1 + 0x3c) < pbVar1) {
        *(byte **)(param_1 + 0x3c) = pbVar1;
      }
      **(int **)(param_1 + 0x2c) = *(int *)(param_1 + 0x3c) - **(int **)(param_1 + 0x1c);
      pbVar3 = (byte *)**(undefined4 **)(param_1 + 0x1c);
    }
    uVar2 = (uint)*pbVar3;
  }
  return uVar2;
}


