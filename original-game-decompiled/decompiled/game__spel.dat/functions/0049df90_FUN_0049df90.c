
/* ==== FUN_0049df90 @ 0049df90 ==== 
 * signature: undefined __thiscall FUN_0049df90(void * this, int param_1)
 * body: 0049df90-0049dfb2
 */

void __thiscall FUN_0049df90(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  pbVar1 = *(byte **)(param_1 + 4);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
  uVar2 = FUN_005a8ae2(this,pbVar1);
  *(undefined4 *)((int)this + 0x3c) = uVar2;
  return;
}


