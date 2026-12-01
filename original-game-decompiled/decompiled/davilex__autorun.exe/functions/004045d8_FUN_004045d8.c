
/* ==== FUN_004045d8 @ 004045d8 ==== 
 * signature: undefined FUN_004045d8(void)
 * body: 004045d8-004045db
 */

void FUN_004045d8(char *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  puVar1 = (undefined4 *)FUN_00402558(8);
  *puVar1 = DAT_0041000c;
  puVar1[1] = param_1;
  DAT_0041000c = puVar1;
  return;
}


