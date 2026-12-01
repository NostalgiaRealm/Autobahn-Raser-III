
/* ==== FUN_005a015b @ 005a015b ==== 
 * signature: undefined1 * __thiscall FUN_005a015b(void * this, undefined1 * param_1)
 * body: 005a015b-005a0190
 */

undefined1 * __thiscall FUN_005a015b(void *this,undefined1 *param_1)

{
  short *psVar1;
  uint uVar2;
  
  psVar1 = *(short **)((int)this + 0x10);
  *param_1 = param_1._3_1_;
  FUN_005a2b91(param_1,'\0');
  uVar2 = FUN_005acc26(psVar1);
  FUN_005a28fc(param_1,psVar1,uVar2);
  return param_1;
}


