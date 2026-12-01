
/* ==== FUN_00565910 @ 00565910 ==== 
 * signature: undefined2 * __fastcall FUN_00565910(undefined2 * param_1)
 * body: 00565910-00565931
 */

undefined2 * __fastcall FUN_00565910(undefined2 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0x80;
  param_1[1] = 0;
  uVar1 = FUN_00529b40(0x200);
  *(undefined4 *)(param_1 + 2) = uVar1;
  return param_1;
}


