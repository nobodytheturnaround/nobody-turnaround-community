// ==== LyricConfig1$$Init @ 180908da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LyricConfig1__Init(LyricConfig1_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d89 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30f04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d89 = '\x01';
  }
  pSVar1 = (__this->fields).starttime;
  lVar4 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    *(undefined2 *)(lVar4 + 0x20) = 0x2e;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar4 = System_String__SplitInternal(pSVar1,lVar4,0x7fffffff,0,0);
      if (lVar4 != 0) {
        iVar3 = *(int *)(lVar4 + 0x18);
        if (iVar3 < 2) {
          if (iVar3 == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar4 + 0x20);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar2 = System_Number__ParseInt32(uVar6,7,uVar5,0);
          iVar2 = iVar2 * 0x3c;
        }
        else {
          if (iVar3 == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar4 + 0x20);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
          if (*(uint *)(lVar4 + 0x18) < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar4 + 0x28);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar2 = System_Number__ParseInt32(uVar6,7,uVar5);
          iVar2 = iVar2 + iVar3 * 0x3c;
        }
        (__this->fields).musicstart = iVar2;
        pSVar1 = (__this->fields).overtime;
        lVar4 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar4 != 0) {
          if (*(int *)(lVar4 + 0x18) == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          *(undefined2 *)(lVar4 + 0x20) = 0x2e;
          if (pSVar1 != (System_String_o *)0x0) {
            lVar4 = System_String__SplitInternal(pSVar1,lVar4,0x7fffffff,0,0);
            if (lVar4 != 0) {
              iVar3 = *(int *)(lVar4 + 0x18);
              if (iVar3 < 2) {
                if (iVar3 == 0) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                uVar6 = *(undefined8 *)(lVar4 + 0x20);
                uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
                (__this->fields).musicend = iVar3 * 0x3c;
              }
              else {
                if (iVar3 == 0) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                uVar6 = *(undefined8 *)(lVar4 + 0x20);
                uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
                if (*(uint *)(lVar4 + 0x18) < 2) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                uVar6 = *(undefined8 *)(lVar4 + 0x28);
                uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar2 = System_Number__ParseInt32(uVar6,7,uVar5);
                (__this->fields).musicend = iVar2 + iVar3 * 0x3c;
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


