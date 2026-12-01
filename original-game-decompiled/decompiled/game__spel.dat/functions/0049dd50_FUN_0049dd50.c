
/* ==== FUN_0049dd50 @ 0049dd50 ==== 
 * signature: undefined __thiscall FUN_0049dd50(void * this, int param_1)
 * body: 0049dd50-0049dd72
 */

void __thiscall FUN_0049dd50(void *this,int param_1)

{
  byte *pbVar1;
  float10 fVar2;
  
  pbVar1 = *(byte **)(param_1 + 4);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_005c9368;
  }
  fVar2 = FUN_005a8f28(this,pbVar1);
  *(float *)((int)this + 0x3c) = (float)fVar2;
  return;
}


