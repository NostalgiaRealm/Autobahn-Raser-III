
/* ==== FUN_004ee490 @ 004ee490 ==== 
 * signature: undefined __cdecl FUN_004ee490(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 004ee490-004ee4c0
 */

void __cdecl FUN_004ee490(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004ed920(param_1);
  iVar2 = FUN_004ed690(param_1);
  if (iVar2 != 7) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____get_ownedit_box_text__c_0060f074);
  }
  _strncpy(param_3,(char *)(iVar1 + *(int *)(iVar1 + 0x30) * 0x65 + 0x50),param_4);
  return;
}


