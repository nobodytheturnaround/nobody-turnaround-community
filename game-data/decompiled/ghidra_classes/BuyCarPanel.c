// ==== BuyCarPanel$$OnWillShowPanel @ 1808778d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel__OnWillShowPanel(BuyCarPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  BuyCarPanelViewCom_o *pBVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a8b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd738 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd73c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8b = '\x01';
  }
  pBVar4 = (BuyCarPanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).viewcom = pBVar4;
  if (pBVar4 != (BuyCarPanelViewCom_o *)0x0) {
    pUVar5 = BuyCarPanelViewCom__get_UDCloseBtn_Button(pBVar4,(MethodInfo *)0x0);
    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
       ((pUVar5->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners();
      pBVar4 = (__this->fields).viewcom;
      if (pBVar4 != (BuyCarPanelViewCom_o *)0x0) {
        pUVar5 = BuyCarPanelViewCom__get_UDCloseBtn_Button(pBVar4,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar1 = (pUVar5->fields).m_OnClick;
          if ((((BuyCarPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyCarPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar6 = BuyCarPanel_<>c_TypeInfo->static_fields->__9__5_0;
          if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((BuyCarPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((BuyCarPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar2 = (Il2CppObject *)BuyCarPanel_<>c_TypeInfo->static_fields->__9;
            pUVar6 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar3 = Method_BuyCarPanel_<>c_<OnWillShowPanel>b__5_0__;
            (pUVar6->fields).super.super.method_ptr =
                 *Method_BuyCarPanel_<>c_<OnWillShowPanel>b__5_0__;
            (pUVar6->fields).super.super.method = (intptr_t)piVar3;
            (pUVar6->fields).super.super.m_target = pIVar2;
            BuyCarPanel_<>c_TypeInfo->static_fields->__9__5_0 = pUVar6;
          }
          if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar1,pUVar6,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyCarPanel$$HidePanel @ 180877a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel__HidePanel(BuyCarPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4a7d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd730 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a7d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa7,(MethodInfo *)0x0);
  return;
}


// ==== BuyCarPanel$$ShowPanel @ 180877b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel__ShowPanel(BuyCarPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  BuyCarPanelViewCom_o *pBVar3;
  void *pvVar4;
  ResTools_o *__this_01;
  FrameWork_PlayerManager_o *pFVar5;
  Il2CppClass *__this_02;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  intptr_t *piVar7;
  undefined8 *puVar8;
  char cVar9;
  bool bVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  ItemCarConfig_o *pIVar13;
  UnityEngine_UI_Text_o *pUVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  UnityEngine_UI_Image_o *t;
  System_Action_Sprite__o *action;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_GameObject_o *pUVar20;
  UnityEngine_UI_Button_o *pUVar21;
  Il2CppObject *pIVar22;
  int32_t local_res20 [2];
  
  if (DAT_1826c4a7c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd740 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd744 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a7c = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(BuyCarPanel_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar11 != (Il2CppObject *)0x0) {
    pIVar11[1].klass = (Il2CppClass *)__this;
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
    if (objs != (System_Object_array *)0x0) {
      if (objs->max_length == 0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar11 = STR_____________270b440;
      }
      else {
        if ((int)objs->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pIVar1 = objs->m_Items[0];
        pIVar22 = (Il2CppObject *)0x0;
        if ((pIVar1 != (Il2CppObject *)0x0) && (pIVar1->klass == (Il2CppClass *)string_TypeInfo)) {
          pIVar22 = pIVar1;
        }
        uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar9 = System_Number__TryParseInt32(pIVar22,7,uVar12,&(__this->fields).curCarId,0);
        if (cVar9 != '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_DataManager,
             __this_00 != (FrameWork_DataManager_o *)0x0)) {
            pIVar13 = FrameWork_DataManager__GetCarConfig
                                (__this_00,(__this->fields).curCarId,(MethodInfo *)0x0);
            pIVar11[2].monitor = pIVar13;
            if (pIVar13 == (ItemCarConfig_o *)0x0) {
              local_res20[0] = (__this->fields).curCarId;
              uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
              pIVar11 = (Il2CppObject *)
                        System_String__Format(STR______ID____0___________270b6c8,uVar12,0);
              if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Log_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              goto LAB_1808784fe;
            }
            pBVar3 = (__this->fields).viewcom;
            if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
              pUVar14 = BuyCarPanelViewCom__get_UDCarName_Text(pBVar3,(MethodInfo *)0x0);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if ((pIVar11[2].monitor != (void *)0x0) &&
                 (pIVar1 = *(Il2CppObject **)((longlong)pIVar11[2].monitor + 0x18),
                 pSVar16 != (System_Object_array *)0x0)) {
                if ((pIVar1 != (Il2CppObject *)0x0) &&
                   (lVar17 = FUN_18011e180(pIVar1,(((pSVar16->obj).klass)->_1).element_class),
                   lVar17 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar16->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar16->m_Items[0] = pIVar1;
                if ((pLVar15 != (LanguageTools_o *)0x0) &&
                   (LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                   pUVar14 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14);
                  pBVar3 = (__this->fields).viewcom;
                  if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
                    pUVar14 = BuyCarPanelViewCom__get_UDCarDesc_Text(pBVar3,(MethodInfo *)0x0);
                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if ((pIVar11[2].monitor != (void *)0x0) &&
                       (pIVar1 = *(Il2CppObject **)((longlong)pIVar11[2].monitor + 0x70),
                       pSVar16 != (System_Object_array *)0x0)) {
                      if ((pIVar1 != (Il2CppObject *)0x0) &&
                         (lVar17 = FUN_18011e180(pIVar1,(((pSVar16->obj).klass)->_1).element_class),
                         lVar17 == 0)) {
                        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      if ((int)pSVar16->max_length == 0) {
                        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      pSVar16->m_Items[0] = pIVar1;
                      if ((pLVar15 != (LanguageTools_o *)0x0) &&
                         (LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                         pUVar14 != (UnityEngine_UI_Text_o *)0x0)) {
                        (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14);
                        pBVar3 = (__this->fields).viewcom;
                        if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
                          pUVar14 = BuyCarPanelViewCom__get_UDCarPrice_Text
                                              (pBVar3,(MethodInfo *)0x0);
                          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar16 != (System_Object_array *)0x0) {
                            if ((STR____2711a58 != (Il2CppObject *)0x0) &&
                               (lVar17 = FUN_18011e180(STR____2711a58,
                                                       (((pSVar16->obj).klass)->_1).element_class),
                               lVar17 == 0)) {
                              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            if ((int)pSVar16->max_length == 0) {
                              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            pSVar16->m_Items[0] = STR____2711a58;
                            if (pLVar15 != (LanguageTools_o *)0x0) {
                              pSVar18 = LanguageTools__GetLanguage
                                                  (pLVar15,pSVar16,(MethodInfo *)0x0);
                              if (pIVar11[2].monitor != (void *)0x0) {
                                local_res20[0] = *(int32_t *)((longlong)pIVar11[2].monitor + 0x20);
                                uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
                                System_String__Format(STR__0___1__26f5360,pSVar18,uVar12,0);
                                if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14);
                                  pBVar3 = (__this->fields).viewcom;
                                  if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
                                    pUVar14 = BuyCarPanelViewCom__get_UDCarpurchase_Text
                                                        (pBVar3,(MethodInfo *)0x0);
                                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar16 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    if (pSVar16 != (System_Object_array *)0x0) {
                                      if ((STR_____270b570 != (Il2CppObject *)0x0) &&
                                         (lVar17 = FUN_18011e180(STR_____270b570,
                                                                 (((pSVar16->obj).klass)->_1).
                                                                 element_class), lVar17 == 0)) {
                                        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar12,0);
                                      }
                                      if ((int)pSVar16->max_length == 0) {
                                        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar12,0);
                                      }
                                      pSVar16->m_Items[0] = STR_____270b570;
                                      if (pLVar15 != (LanguageTools_o *)0x0) {
                                        pSVar18 = LanguageTools__GetLanguage
                                                            (pLVar15,pSVar16,(MethodInfo *)0x0);
                                        if (pIVar11[2].monitor != (void *)0x0) {
                                          local_res20[0] =
                                               *(int32_t *)((longlong)pIVar11[2].monitor + 0x24);
                                          uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
                                          System_String__Format
                                                    (STR__0___1__26f5360,pSVar18,uVar12,0);
                                          if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar14);
                                            pBVar3 = (__this->fields).viewcom;
                                            if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
                                              pUVar14 = BuyCarPanelViewCom__get_UDCarInsureFees_Text
                                                                  (pBVar3,(MethodInfo *)0x0);
                                              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar16 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar16 != (System_Object_array *)0x0) {
                                                if ((STR____270b298 != (Il2CppObject *)0x0) &&
                                                   (lVar17 = FUN_18011e180(STR____270b298,
                                                                           (((pSVar16->obj).klass)->
                                                                           _1).element_class),
                                                   lVar17 == 0)) {
                                                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar12,0);
                                                }
                                                if ((int)pSVar16->max_length == 0) {
                                                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar12,0);
                                                }
                                                pSVar16->m_Items[0] = STR____270b298;
                                                if (pLVar15 != (LanguageTools_o *)0x0) {
                                                  pSVar18 = LanguageTools__GetLanguage
                                                                      (pLVar15,pSVar16,
                                                                       (MethodInfo *)0x0);
                                                  if (pIVar11[2].monitor != (void *)0x0) {
                                                    local_res20[0] =
                                                         *(int32_t *)
                                                          ((longlong)pIVar11[2].monitor + 0x28);
                                                    uVar12 = FUN_18011de60(int_TypeInfo,local_res20)
                                                    ;
                                                    System_String__Format
                                                              (STR__0___1__26f5360,pSVar18,uVar12,0)
                                                    ;
                                                    if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar14->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar14);
                                                      pvVar4 = pIVar11[2].monitor;
                                                      if (pvVar4 != (void *)0x0) {
                                                        *(int *)&pIVar11[1].monitor =
                                                             *(int *)((longlong)pvVar4 + 0x28) +
                                                             *(int *)((longlong)pvVar4 + 0x24) +
                                                             *(int *)((longlong)pvVar4 + 0x20);
                                                        pBVar3 = (__this->fields).viewcom;
                                                        if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
                                                          pUVar14 = 
                                                  BuyCarPanelViewCom__get_UTotalPrice_Text
                                                            (pBVar3,(MethodInfo *)0x0);
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar16 != (System_Object_array *)0x0) {
                                                    if ((STR____270ac40 != (Il2CppObject *)0x0) &&
                                                       (lVar17 = FUN_18011e180(STR____270ac40,
                                                                               (((pSVar16->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar17 == 0)) {
                                                      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar12,0);
                                                    }
                                                    if ((int)pSVar16->max_length == 0) {
                                                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar12,0);
                                                    }
                                                    pSVar16->m_Items[0] = STR____270ac40;
                                                    if (pLVar15 != (LanguageTools_o *)0x0) {
                                                      pSVar18 = LanguageTools__GetLanguage
                                                                          (pLVar15,pSVar16,
                                                                           (MethodInfo *)0x0);
                                                      local_res20[0] =
                                                           *(int32_t *)&pIVar11[1].monitor;
                                                      uVar12 = FUN_18011de60(int_TypeInfo,
                                                                             local_res20);
                                                      uVar12 = System_String__Format
                                                                         (STR__0___1__26f5360,
                                                                          pSVar18,uVar12,0);
                                                      if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar14->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar14,uVar12,
                                                                     (pUVar14->klass->vtable).
                                                                     _75_set_text.method);
                                                        pBVar3 = (__this->fields).viewcom;
                                                        if (pBVar3 != (BuyCarPanelViewCom_o *)0x0) {
                                                          t = 
                                                  BuyCarPanelViewCom__get_UDCarIcon_Image
                                                            (pBVar3,(MethodInfo *)0x0);
                                                  Extension__SetEnable<Bloom>
                                                            ((
                                                  UnityStandardAssets_ImageEffects_Bloom_o *)t,false
                                                  ,Method_Extension_SetEnable<Image>__);
                                                  pFVar2 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                                    __this_01 = (pFVar2->fields).m_ResTools;
                                                    if (pIVar11[2].monitor != (void *)0x0) {
                                                      local_res20[0] =
                                                           *(int32_t *)
                                                            ((longlong)pIVar11[2].monitor + 0x10);
                                                      uVar12 = FUN_18011de60(int_TypeInfo,
                                                                             local_res20);
                                                      pSVar18 = (System_String_o *)
                                                                System_String__Concat
                                                                          (STR_car__270c288,uVar12,0
                                                                          );
                                                      action = (System_Action_Sprite__o *)
                                                               FUN_18011e230(
                                                  System_Action<Sprite>_TypeInfo);
                                                  piVar7 = 
                                                  Method_BuyCarPanel_<>c__DisplayClass8_0_<ShowPanel>b__0__
                                                  ;
                                                  (action->fields).super.super.method_ptr =
                                                       *
                                                  Method_BuyCarPanel_<>c__DisplayClass8_0_<ShowPanel>b__0__
                                                  ;
                                                  (action->fields).super.super.method =
                                                       (intptr_t)piVar7;
                                                  (action->fields).super.super.m_target = pIVar11;
                                                  if (__this_01 != (ResTools_o *)0x0) {
                                                    ResTools__LoadSprite
                                                              (__this_01,pSVar18,action,
                                                               (MethodInfo *)0x0);
                                                    pFVar2 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar2 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar5 = (pFVar2->fields).m_PlayerManager
                                                          , pFVar5 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) {
                                                      __this_02 = (Il2CppClass *)
                                                                  (pFVar5->fields).GetCarSystem;
                                                      pIVar11[2].klass = __this_02;
                                                      if (__this_02 != (Il2CppClass *)0x0) {
                                                        bVar10 = CarSystem__isHaveThisCar
                                                                           ((CarSystem_o *)__this_02
                                                                            ,(__this->fields).
                                                                             curCarId,
                                                                            (MethodInfo *)0x0);
                                                        pBVar3 = (__this->fields).viewcom;
                                                        if (bVar10) {
                                                          if ((pBVar3 != (BuyCarPanelViewCom_o *)0x0
                                                              ) && (pUVar19 = 
                                                  BuyCarPanelViewCom__get_UBuyButton_Transform
                                                            (pBVar3,(MethodInfo *)0x0),
                                                  pUVar19 != (UnityEngine_Transform_o *)0x0)) {
                                                    pUVar20 = (UnityEngine_GameObject_o *)
                                                                                                                            
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar19);
                                                  Extension__SetVisable
                                                            (pUVar20,false,(MethodInfo *)0x0);
                                                  if (((__this->fields).loanBtn !=
                                                       (UnityEngine_UI_Button_o *)0x0) &&
                                                     (lVar17 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (), lVar17 != 0)) {
                                                    UnityEngine_GameObject__SetActive(lVar17);
                                                    pBVar3 = (__this->fields).viewcom;
                                                    if ((pBVar3 != (BuyCarPanelViewCom_o *)0x0) &&
                                                       (pUVar19 = 
                                                  BuyCarPanelViewCom__get_UBuyFlag_Transform
                                                            (pBVar3,(MethodInfo *)0x0),
                                                  pUVar19 != (UnityEngine_Transform_o *)0x0)) {
                                                    pUVar20 = (UnityEngine_GameObject_o *)
                                                                                                                            
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar19,0);
                                                  Extension__SetVisable
                                                            (pUVar20,true,(MethodInfo *)0x0);
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else if ((pBVar3 != (BuyCarPanelViewCom_o *)0x0)
                                                          && (pUVar19 = 
                                                  BuyCarPanelViewCom__get_UBuyFlag_Transform
                                                            (pBVar3,(MethodInfo *)0x0),
                                                  pUVar19 != (UnityEngine_Transform_o *)0x0)) {
                                                    pUVar20 = (UnityEngine_GameObject_o *)
                                                                                                                            
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar19);
                                                  Extension__SetVisable
                                                            (pUVar20,false,(MethodInfo *)0x0);
                                                  pBVar3 = (__this->fields).viewcom;
                                                  if ((pBVar3 != (BuyCarPanelViewCom_o *)0x0) &&
                                                     (pUVar19 = 
                                                  BuyCarPanelViewCom__get_UBuyButton_Transform
                                                            (pBVar3,(MethodInfo *)0x0),
                                                  pUVar19 != (UnityEngine_Transform_o *)0x0)) {
                                                    pUVar20 = (UnityEngine_GameObject_o *)
                                                                                                                            
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar19,0);
                                                  Extension__SetVisable
                                                            (pUVar20,true,(MethodInfo *)0x0);
                                                  pBVar3 = (__this->fields).viewcom;
                                                  if (((pBVar3 != (BuyCarPanelViewCom_o *)0x0) &&
                                                      (pUVar21 = 
                                                  BuyCarPanelViewCom__get_UBuyButton_Button
                                                            (pBVar3,(MethodInfo *)0x0),
                                                  pUVar21 != (UnityEngine_UI_Button_o *)0x0)) &&
                                                  ((pUVar21->fields).m_OnClick !=
                                                   (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            ();
                                                  pBVar3 = (__this->fields).viewcom;
                                                  if ((pBVar3 != (BuyCarPanelViewCom_o *)0x0) &&
                                                     (pUVar21 = 
                                                  BuyCarPanelViewCom__get_UBuyButton_Button
                                                            (pBVar3,(MethodInfo *)0x0),
                                                  pUVar21 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar6 = (pUVar21->fields).m_OnClick;
                                                    lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = 
                                                  Method_BuyCarPanel_<>c__DisplayClass8_0_<ShowPanel>b__1__
                                                  ;
                                                  *(undefined8 *)(lVar17 + 0x10) =
                                                       *
                                                  Method_BuyCarPanel_<>c__DisplayClass8_0_<ShowPanel>b__1__
                                                  ;
                                                  *(undefined8 **)(lVar17 + 0x28) = puVar8;
                                                  *(Il2CppObject **)(lVar17 + 0x20) = pIVar11;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar17,0);
                                                    pUVar21 = (__this->fields).loanBtn;
                                                    if ((pUVar21 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar6 = (pUVar21->fields).m_OnClick,
                                                          pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar21 = (__this->fields).loanBtn;
                                                  if (pUVar21 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar21->fields).m_OnClick;
                                                    lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = 
                                                  Method_BuyCarPanel_<>c__DisplayClass8_0_<ShowPanel>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar17 + 0x10) =
                                                       *
                                                  Method_BuyCarPanel_<>c__DisplayClass8_0_<ShowPanel>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar17 + 0x28) = puVar8;
                                                  *(Il2CppObject **)(lVar17 + 0x20) = pIVar11;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar17,0);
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
          goto LAB_18087857e;
        }
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar11 = STR__________270b1d8;
      }
LAB_1808784fe:
      Log__Error(pIVar11,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18087857e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyCarPanel.<>c$$.cctor @ 180878650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel_<>c___cctor(MethodInfo *method)

{
  BuyCarPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4aad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aad = '\x01';
  }
  pBVar1 = (BuyCarPanel___c_o *)FUN_18011e230(BuyCarPanel_<>c_TypeInfo);
  BuyCarPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyCarPanel.<>c$$<OnWillShowPanel>b__5_0 @ 1808786d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel_<>c__<OnWillShowPanel>b__5_0(BuyCarPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4a60 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a60 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,7,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyCarPanel.<>c__DisplayClass8_0$$<ShowPanel>b__0 @ 1808787c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel_<>c__DisplayClass8_0__<ShowPanel>b__0
               (BuyCarPanel___c__DisplayClass8_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  BuyCarPanel_o *pBVar1;
  BuyCarPanelViewCom_o *pBVar2;
  char cVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a74 = '\x01';
  }
  pBVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pBVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pBVar1 = (__this->fields).__4__this;
  if (((pBVar1 != (BuyCarPanel_o *)0x0) &&
      (pBVar2 = (pBVar1->fields).viewcom, pBVar2 != (BuyCarPanelViewCom_o *)0x0)) &&
     (pUVar4 = BuyCarPanelViewCom__get_UDCarIcon_Image(pBVar2,(MethodInfo *)0x0),
     pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar4,s,0);
    pBVar1 = (__this->fields).__4__this;
    if ((pBVar1 != (BuyCarPanel_o *)0x0) &&
       (pBVar2 = (pBVar1->fields).viewcom, pBVar2 != (BuyCarPanelViewCom_o *)0x0)) {
      pUVar4 = BuyCarPanelViewCom__get_UDCarIcon_Image(pBVar2,(MethodInfo *)0x0);
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)pUVar4,true,
                 Method_Extension_SetEnable<Image>__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyCarPanel.<>c__DisplayClass8_0$$<ShowPanel>b__1 @ 1808788d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel_<>c__DisplayClass8_0__<ShowPanel>b__1
               (BuyCarPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  CarSystem_o *pCVar6;
  MyCarsModel_o *pMVar7;
  System_Collections_Generic_List_CarInfo__o *pSVar8;
  BuyCarPanel_o *pBVar9;
  FrameWork_MessageManager_o *__this_01;
  TrafficSystem_o *pTVar10;
  ItemCarConfig_o *pIVar11;
  undefined4 uVar12;
  bool bVar13;
  System_Object_array *pSVar14;
  Il2CppObject *pIVar15;
  longlong lVar16;
  undefined8 uVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  int32_t iVar21;
  FrameWork_UIManager_o *__this_02;
  float fVar22;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4a78 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a78 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
        (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)))) goto LAB_180878fda;
    fVar22 = (float)(__this->fields).totalPrice;
    pfVar1 = &(pPVar5->fields)._money;
    if (*pfVar1 <= fVar22 && fVar22 != *pfVar1) {
      __this_02 = (pFVar3->fields).m_UIManager;
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar19 == (System_Object_array *)0x0) goto LAB_180878fda;
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR________2706ae8,(((pSVar19->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar19->m_Items[0] = STR________2706ae8;
      if ((pLVar18 == (LanguageTools_o *)0x0) ||
         (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
         pSVar14 == (System_Object_array *)0x0)) goto LAB_180878fda;
      if ((pSVar20 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar20,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
    }
    else {
      pCVar6 = (__this->fields).carSystem;
      if (((pCVar6 == (CarSystem_o *)0x0) ||
          (pMVar7 = (pCVar6->fields).model, pMVar7 == (MyCarsModel_o *)0x0)) ||
         (pSVar8 = (pMVar7->fields).myholdCarList,
         pSVar8 == (System_Collections_Generic_List_CarInfo__o *)0x0)) goto LAB_180878fda;
      if ((pSVar8->fields)._size < 3) {
        bVar13 = CarSystem__IsHaveLoanTask(pCVar6,(MethodInfo *)0x0);
        if (!bVar13) {
          pCVar6 = (__this->fields).carSystem;
          pBVar9 = (__this->fields).__4__this;
          if ((pBVar9 == (BuyCarPanel_o *)0x0) || (pCVar6 == (CarSystem_o *)0x0))
          goto LAB_180878fda;
          CarSystem__ToBuyCar(pCVar6,(pBVar9->fields).curCarId,false,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180878fda;
          __this_01 = (pFVar3->fields).m_MessageManager;
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar14 == (System_Object_array *)0x0) goto LAB_180878fda;
          if ((pIVar15 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar14->m_Items[0] = pIVar15;
          iVar2 = (__this->fields).totalPrice;
          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar15 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar17);
          if ((pIVar15 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((uint)pSVar14->max_length < 2) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar14->m_Items[1] = pIVar15;
          if (__this_01 == (FrameWork_MessageManager_o *)0x0) goto LAB_180878fda;
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pSVar14,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_180878fda;
          pTVar10 = (pFVar4->fields).GetTrafficSystem;
          pIVar11 = (__this->fields).carConfig;
          if ((pIVar11 == (ItemCarConfig_o *)0x0) || (pTVar10 == (TrafficSystem_o *)0x0))
          goto LAB_180878fda;
          (pTVar10->fields).selectTraffic = (pIVar11->fields).type;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_180878fda;
          pTVar10 = (pFVar4->fields).GetTrafficSystem;
          pBVar9 = (__this->fields).__4__this;
          if ((pBVar9 == (BuyCarPanel_o *)0x0) || (pTVar10 == (TrafficSystem_o *)0x0))
          goto LAB_180878fda;
          (pTVar10->fields).selectcarid = (pBVar9->fields).curCarId;
          fVar22 = DAT_182366a8c;
          uVar12 = DAT_182366440;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pTVar10 = (pFVar4->fields).GetTrafficSystem, pTVar10 == (TrafficSystem_o *)0x0)
             ) goto LAB_180878fda;
          (pTVar10->fields).mainCityPos.fields.x = (float)DAT_182366740;
          (pTVar10->fields).mainCityPos.fields.y = (float)uVar12;
          (pTVar10->fields).mainCityPos.fields.z = fVar22;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180878fda;
          __this_02 = (pFVar3->fields).m_UIManager;
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pBVar9 = (__this->fields).__4__this;
          if (pBVar9 == (BuyCarPanel_o *)0x0) goto LAB_180878fda;
          iVar21 = (pBVar9->fields).curCarId;
          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar15 = (Il2CppObject *)System_Number__FormatInt32(iVar21,0,uVar17,0);
          if (pSVar14 == (System_Object_array *)0x0) goto LAB_180878fda;
          if ((pIVar15 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar14->m_Items[0] = pIVar15;
          if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180878fda;
          bVar13 = false;
          iVar21 = 0xc6;
          goto LAB_180878cb5;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180878fda;
        __this_02 = (pFVar3->fields).m_UIManager;
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_180878fda;
        if ((STR_____________9S_________270b330 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR_____________9S_________270b330,
                                   (((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar19->m_Items[0] = STR_____________9S_________270b330;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
           pSVar14 == (System_Object_array *)0x0)) goto LAB_180878fda;
        if ((pSVar20 != (System_String_o *)0x0) &&
           (lVar16 = FUN_18011e180(pSVar20,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      else {
        __this_02 = (pFVar3->fields).m_UIManager;
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_180878fda;
        if ((STR___________270b4c0 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR___________270b4c0,(((pSVar19->obj).klass)->_1).element_class)
           , lVar16 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar19->m_Items[0] = STR___________270b4c0;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
           pSVar14 == (System_Object_array *)0x0)) goto LAB_180878fda;
        if ((pSVar20 != (System_String_o *)0x0) &&
           (lVar16 = FUN_18011e180(pSVar20,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
    }
    pSVar14->m_Items[0] = (Il2CppObject *)pSVar20;
    if (__this_02 != (FrameWork_UIManager_o *)0x0) {
      bVar13 = true;
      iVar21 = 0xc;
LAB_180878cb5:
      FrameWork_UIManager__ShowPanel(__this_02,iVar21,bVar13,pSVar14,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180878fda:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyCarPanel.<>c__DisplayClass8_0$$<ShowPanel>b__2 @ 1808790d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyCarPanel_<>c__DisplayClass8_0__<ShowPanel>b__2
               (BuyCarPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  CarSystem_o *__this_00;
  MyCarsModel_o *pMVar1;
  System_Collections_Generic_List_CarInfo__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_TaskManager_o *__this_01;
  ItemCarConfig_o *pIVar4;
  bool bVar5;
  System_Object_array *objs;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *pFVar11;
  
  if (DAT_1826c4ae3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52db8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae3 = '\x01';
  }
  __this_00 = (__this->fields).carSystem;
  if (((__this_00 == (CarSystem_o *)0x0) ||
      (pMVar1 = (__this_00->fields).model, pMVar1 == (MyCarsModel_o *)0x0)) ||
     (pSVar2 = (pMVar1->fields).myholdCarList,
     pSVar2 == (System_Collections_Generic_List_CarInfo__o *)0x0)) goto LAB_180879438;
  if ((pSVar2->fields)._size < 3) {
    bVar5 = CarSystem__IsHaveLoanTask(__this_00,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (!bVar5) {
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar11 = (pFVar3->fields).m_UIManager, pFVar11 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar11,0xa7,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar3->fields).m_TaskManager;
          pIVar4 = (__this->fields).carConfig;
          if ((pIVar4 != (ItemCarConfig_o *)0x0) && (__this_01 != (FrameWork_TaskManager_o *)0x0)) {
            FrameWork_TaskManager__AddTaskToList
                      (__this_01,(pIVar4->fields).questid1,(MethodInfo *)0x0);
            return;
          }
        }
      }
      goto LAB_180879438;
    }
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180879438;
    pFVar11 = (pFVar3->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180879438;
    if ((STR_____________9S_________270b330 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_____________9S_________270b330,
                              (((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[0] = STR_____________9S_________270b330;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180879438;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180879438;
    pFVar11 = (pFVar3->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180879438;
    if ((STR___________270b4c0 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR___________270b4c0,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[0] = STR___________270b4c0;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180879438;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar9;
  if (pFVar11 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180879438:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


