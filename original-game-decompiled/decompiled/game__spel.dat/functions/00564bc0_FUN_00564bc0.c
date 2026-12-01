
/* ==== FUN_00564bc0 @ 00564bc0 ==== 
 * signature: undefined __thiscall FUN_00564bc0(void * this, byte * param_1, uint * param_2)
 * body: 00564bc0-00564be9
 */

void __thiscall FUN_00564bc0(void *this,byte *param_1,uint *param_2)

{
  byte *pbVar1;
  
  FUN_005aaacd(this,param_1,(int *)param_2,(undefined1 *)0xa);
  pbVar1 = (byte *)*param_2;
  if ((param_1 < pbVar1) && (pbVar1[-1] == 0x20)) {
    *param_2 = (uint)(pbVar1 + -1);
  }
  return;
}


