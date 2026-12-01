
/* ==== FUN_004f1e40 @ 004f1e40 ==== 
 * signature: undefined __fastcall FUN_004f1e40(undefined4 * param_1)
 * body: 004f1e40-004f1e64
 */

void __fastcall FUN_004f1e40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_005ca898;
  FUN_004f81f0((void *)param_1[1],s_OnUnLoad_0060fb78);
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  return;
}


