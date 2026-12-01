
/* ==== FUN_0044b8ec @ 0044b8ec ==== 
 * signature: undefined FUN_0044b8ec(void)
 * body: 0044b8ec-0044b91a
 */

undefined4
FUN_0044b8ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  
  iVar1 = FUN_004031f0((int *)&DAT_00444cd8,'\x01',param_3);
  *(undefined4 *)(iVar1 + 4) = param_4;
  *(undefined4 *)(iVar1 + 8) = param_7[2];
  FUN_00411d24(param_7,iVar1);
  return 1;
}


