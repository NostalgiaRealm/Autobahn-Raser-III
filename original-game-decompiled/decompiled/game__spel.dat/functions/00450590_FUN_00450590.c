
/* ==== FUN_00450590 @ 00450590 ==== 
 * signature: undefined __cdecl FUN_00450590(undefined4 param_1, undefined4 param_2)
 * body: 00450590-004505cf
 */

void __cdecl FUN_00450590(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_retaddr;
  
  FUN_00450840();
  FUN_004508e0();
  FUN_004507a0();
  FUN_004505d0();
  FUN_004509a0(unaff_retaddr,param_1,param_2);
  DAT_00756864 = 0;
  iVar1 = DAT_00756808 * 0xf0 + DAT_00770c00;
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x34);
  return;
}


