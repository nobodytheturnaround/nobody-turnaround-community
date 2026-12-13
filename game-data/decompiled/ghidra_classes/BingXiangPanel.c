// ==== BingXiangPanel$$HidePanel @ 1806e7e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel__HidePanel(BingXiangPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4181 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcac8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4181 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR____foodAmount_26d8bc8,0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa8,(MethodInfo *)0x0);
  return;
}


// ==== BingXiangPanel$$ShowPanel @ 1806e7ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel__ShowPanel
               (BingXiangPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  HomeSystem_o *pHVar3;
  HomeModel_o *__this_00;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined8 *puVar7;
  int32_t iVar8;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  int32_t local_res10 [2];
  
  if (DAT_1826c4196 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcae0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcae4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4196 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pHVar3 = (pFVar2->fields).GetHomeSystem, pHVar3 != (HomeSystem_o *)0x0)) &&
     (__this_00 = (pHVar3->fields).model, __this_00 != (HomeModel_o *)0x0)) {
    iVar8 = HomeModel__GetBingXiangShiWuManZuGan(__this_00,(MethodInfo *)0x0);
    (__this->fields).gratification = iVar8;
    (__this->fields).count = 0;
    BingXiangPanel__ShowFoodAmountPanel(__this,0,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).gratificationText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_______2710080 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_______2710080,(((pars->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pars->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pars->m_Items[0] = STR_______2710080;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        local_res10[0] = (__this->fields).gratification;
        uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar11 = System_String__Concat(pSVar10,STR___2710a28,uVar11,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar11,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar5 = (__this->fields).AddBtn;
          if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar6 = (pUVar5->fields).m_OnClick,
             pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
            pUVar5 = (__this->fields).AddBtn;
            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar6 = (pUVar5->fields).m_OnClick;
              lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar7 = Method_BingXiangPanel_OnClickAdd__;
              *(undefined8 *)(lVar9 + 0x10) = *Method_BingXiangPanel_OnClickAdd__;
              *(undefined8 **)(lVar9 + 0x28) = puVar7;
              *(BingXiangPanel_o **)(lVar9 + 0x20) = __this;
              if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar9,0);
                pUVar5 = (__this->fields).EatBtn;
                if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar6 = (pUVar5->fields).m_OnClick,
                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                  pUVar5 = (__this->fields).EatBtn;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar6 = (pUVar5->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar7 = Method_BingXiangPanel_OnClickEat__;
                    *(undefined8 *)(lVar9 + 0x10) = *Method_BingXiangPanel_OnClickEat__;
                    *(undefined8 **)(lVar9 + 0x28) = puVar7;
                    *(BingXiangPanel_o **)(lVar9 + 0x20) = __this;
                    if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar9,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanel$$get_unitMoney @ 1806e81c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BingXiangPanel__get_unitMoney(BingXiangPanel_o *__this,MethodInfo *method)

{
  return ((__this->fields).countMax - (__this->fields).count) * (__this->fields).unitPrice;
}


// ==== BingXiangPanel$$ShowFoodAmountPanel @ 1806e81d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel__ShowFoodAmountPanel
               (BingXiangPanel_o *__this,int32_t _length,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  UnityEngine_UI_Image_array *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar8 = 0;
  pUVar9 = (__this->fields).foodAmountArr;
  if (pUVar9 != (UnityEngine_UI_Image_array *)0x0) {
    do {
      if ((int)pUVar9->max_length <= (int)uVar8) {
        pUVar3 = (__this->fields).AddBtn;
        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar3);
          iVar1 = (__this->fields).countMax;
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,_length < iVar1);
            pUVar3 = (__this->fields).EatBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(pUVar3);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar6,0 < _length);
                pUVar4 = (__this->fields).gratificationTipsText;
                if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(pUVar4);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6,_length == 0);
                    pUVar2 = (__this->fields).gratificationTipsImg;
                    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar5 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cda70 = pcVar5;
                      }
                      lVar6 = (*DAT_1826cda70)(pUVar2);
                      if (lVar6 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826ccce0 = pcVar5;
                        }
                        (*DAT_1826ccce0)(lVar6,_length == 0);
                        pUVar4 = (__this->fields).gratificationText;
                        if (_length < 1) {
                          fVar10 = (__this->fields).graycolor.fields.r;
                          fVar11 = (__this->fields).graycolor.fields.g;
                          fVar12 = (__this->fields).graycolor.fields.b;
                          fVar13 = (__this->fields).graycolor.fields.a;
                        }
                        else {
                          fVar10 = (__this->fields).greencolor.fields.r;
                          fVar11 = (__this->fields).greencolor.fields.g;
                          fVar12 = (__this->fields).greencolor.fields.b;
                          fVar13 = (__this->fields).greencolor.fields.a;
                        }
                        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                          local_18 = fVar10;
                          fStack_14 = fVar11;
                          fStack_10 = fVar12;
                          fStack_c = fVar13;
                          (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar4,&local_18,(pUVar4->klass->vtable)._23_set_color.method);
                          pUVar2 = (__this->fields).gratificationImg;
                          if (_length < 1) {
                            fVar10 = (__this->fields).graycolor.fields.r;
                            fVar11 = (__this->fields).graycolor.fields.g;
                            fVar12 = (__this->fields).graycolor.fields.b;
                            fVar13 = (__this->fields).graycolor.fields.a;
                          }
                          else {
                            fVar10 = (__this->fields).greencolor.fields.r;
                            fVar11 = (__this->fields).greencolor.fields.g;
                            fVar12 = (__this->fields).greencolor.fields.b;
                            fVar13 = (__this->fields).greencolor.fields.a;
                          }
                          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                            local_18 = fVar10;
                            fStack_14 = fVar11;
                            fStack_10 = fVar12;
                            fStack_c = fVar13;
                            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                      (pUVar2,&local_18,(pUVar2->klass->vtable)._23_set_color.method
                                      );
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      if (pUVar9 == (UnityEngine_UI_Image_array *)0x0) break;
      if ((uint)pUVar9->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar2 = pUVar9->m_Items[(int)uVar8];
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdea0 = pcVar5;
      }
      (*DAT_1826cdea0)(pUVar2);
      pUVar9 = (__this->fields).foodAmountArr;
      uVar8 = uVar8 + 1;
    } while (pUVar9 != (UnityEngine_UI_Image_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanel$$OnClickEat @ 1806e85d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel__OnClickEat(BingXiangPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  undefined8 *puVar3;
  Il2CppClass *pIVar4;
  FoodConfig_o *pFVar5;
  Il2CppObject *pIVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 local_res8 [2];
  
  if (DAT_1826c421a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcad8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcadc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c421a = '\x01';
  }
  pIVar4 = (Il2CppClass *)FUN_18011e230(BingXiangPanel_<>c__DisplayClass20_0_TypeInfo);
  iVar11 = (__this->fields).count;
  if (iVar11 == 0) {
    return;
  }
  iVar11 = iVar11 + -1;
  (__this->fields).count = iVar11;
  BingXiangPanel__ShowFoodAmountPanel(__this,iVar11,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) &&
     (pFVar5 = FrameWork_DataManager__GetFoodConfig
                         (__this_00,(__this->fields).foodID,(MethodInfo *)0x0),
     pIVar4 != (Il2CppClass *)0x0)) {
    (pIVar4->_1).name = (char *)pFVar5;
    pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_BingXiangPanel_<>c__DisplayClass20_0_<OnClickEat>b__0__;
    pIVar6[1].klass = (Il2CppClass *)*Method_BingXiangPanel_<>c__DisplayClass20_0_<OnClickEat>b__0__
    ;
    pIVar6[2].monitor = puVar3;
    pIVar6[2].klass = pIVar4;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar2->fields).m_MessageManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 0xb;
      pIVar8 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar7 != (System_Object_array *)0x0) {
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar7->m_Items[0] = pIVar8;
        iVar1 = (__this->fields).gratification;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar8 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar10);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pSVar7->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar7->m_Items[1] = pIVar8;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pSVar7,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar2->fields).m_UIManager;
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            pIVar8 = (Il2CppObject *)(pIVar4->_1).name;
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[0] = pIVar8;
              lVar9 = FUN_18011e180(pIVar6,(((pSVar7->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)pSVar7->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar7->m_Items[1] = pIVar6;
              if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_02,0x2b,false,pSVar7,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanel$$OnClickAdd @ 1806e8910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel__OnClickAdd(BingXiangPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  undefined8 *puVar6;
  System_Object_array *objs;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_00;
  int local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c41b6 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcad0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcad4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b6 = '\x01';
  }
  iVar1 = (__this->fields).count;
  iVar2 = (__this->fields).countMax;
  if (iVar1 != iVar2) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1806e8ca6;
    if ((float)((iVar2 - iVar1) * (__this->fields).unitPrice) <= (pPVar5->fields)._money) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_1806e8ca6;
      if ((STR__________0_______26d8ea0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR__________0_______26d8ea0,
                                (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar8->m_Items[0] = STR__________0_______26d8ea0;
      local_res8[0] =
           ((__this->fields).countMax - (__this->fields).count) * (__this->fields).unitPrice;
      pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar11,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar8->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar8->m_Items[1] = pIVar11;
      if ((pLVar7 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_1806e8ca6;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)objs->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar10;
      pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_BingXiangPanel_<OnClickAdd>b__21_0__;
      pIVar11[1].klass = (Il2CppClass *)*Method_BingXiangPanel_<OnClickAdd>b__21_0__;
      pIVar11[2].monitor = puVar6;
      pIVar11[2].klass = (Il2CppClass *)__this;
      lVar9 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
      if (lVar9 == 0) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      objs->m_Items[1] = pIVar11;
      if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1806e8ca6;
    }
    else {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
LAB_1806e8ca6:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR________2706ae8,(((pSVar8->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar8->m_Items[0] = STR________2706ae8;
      if ((pLVar7 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_1806e8ca6;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)objs->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar10;
      if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1806e8ca6;
    }
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
  }
  return;
}


// ==== BingXiangPanel$$.ctor @ 1806e8d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel___ctor(BingXiangPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = _UNK_18236734c;
  fVar7 = _UNK_182367348;
  fVar6 = _UNK_182367344;
  fVar5 = _DAT_182367340;
  fVar4 = _UNK_18236719c;
  fVar3 = _UNK_182367198;
  fVar2 = _UNK_182367194;
  fVar1 = _DAT_182367190;
  (__this->fields).greencolor.fields.r = _DAT_182367190;
  (__this->fields).greencolor.fields.g = fVar2;
  (__this->fields).greencolor.fields.b = fVar3;
  (__this->fields).greencolor.fields.a = fVar4;
  (__this->fields).unitPrice = 0x14;
  (__this->fields).graycolor.fields.r = fVar5;
  (__this->fields).graycolor.fields.g = fVar6;
  (__this->fields).graycolor.fields.b = fVar7;
  (__this->fields).graycolor.fields.a = fVar8;
  (__this->fields).countMax = 5;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(fVar1,0);
  return;
}


// ==== BingXiangPanel$$<OnClickAdd>b__21_0 @ 1806e8da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel__<OnClickAdd>b__21_0(BingXiangPanel_o *__this,MethodInfo *method)

{
  int32_t _length;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c41d0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcae8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcaec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[0] = pIVar2;
      local_res18[0] =
           ((__this->fields).countMax - (__this->fields).count) * (__this->fields).unitPrice;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar5 = STR___0__2732c30;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      pIVar2 = (Il2CppObject *)System_String__FormatHelper(0,uVar5,&local_28);
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[1] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        _length = (__this->fields).countMax;
        (__this->fields).count = _length;
        BingXiangPanel__ShowFoodAmountPanel(__this,_length,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangPanel.<>c__DisplayClass20_0$$<OnClickEat>b__0 @ 1806e8fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangPanel_<>c__DisplayClass20_0__<OnClickEat>b__0
               (BingXiangPanel___c__DisplayClass20_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FoodConfig_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar9;
  char cVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c419d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c419d = '\x01';
  }
  pFVar2 = (__this->fields).fc;
  if (pFVar2 == (FoodConfig_o *)0x0) {
    return;
  }
  if ((pFVar2->fields).emotion != 0) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e945f;
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 2;
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_1806e945f;
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    pFVar2 = (__this->fields).fc;
    if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_1806e945f;
    iVar1 = (pFVar2->fields).emotion;
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[1] = pIVar12;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806e945f;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pSVar8 = (pPVar7->fields).activeFoodList;
    pFVar2 = (__this->fields).fc;
    if ((pFVar2 != (FoodConfig_o *)0x0) && (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)
       ) {
      cVar10 = FUN_180002540(pSVar8,(pFVar2->fields).foodid);
      if (cVar10 != '\0') {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0 &&
             (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
        pSVar8 = (pPVar7->fields).activeFoodList;
        pFVar2 = (__this->fields).fc;
        if ((pFVar2 != (FoodConfig_o *)0x0) &&
           (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar8,(pFVar2->fields).foodid);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_MessageManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = pIVar12;
              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar4,0x139d,pSVar11,(MethodInfo *)0x0);
                pFVar2 = (__this->fields).fc;
                if (pFVar2 != (FoodConfig_o *)0x0) {
                  if ((pFVar2->fields).CityCollect < 1) {
                    return;
                  }
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar3->fields).m_UIManager;
                    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                    pFVar2 = (__this->fields).fc;
                    if (pFVar2 != (FoodConfig_o *)0x0) {
                      local_res8[0] = (pFVar2->fields).CityCollect;
                      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[0] = pIVar12;
                        local_res8[0] = 1;
                        pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((uint)pSVar11->max_length < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[1] = pIVar12;
                        pFVar2 = (__this->fields).fc;
                        if (pFVar2 != (FoodConfig_o *)0x0) {
                          pSVar9 = (pFVar2->fields).name;
                          if ((pSVar9 != (System_String_o *)0x0) &&
                             (lVar13 = FUN_18011e180(pSVar9,(((pSVar11->obj).klass)->_1).
                                                            element_class), lVar13 == 0)) {
                            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          if ((uint)pSVar11->max_length < 3) {
                            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          pSVar11->m_Items[2] = (Il2CppObject *)pSVar9;
                          pFVar2 = (__this->fields).fc;
                          if (pFVar2 != (FoodConfig_o *)0x0) {
                            local_res8[0] = (pFVar2->fields).foodid;
                            pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                            if ((pIVar12 != (Il2CppObject *)0x0) &&
                               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                               element_class), lVar13 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((uint)pSVar11->max_length < 4) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar11->m_Items[3] = pIVar12;
                            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ShowCatchTopUI
                                        (__this_00,0x68,true,pSVar11,(MethodInfo *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806e945f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


