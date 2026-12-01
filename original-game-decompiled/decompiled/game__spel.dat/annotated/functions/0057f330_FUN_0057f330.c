
/* ==== FUN_0057f330 @ 0057f330 ==== 
 * signature: undefined4 * __thiscall FUN_0057f330(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
 * body: 0057f330-0057f37b
 */

undefined4 * __thiscall
FUN_0057f330(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0057e050(puVar1);
  }
  FUN_0057eb70(this,param_1,param_2,param_3,param_4,param_5,param_6,puVar1);
  return puVar1;
}


