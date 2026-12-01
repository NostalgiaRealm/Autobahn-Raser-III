
/* ==== FUN_1010_7806 @ 1010:7806 ==== 
 * signature: int __cdecl16far FUN_1010_7806(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined4 param_12, undefined2 param_13, undefined2 param_14, undefined4 param_15)
 * body: 1010:7806-1010:78b8
 */

int __cdecl16far
FUN_1010_7806(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined4 param_12,
             undefined2 param_13,undefined2 param_14,undefined4 param_15)

{
  int iVar1;
  
  iVar1 = FUN_1010_840a(param_1,param_2);
  if (iVar1 == 0) {
    VERFINDFILE(0x1010,param_15,param_13,param_14,param_12,param_10,param_11,param_8,param_9,param_6
                ,param_7,param_4,param_5);
  }
  else {
    _WOWCALLPROC32();
  }
  return iVar1;
}


