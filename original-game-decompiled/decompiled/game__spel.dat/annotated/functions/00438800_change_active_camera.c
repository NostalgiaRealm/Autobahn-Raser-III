
/* ==== change_active_camera @ 00438800 ==== 
 * signature: undefined __cdecl change_active_camera(int param_1)
 * body: 00438800-0043881a;0043881e-00438a2b
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(change_active_camera) illegal camera index(%d) max. (%d)\n'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00438410 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043881b-0043881d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(change_active_camera) illegal camera index(%d) max. (%d)\n'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00438410 by function
   start, exact] */

void __cdecl change_active_camera(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0xb)) {
    switch(param_1) {
    case 0:
      DAT_0071e318 = 0;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      DAT_0071e2f0 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    case 1:
      DAT_0071e318 = 1;
      DAT_0071e2f4 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    default:
      DAT_0071e318 = 0;
      return;
    case 3:
      DAT_0071e318 = 3;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e2fc = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    case 4:
      DAT_0071e318 = 4;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e300 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    case 5:
      DAT_0071e318 = 5;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e304 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2dc * 0x178) = 0;
      return;
    case 6:
      DAT_0071e318 = 6;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e308 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    case 7:
      DAT_0071e318 = 7;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e30c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    case 8:
      DAT_0071e318 = 8;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e310 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    case 9:
      DAT_0071e318 = 9;
      DAT_0071e31c = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      _DAT_0071e314 = *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x34 + DAT_00770c00);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__change_active_camera__illegal_c_005ef8a0);
}


