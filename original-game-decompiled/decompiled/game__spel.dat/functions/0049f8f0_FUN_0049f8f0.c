
/* ==== FUN_0049f8f0 @ 0049f8f0 ==== 
 * signature: undefined __thiscall FUN_0049f8f0(void * this, void * param_1)
 * body: 0049f8f0-0049fa38
 */

void __thiscall FUN_0049f8f0(void *this,void *param_1)

{
  void *this_00;
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  this_00 = (void *)((int)this + 8);
  FUN_00409410(this_00,param_1,0,0xffffffff);
  uVar5 = 0;
  if (*(int *)((int)param_1 + 8) != 0) {
    do {
      if ((*(uint *)((int)this + 0x10) < uVar5) || (*(int *)((int)this + 0xc) == 0)) {
        pcVar4 = &DAT_005c9368;
      }
      else {
        cVar1 = *(char *)(*(int *)((int)this + 0xc) + -1);
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          FUN_00402a40(this_00,*(uint *)((int)this + 0x10),'\0');
        }
        if (*(int *)((int)this + 0xc) != 0) {
          *(undefined1 *)(*(int *)((int)this + 0xc) + -1) = 0xff;
        }
        pcVar4 = (char *)(*(int *)((int)this + 0xc) + uVar5);
      }
      if ('`' < *pcVar4) {
        if ((*(uint *)((int)this + 0x10) < uVar5) || (*(int *)((int)this + 0xc) == 0)) {
          pcVar4 = &DAT_005c9368;
        }
        else {
          cVar1 = *(char *)(*(int *)((int)this + 0xc) + -1);
          if ((cVar1 != '\0') && (cVar1 != -1)) {
            FUN_00402a40(this_00,*(uint *)((int)this + 0x10),'\0');
          }
          if (*(int *)((int)this + 0xc) != 0) {
            *(undefined1 *)(*(int *)((int)this + 0xc) + -1) = 0xff;
          }
          pcVar4 = (char *)(*(int *)((int)this + 0xc) + uVar5);
        }
        if (*pcVar4 < '{') {
          uVar2 = *(uint *)((int)this + 0x10);
          if ((uVar2 < uVar5) || (*(int *)((int)this + 0xc) == 0)) {
            pcVar4 = &DAT_005c9368;
          }
          else {
            cVar1 = *(char *)(*(int *)((int)this + 0xc) + -1);
            if ((cVar1 != '\0') && (cVar1 != -1)) {
              if (0xfffffffd < uVar2) {
                FUN_00598ef4();
              }
              iVar3 = *(int *)((int)this + 0xc);
              if (((iVar3 == 0) || (cVar1 = *(char *)(iVar3 + -1), cVar1 == '\0')) || (cVar1 == -1))
              {
                if (uVar2 == 0) {
                  if (iVar3 != 0) {
                    FUN_00402a20(this_00,0);
                  }
                }
                else if (*(uint *)((int)this + 0x14) < uVar2) goto LAB_0049f9fd;
              }
              else if (uVar2 == 0) {
                *(char *)(iVar3 + -1) = cVar1 + -1;
                FUN_00402930(this_00,'\0');
              }
              else {
LAB_0049f9fd:
                FUN_00402b60(uVar2);
              }
            }
            if (*(int *)((int)this + 0xc) != 0) {
              *(undefined1 *)(*(int *)((int)this + 0xc) + -1) = 0xff;
            }
            pcVar4 = (char *)(*(int *)((int)this + 0xc) + uVar5);
          }
          *pcVar4 = *pcVar4 + -0x20;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)param_1 + 8));
  }
  return;
}


