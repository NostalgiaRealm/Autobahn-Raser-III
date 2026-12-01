
/* ==== FUN_004d646c @ 004d646c ==== 
 * signature: undefined FUN_004d646c(void)
 * body: 004d646c-004d64b0;004d65cb-004d65cf
 */

void FUN_004d646c(void)

{
  LCID LVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  byte in_stack_00000014;
  VARIANTARG *in_stack_0000001c;
  undefined4 uStack_2c;
  undefined *puStack_28;
  code *pcStack_24;
  _union_2683 _Stack_14;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  _Stack_14._12_4_ = 0;
  _Stack_14._8_4_ = 0;
  _Stack_14.decVal.Hi32 = 0;
  _Stack_14._0_4_ = 0;
  puStack_28 = &UNK_004d65e6;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if (((in_stack_00000014 & 2) != 0) && (in_stack_0000001c != (VARIANTARG *)0x0)) {
    switch(in_stack_00000008) {
    case 0xfffffd35:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,'\x01');
      break;
    case 0xfffffd36:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,'\x01');
      break;
    default:
      break;
    case 0xfffffd38:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,'\0');
      break;
    case 0xfffffd39:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,'\0');
      break;
    case 0xfffffd3a:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,(*(byte *)(in_stack_00000004 + 0x20) & 0x10) != 0);
      break;
    case 0xfffffd3b:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,(*(byte *)(in_stack_00000004 + 0x20) & 0x10) == 0);
      break;
    case 0xfffffd3e:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_00405224(in_stack_0000001c,'\x01');
      break;
    case 0xfffffd3f:
      pcStack_24 = (code *)&stack0xfffffffc;
      LVar1 = GetUserDefaultLCID();
      FUN_0040520c(in_stack_0000001c,LVar1);
      break;
    case 0xfffffd40:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_0040520c(in_stack_0000001c,*(undefined4 *)(*(int *)(in_stack_00000004 + 0x58) + 0x14));
      break;
    case 0xfffffd41:
      if ((*(int *)(in_stack_00000004 + 0x24) == 0) || (*(char *)(in_stack_00000004 + 0x49) == '\0')
         ) {
        iVar2 = *(int *)(in_stack_00000004 + 0x58);
      }
      else {
        iVar2 = *(int *)(*(int *)(in_stack_00000004 + 0x24) + 0x58);
      }
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_004d3ca0(iVar2,(VARIANTARG *)&_Stack_14.n2);
      FUN_00404c78(in_stack_0000001c,(VARIANTARG *)&_Stack_14.n2);
      break;
    case 0xfffffd42:
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_004d3d68(*(LPCSTR *)(in_stack_00000004 + 8),(VARIANTARG *)&_Stack_14.n2);
      FUN_00404c78(in_stack_0000001c,(VARIANTARG *)&_Stack_14.n2);
      break;
    case 0xfffffd43:
      FUN_0040520c(in_stack_0000001c,*(undefined4 *)(in_stack_00000004 + 100));
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004d65ed;
  puStack_28 = (undefined *)0x4d65e5;
  FUN_00405624((VARIANTARG *)&_Stack_14.n2);
  return;
}


