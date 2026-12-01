
/* ==== FUN_0040618c @ 0040618c ==== 
 * signature: undefined __register FUN_0040618c(undefined * param_1, undefined4 param_2)
 * body: 0040618c-004061b1
 */

void FUN_0040618c(undefined *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  
  puVar1 = DAT_00507014;
  while ((puVar1 != (undefined4 *)0x0 &&
         (cVar2 = (*(code *)param_1)(puVar1[4],param_2), cVar2 != '\0'))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}


