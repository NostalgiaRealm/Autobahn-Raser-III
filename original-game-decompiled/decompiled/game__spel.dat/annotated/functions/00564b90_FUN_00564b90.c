
/* ==== FUN_00564b90 @ 00564b90 ==== 
 * signature: undefined __thiscall FUN_00564b90(void * this, byte * param_1, uint * param_2)
 * body: 00564b90-00564bb7
 */

void __thiscall FUN_00564b90(void *this,byte *param_1,uint *param_2)

{
  byte *pbVar1;
  
  FUN_005aaa33(this,param_1,(int *)param_2);
  pbVar1 = (byte *)*param_2;
  if ((param_1 < pbVar1) && (pbVar1[-1] == 0x20)) {
    *param_2 = (uint)(pbVar1 + -1);
  }
  return;
}


