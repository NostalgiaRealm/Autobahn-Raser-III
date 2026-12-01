
/* ==== FUN_00457d60 @ 00457d60 ==== 
 * signature: undefined __cdecl FUN_00457d60(int param_1)
 * body: 00457d60-00457dc6
 */

void __cdecl FUN_00457d60(int param_1)

{
  if ((DAT_005f9458 < DAT_00756814) &&
     (*(int *)(param_1 * 0xf0 + 0x38 + DAT_00770c00) <
      *(int *)(param_1 * 0xf0 + DAT_00770c00 + 0x34))) {
    FUN_00450810(0x32);
    DAT_005f1a88 = 0x43;
    FUN_00450e30(s_FLITS_005f987c,0);
    FUN_0043c510(0,FUN_0043b4a0,FUN_0043b520,FUN_0043b4e0);
  }
  return;
}


