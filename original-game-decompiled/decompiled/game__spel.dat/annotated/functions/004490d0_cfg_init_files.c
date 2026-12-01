
/* ==== cfg_init_files @ 004490d0 ==== 
 * signature: undefined4 __thiscall cfg_init_files(void * this, undefined1 * param_1, byte * param_2)
 * body: 004490d0-004490f8
 * note: ANALYST: Registers RASER.INI, GAME.INI and CfgFiles.INI. [confidence: confirmed] [evidence: strings; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00448cd0 by function start, exact]
 */

/* ANALYST: Registers RASER.INI, GAME.INI and CfgFiles.INI. [confidence: confirmed] [evidence:
   strings; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2
   Racer 4 0x00448cd0 by function start, exact] */

undefined4 __thiscall cfg_init_files(void *this,undefined1 *param_1,byte *param_2)

{
  undefined4 uVar1;
  
  FUN_00448da0(this,(byte *)s_RASER_INI_005f4980,(byte *)s_System_Settings_005f4970);
  uVar1 = FUN_00448da0(this,(byte *)s_GAME_INI_005f499c,(byte *)s_Game_Settings_005f498c);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


