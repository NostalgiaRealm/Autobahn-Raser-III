
/* ==== FUN_004edfb4 @ 004edfb4 ==== 
 * signature: undefined __thiscall FUN_004edfb4(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 004edfb4-004ee023
 */

void __thiscall
FUN_004edfb4(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = (int)this * 0x1c;
  if ((&DAT_007a6110)[iVar1] != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____add_control_to_list__c_0060eeb4);
  }
  (&DAT_007a6110)[iVar1] = 1;
  *(undefined4 *)(&DAT_007a6114 + iVar1) = param_2;
  *(undefined4 *)(&DAT_007a6118 + iVar1) = param_3;
  *(undefined4 *)(&DAT_007a611c + iVar1) = param_4;
  *(undefined4 *)(&DAT_007a6120 + iVar1) = param_5;
  *(undefined4 *)(&DAT_007a6124 + iVar1) = param_6;
  *(undefined4 *)(&DAT_007a6128 + iVar1) = param_7;
  return;
}


