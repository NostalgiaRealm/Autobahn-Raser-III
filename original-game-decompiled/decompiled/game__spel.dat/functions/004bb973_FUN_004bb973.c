
/* ==== FUN_004bb973 @ 004bb973 ==== 
 * signature: undefined __stdcall FUN_004bb973(void)
 * body: 004bb973-004bb9b5;004bb9b9-004bbafb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bb973(void)

{
  int in_stack_00000010;
  int in_stack_00000014;
  int *in_stack_00000018;
  
  if (*in_stack_00000018 == 1) {
    DAT_00795d70 = 1;
    if (*(int *)(in_stack_00000010 + 0x48) == 0) {
      if (*(int *)(in_stack_00000014 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____Two_rails_cannot_collid_00606a48);
      }
      DAT_00795d74 = 0;
      _DAT_00795d78 = *(undefined4 *)(in_stack_00000014 + 0x40);
      _DAT_00795d7c = 0;
      _DAT_00795d80 = in_stack_00000018[1];
      _DAT_00795d84 = in_stack_00000018[2];
      _DAT_00795d88 = in_stack_00000018[3];
      FUN_004b73f0(&DAT_00795d8c,in_stack_00000018[8],in_stack_00000010,
                   *(int *)(in_stack_00000010 + 0x44) - *(int *)(in_stack_00000014 + 0x44));
      return;
    }
    if (*(int *)(in_stack_00000014 + 0x48) == 0) {
      DAT_00795d74 = 0;
      _DAT_00795d78 = *(undefined4 *)(in_stack_00000010 + 0x40);
      _DAT_00795d7c = 0;
      _DAT_00795d80 = in_stack_00000018[1];
      _DAT_00795d84 = in_stack_00000018[2];
      _DAT_00795d88 = in_stack_00000018[3];
      FUN_004b73f0(&DAT_00795d8c,in_stack_00000018[8],in_stack_00000010,0);
      DAT_00795d8c = -DAT_00795d8c;
      DAT_00795d90 = -DAT_00795d90;
      DAT_00795d94 = -DAT_00795d94;
      return;
    }
    DAT_00795d74 = 1;
    _DAT_00795d78 = *(undefined4 *)(in_stack_00000014 + 0x40);
    _DAT_00795d7c = *(undefined4 *)(in_stack_00000010 + 0x40);
    _DAT_00795d80 = in_stack_00000018[1];
    _DAT_00795d84 = in_stack_00000018[2];
    _DAT_00795d88 = in_stack_00000018[3];
    FUN_004b73f0(&DAT_00795d8c,in_stack_00000018[8],in_stack_00000010,
                 *(int *)(in_stack_00000010 + 0x44) - *(int *)(in_stack_00000014 + 0x44));
  }
  return;
}


