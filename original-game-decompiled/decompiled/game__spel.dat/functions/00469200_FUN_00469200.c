
/* ==== FUN_00469200 @ 00469200 ==== 
 * signature: undefined __stdcall FUN_00469200(void)
 * body: 00469200-00469262
 */

void FUN_00469200(void)

{
  CHAR local_40 [64];
  
  FUN_00469170(s_general_005fd070,(byte *)s_General_Animations_005fd05c);
  wsprintfA(local_40,&DAT_005fd078,DAT_00756648);
  FUN_00469170(local_40,(byte *)s_Etappe_Animations_005fd07c);
  wsprintfA(local_40,s_League_d_005fd090,DAT_00756708);
  FUN_00469170(local_40,(byte *)s_League_Animations_005fd09c);
  return;
}


