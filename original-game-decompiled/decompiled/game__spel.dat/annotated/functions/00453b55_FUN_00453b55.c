
/* ==== FUN_00453b55 @ 00453b55 ==== 
 * signature: undefined8 __fastcall FUN_00453b55(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00453b55-00453b8b
 */

undefined8 __fastcall FUN_00453b55(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (DAT_005f8460 == 1) {
    uVar1 = FUN_0046a290(&DAT_0076cfe0,param_3);
    param_2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if ((char)uVar1 != '\0') {
      DAT_005f8460 = 0;
    }
  }
  return CONCAT44(param_2,1);
}


