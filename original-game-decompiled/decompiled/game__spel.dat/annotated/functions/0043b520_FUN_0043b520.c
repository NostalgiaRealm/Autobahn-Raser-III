
/* ==== FUN_0043b520 @ 0043b520 ==== 
 * signature: bool __stdcall FUN_0043b520(void)
 * body: 0043b520-0043b5a9
 */

bool FUN_0043b520(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_400 [256];
  
  if (DAT_00756644 != 0) {
    puVar3 = local_400;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0xebebeb;
      puVar3 = puVar3 + 1;
    }
    FUN_004e36f0(local_400,0,0xff);
    DAT_0071e788 = DAT_0071e788 + 1;
    return 1 < DAT_0071e788;
  }
  uVar1 = FUN_004e11a0(0xf,8);
  iVar2 = FUN_00447c20();
  FUN_004db330(iVar2,uVar1);
  return true;
}


