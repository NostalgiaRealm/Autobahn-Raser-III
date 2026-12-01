
/* ==== FUN_0059fb03 @ 0059fb03 ==== 
 * signature: undefined1 * __thiscall FUN_0059fb03(void * this, undefined1 * param_1)
 * body: 0059fb03-0059fb38
 */

undefined1 * __thiscall FUN_0059fb03(void *this,undefined1 *param_1)

{
  short *psVar1;
  uint uVar2;
  
  psVar1 = *(short **)((int)this + 0x14);
  *param_1 = param_1._3_1_;
  FUN_005a2b91(param_1,'\0');
  uVar2 = FUN_005acc26(psVar1);
  FUN_005a28fc(param_1,psVar1,uVar2);
  return param_1;
}


