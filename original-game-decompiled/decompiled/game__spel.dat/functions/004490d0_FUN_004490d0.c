
/* ==== FUN_004490d0 @ 004490d0 ==== 
 * signature: undefined4 __thiscall FUN_004490d0(void * this, undefined1 * param_1, byte * param_2)
 * body: 004490d0-004490f8
 */

undefined4 __thiscall FUN_004490d0(void *this,undefined1 *param_1,byte *param_2)

{
  undefined4 uVar1;
  
  FUN_00448da0(this,(byte *)s_RASER_INI_005f4980,(byte *)s_System_Settings_005f4970);
  uVar1 = FUN_00448da0(this,(byte *)s_GAME_INI_005f499c,(byte *)s_Game_Settings_005f498c);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


