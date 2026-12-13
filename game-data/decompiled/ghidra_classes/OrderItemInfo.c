// ==== OrderItemInfo$$SetItemOrderInfo @ 1806320f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderItemInfo__SetItemOrderInfo
               (OrderItemInfo_o *__this,OnLineOrderInfo_o *_orderInfo,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  undefined8 uVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  ItemGoodsConfig_o *pIVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  UnityEngine_UI_Text_o *pUVar11;
  UnityEngine_UI_Text_c *pUVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3e84 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cd4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e84 = '\x01';
  }
  pUVar11 = (__this->fields).orderIdTxt;
  if (_orderInfo == (OnLineOrderInfo_o *)0x0) goto LAB_180632c83;
  iVar1 = (_orderInfo->fields)._orderid;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180632c83;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar3);
  pUVar11 = (__this->fields).orderNameTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pIVar6 = OnLineOrderInfo__get_itemGoodsConfig(_orderInfo,(MethodInfo *)0x0);
  if ((pIVar6 == (ItemGoodsConfig_o *)0x0) ||
     (pSVar8 = (pIVar6->fields).itemName, pSVar5 == (System_Object_array *)0x0)) goto LAB_180632c83;
  if ((pSVar8 != (System_String_o *)0x0) &&
     (lVar7 = FUN_18011e180(pSVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((int)pSVar5->max_length == 0) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar5->m_Items[0] = (Il2CppObject *)pSVar8;
  if ((pLVar4 == (LanguageTools_o *)0x0) ||
     (pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
     pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180632c83;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
            (pUVar11,pSVar8,(pUVar11->klass->vtable)._75_set_text.method);
  pUVar11 = (__this->fields).orderCountTxt;
  iVar1 = (_orderInfo->fields)._shopCount;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180632c83;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
            (pUVar11,uVar3,(pUVar11->klass->vtable)._75_set_text.method);
  pUVar11 = (__this->fields).orderTotalPriceTxt;
  iVar1 = (_orderInfo->fields)._totalPrice;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
  uVar3 = System_String__Concat(STR___27360b0,uVar3,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180632c83;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar3);
  pUVar11 = (__this->fields).orderConsigneeNameTxt;
  if ((_orderInfo->fields)._orderStatus == 2) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar8 = (_orderInfo->fields)._deliverGooder;
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
    if ((pSVar8 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar8 = (_orderInfo->fields)._consigneeName;
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
    if ((pSVar8 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  pSVar5->m_Items[0] = (Il2CppObject *)pSVar8;
  if ((pLVar4 == (LanguageTools_o *)0x0) ||
     (pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
     pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180632c83;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,pSVar8);
  if ((_orderInfo->fields)._orderStatus != 4) {
    pUVar11 = (__this->fields).orderremainTimeTxt;
    iVar1 = (_orderInfo->fields)._remainTime;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pSVar8 = (System_String_o *)System_Number__FormatInt32(iVar1,0,uVar3,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180632c83;
    pUVar12 = pUVar11->klass;
    goto LAB_180632c14;
  }
  iVar2 = (_orderInfo->fields)._completeStatus;
  if (iVar2 == 2) {
    pSVar8 = (_orderInfo->fields)._aftersalespersonnel;
    pUVar11 = (__this->fields).orderremainTimeTxt;
    if ((pSVar8 != (System_String_o *)0x0) && ((pSVar8->fields).m_stringLength != 0)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((STR_____26ef6d0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____26ef6d0,(((pSVar5->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar5->m_Items[0] = STR_____26ef6d0;
      if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
      pSVar9 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar8 = (_orderInfo->fields)._aftersalespersonnel;
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((pSVar8 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      goto LAB_180632b3d;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
    if ((STR_____26ef6d0 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_____26ef6d0,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0
       )) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar10 = STR_____26ef6d0;
    if ((int)pSVar5->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
LAB_180632bee:
    pSVar5->m_Items[0] = pIVar10;
    if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
    pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
  }
  else if (iVar2 == 3) {
    pSVar8 = (_orderInfo->fields)._aftersalespersonnel;
    pUVar11 = (__this->fields).orderremainTimeTxt;
    if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((STR_______26ee3c8 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_______26ee3c8,(((pSVar5->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pIVar10 = STR_______26ee3c8;
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      goto LAB_180632bee;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
    if ((STR_______26ee3c8 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_______26ee3c8,(((pSVar5->obj).klass)->_1).element_class),
       lVar7 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar5->m_Items[0] = STR_______26ee3c8;
    if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
    pSVar9 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar8 = (_orderInfo->fields)._aftersalespersonnel;
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
    if ((pSVar8 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar8,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
LAB_180632b3d:
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar8;
    if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
    pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
    pSVar8 = (System_String_o *)System_String__Concat(pSVar9,STR___2705950,pSVar8,STR___27058c8,0);
  }
  else {
    if (iVar2 == 4) {
      pUVar11 = (__this->fields).orderremainTimeTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR____________26ef0b8 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR____________26ef0b8,(((pSVar5->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pSVar5->m_Items[0] = STR____________26ef0b8;
        if ((pLVar4 != (LanguageTools_o *)0x0) &&
           (pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
           pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
          pUVar12 = pUVar11->klass;
          goto LAB_180632c14;
        }
      }
      goto LAB_180632c83;
    }
    iVar2 = (_orderInfo->fields)._afterscore;
    if (iVar2 == 1) {
      pUVar11 = (__this->fields).orderremainTimeTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR_____2711230 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar5->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pSVar5->m_Items[0] = STR_____2711230;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            if ((STR____2722bc8 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR____2722bc8,(((pSVar5->obj).klass)->_1).element_class),
               lVar7 == 0)) {
              uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar3,0);
            }
            pSVar5->m_Items[0] = STR____2722bc8;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              pSVar8 = (System_String_o *)
                       System_String__Concat
                                 (pSVar8,STR___color__009400__26ee360,pSVar9,STR___color___26ee4d0,0
                                 );
              if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                pUVar12 = pUVar11->klass;
                goto LAB_180632c14;
              }
            }
          }
        }
      }
      goto LAB_180632c83;
    }
    pUVar11 = (__this->fields).orderremainTimeTxt;
    if (iVar2 == -1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((STR_____2711230 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar5->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar5->m_Items[0] = STR_____2711230;
      if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
      pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((STR____2722370 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2722370,(((pSVar5->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar5->m_Items[0] = STR____2722370;
      if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
      pSVar9 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      pSVar8 = (System_String_o *)
               System_String__Concat
                         (pSVar8,STR___color__BA0000__26eeef8,pSVar9,STR___color___26ee4d0,0);
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((STR_____2711230 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar5->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar5->m_Items[0] = STR_____2711230;
      if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
      pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 == (System_Object_array *)0x0) goto LAB_180632c83;
      if ((STR____2722428 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2722428,(((pSVar5->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar5->m_Items[0] = STR____2722428;
      if (pLVar4 == (LanguageTools_o *)0x0) goto LAB_180632c83;
      pSVar9 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      pSVar8 = (System_String_o *)
               System_String__Concat
                         (pSVar8,STR___color__ADADAD__26ef688,pSVar9,STR___color___26ee4d0,0);
    }
  }
  if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
    pUVar12 = pUVar11->klass;
LAB_180632c14:
                    /* WARNING: Could not recover jumptable at 0x000180632c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar12->vtable)._75_set_text.methodPtr)
              (pUVar11,pSVar8,(pUVar12->vtable)._75_set_text.method);
    return;
  }
LAB_180632c83:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


