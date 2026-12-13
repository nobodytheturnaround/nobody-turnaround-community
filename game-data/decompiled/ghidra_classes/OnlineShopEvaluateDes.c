// ==== OnlineShopEvaluateDes$$Init @ 180923bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopEvaluateDes__Init(OnlineShopEvaluateDes_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_array *pSVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e84 = '\x01';
  }
  pSVar2 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,3);
  pSVar1 = (__this->fields).returnDescrip1;
  if (pSVar2 != (System_String_array *)0x0) {
    if (pSVar1 != (System_String_o *)0x0) {
      lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((int)pSVar2->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar2->m_Items[0] = pSVar1;
    pSVar1 = (__this->fields).returnDescrip2;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar2->max_length < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar2->m_Items[1] = pSVar1;
    pSVar1 = (__this->fields).returnDescrip3;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((uint)pSVar2->max_length < 3) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar2->m_Items[2] = pSVar1;
    (__this->fields).returnDescrip = pSVar2;
    pSVar2 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,3);
    pSVar1 = (__this->fields).badDescrip1;
    if (pSVar2 != (System_String_array *)0x0) {
      if (pSVar1 != (System_String_o *)0x0) {
        lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pSVar2->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar2->m_Items[0] = pSVar1;
      pSVar1 = (__this->fields).badDescrip2;
      if (pSVar1 != (System_String_o *)0x0) {
        lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pSVar2->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar2->m_Items[1] = pSVar1;
      pSVar1 = (__this->fields).badDescrip3;
      if (pSVar1 != (System_String_o *)0x0) {
        lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pSVar2->max_length < 3) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar2->m_Items[2] = pSVar1;
      (__this->fields).badDescrip = pSVar2;
      pSVar2 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,3);
      pSVar1 = (__this->fields).midDescrip1;
      if (pSVar2 != (System_String_array *)0x0) {
        if (pSVar1 != (System_String_o *)0x0) {
          lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pSVar2->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar2->m_Items[0] = pSVar1;
        pSVar1 = (__this->fields).midDescrip2;
        if (pSVar1 != (System_String_o *)0x0) {
          lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((uint)pSVar2->max_length < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar2->m_Items[1] = pSVar1;
        pSVar1 = (__this->fields).midDescrip3;
        if (pSVar1 != (System_String_o *)0x0) {
          lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((uint)pSVar2->max_length < 3) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pSVar2->m_Items[2] = pSVar1;
        (__this->fields).midDescrip = pSVar2;
        pSVar2 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,3);
        pSVar1 = (__this->fields).goodDescrip1;
        if (pSVar2 != (System_String_array *)0x0) {
          if (pSVar1 != (System_String_o *)0x0) {
            lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
            if (lVar3 == 0) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
          }
          if ((int)pSVar2->max_length == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar2->m_Items[0] = pSVar1;
          pSVar1 = (__this->fields).goodDescrip2;
          if (pSVar1 != (System_String_o *)0x0) {
            lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
            if (lVar3 == 0) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
          }
          if ((uint)pSVar2->max_length < 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar2->m_Items[1] = pSVar1;
          pSVar1 = (__this->fields).goodDescrip3;
          if (pSVar1 != (System_String_o *)0x0) {
            lVar3 = FUN_18011e180(pSVar1,(((pSVar2->obj).klass)->_1).element_class);
            if (lVar3 == 0) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
          }
          if ((uint)pSVar2->max_length < 3) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          pSVar2->m_Items[2] = pSVar1;
          (__this->fields).goodDescrip = pSVar2;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


