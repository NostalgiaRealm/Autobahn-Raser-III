
/* ==== FUN_00489220 @ 00489220 ==== 
 * signature: undefined __cdecl FUN_00489220(int param_1, undefined1 * param_2, int param_3)
 * body: 00489220-00489328;0048932a-00489338
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00489329-00489329
 */

void __cdecl FUN_00489220(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined **local_28 [3];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005be77e;
  local_c = ExceptionList;
  if (param_1 == 0) {
    ExceptionList = &local_c;
    puVar1 = FUN_00488a10(local_78);
    local_4 = 0;
    puVar2 = FUN_00479f30(local_68,param_2,s___Invalid_NULL_pointer_in_006009bc);
    local_4._0_1_ = 1;
    puVar2 = FUN_0047d420(local_58,puVar2,param_3);
    local_4._0_1_ = 2;
    puVar2 = FUN_00479f30(local_48,puVar2,&DAT_006009b8);
    local_4._0_1_ = 3;
    puVar1 = FUN_0047d420(local_38,puVar2,(int)puVar1);
    local_4._0_1_ = 4;
    FUN_005a7ee6(local_28);
    local_4._0_1_ = 5;
    local_1c[0] = 0;
    FUN_00402930(local_1c,'\0');
    local_4._0_1_ = 6;
    local_28[0] = &PTR_FUN_005c9bdc;
    FUN_00409410(local_1c,puVar1,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_005d3010);
  }
  return;
}


