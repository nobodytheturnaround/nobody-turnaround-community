// ==== CarDisplay$$ShowPanel @ 18052afc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarDisplay__ShowPanel(CarDisplay_o *__this,int32_t carid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  CarSystem_o *__this_00;
  ResTools_o *__this_01;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  intptr_t *piVar8;
  undefined8 *puVar9;
  Il2CppObject *pIVar10;
  CarInfo_o *__this_02;
  ItemCarConfig_o *pIVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  System_Action_Sprite__o *action;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  Il2CppObject *pIVar17;
  code *pcVar18;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  int32_t local_res20 [2];
  System_String_o *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  System_String_o *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826c3745 == '\0') {
    local_88 = (System_String_o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3745 = '\x01';
  }
  pIVar10 = (Il2CppObject *)FUN_18011e230(CarDisplay_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar10 != (Il2CppObject *)0x0) {
    pIVar10[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar10[1].monitor = carid;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar2->fields).GetCarSystem, __this_00 != (CarSystem_o *)0x0)) {
      __this_02 = CarSystem__GetHaveCarInfoByid(__this_00,carid,(MethodInfo *)0x0);
      if (__this_02 == (CarInfo_o *)0x0) {
        local_res20[0] = *(int32_t *)&pIVar10[1].monitor;
        uVar19 = FUN_18011de60(int_TypeInfo,local_res20);
        uVar12 = STR_carid___0________________270bb50;
        local_88 = (System_String_o *)0x0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        FUN_181694ea0(&local_88,uVar19);
        local_68 = local_88;
        uStack_60 = uStack_80;
        local_58 = (undefined4)local_78;
        uStack_54 = local_78._4_4_;
        uStack_50 = (undefined4)uStack_70;
        uStack_4c = uStack_70._4_4_;
        pIVar10 = (Il2CppObject *)System_String__FormatHelper(0,uVar12,&local_68,0);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(pIVar10,(MethodInfo *)0x0);
        return;
      }
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)(__this->fields).carIcon,false,
                 Method_Extension_SetEnable<Image>__);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_ResTools;
        pIVar11 = CarInfo__get_config(__this_02,(MethodInfo *)0x0);
        if (pIVar11 != (ItemCarConfig_o *)0x0) {
          local_res20[0] = (pIVar11->fields).itemID;
          uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
          pSVar13 = (System_String_o *)System_String__Concat(STR_car__270c288,uVar12,0);
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar8 = Method_CarDisplay_<>c__DisplayClass8_0_<ShowPanel>b__0__;
          (action->fields).super.super.method_ptr =
               *Method_CarDisplay_<>c__DisplayClass8_0_<ShowPanel>b__0__;
          (action->fields).super.super.method = (intptr_t)piVar8;
          (action->fields).super.super.m_target = pIVar10;
          if (__this_01 != (ResTools_o *)0x0) {
            ResTools__LoadSprite(__this_01,pSVar13,action,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).carNameText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
            pIVar11 = CarInfo__get_config(__this_02,(MethodInfo *)0x0);
            if ((pIVar11 != (ItemCarConfig_o *)0x0) &&
               (pSVar13 = (pIVar11->fields).itemName, pSVar15 != (System_Object_array *)0x0)) {
              if ((pSVar13 != (System_String_o *)0x0) &&
                 (lVar16 = FUN_18011e180(pSVar13,(((pSVar15->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar13;
              if ((pLVar14 != (LanguageTools_o *)0x0) &&
                 (pSVar13 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                 pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar13);
                pUVar3 = (__this->fields).carDesc;
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                if (pSVar15 != (System_Object_array *)0x0) {
                  if ((STR_____0_L_100KM_270c620 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(), lVar16 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pSVar15->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pSVar15->m_Items[0] = STR_____0_L_100KM_270c620;
                  pIVar11 = CarInfo__get_config(__this_02,(MethodInfo *)0x0);
                  if (pIVar11 != (ItemCarConfig_o *)0x0) {
                    local_res20[0] = (pIVar11->fields).oilWear;
                    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                    if ((pIVar17 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    if ((uint)pSVar15->max_length < 2) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    pSVar15->m_Items[1] = pIVar17;
                    if (pLVar14 != (LanguageTools_o *)0x0) {
                      local_88 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      if (pSVar15 != (System_Object_array *)0x0) {
                        if ((STR______0_KM_270c630 != (Il2CppObject *)0x0) &&
                           (lVar16 = FUN_18011e180(STR______0_KM_270c630,
                                                   (((pSVar15->obj).klass)->_1).element_class),
                           lVar16 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if ((int)pSVar15->max_length == 0) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        pSVar15->m_Items[0] = STR______0_KM_270c630;
                        local_res20[0] = (__this_02->fields).totalMileage;
                        pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                        if ((pIVar17 != (Il2CppObject *)0x0) &&
                           (lVar16 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).
                                                           element_class), lVar16 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if ((uint)pSVar15->max_length < 2) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        pSVar15->m_Items[1] = pIVar17;
                        if (pLVar14 != (LanguageTools_o *)0x0) {
                          pSVar13 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                          uVar12 = System_String__Concat(local_88,STR___270a5d0,pSVar13,0);
                          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar3,uVar12,(pUVar3->klass->vtable)._75_set_text.method);
                            fVar21 = (__this_02->fields).fuelTank;
                            pIVar11 = CarInfo__get_config(__this_02,(MethodInfo *)0x0);
                            if (pIVar11 != (ItemCarConfig_o *)0x0) {
                              fVar21 = fVar21 / (float)(pIVar11->fields).fuelTank;
                              fVar20 = 0.0;
                              if (0.0 <= fVar21) {
                                fVar20 = fVar21;
                              }
                              pUVar4 = (__this->fields).carSlider;
                              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar20,0);
                                pUVar5 = (__this->fields).carPoint;
                                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar18 == (code *)0x0) {
                                      uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar12,0);
                                    }
                                    DAT_1826cdc30 = pcVar18;
                                  }
                                  lVar16 = (*DAT_1826cdc30)(pUVar5);
                                  if (lVar16 != 0) {
                                    local_88 = (System_String_o *)0x0;
                                    uStack_80 = CONCAT44(uStack_80._4_4_,
                                                         DAT_1823666ec - fVar20 * DAT_18236674c);
                                    UnityEngine_Transform__set_localEulerAngles(lVar16,&local_88,0);
                                    pUVar6 = (__this->fields).ClickBtn;
                                    if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                       (pUVar7 = (pUVar6->fields).m_OnClick,
                                       pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                    {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (pUVar7,0);
                                      pUVar6 = (__this->fields).ClickBtn;
                                      if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar7 = (pUVar6->fields).m_OnClick;
                                        lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar9 = 
                                        Method_CarDisplay_<>c__DisplayClass8_0_<ShowPanel>b__1__;
                                        *(undefined8 *)(lVar16 + 0x10) =
                                             *
                                             Method_CarDisplay_<>c__DisplayClass8_0_<ShowPanel>b__1__
                                        ;
                                        *(undefined8 **)(lVar16 + 0x28) = puVar9;
                                        *(Il2CppObject **)(lVar16 + 0x20) = pIVar10;
                                        if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar16);
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar18 == (code *)0x0) {
                                              uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar12,0);
                                            }
                                            DAT_1826cda70 = pcVar18;
                                          }
                                          obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this)
                                          ;
                                          Extension__SetVisable(obj,true,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarDisplay.<>c__DisplayClass8_0$$<ShowPanel>b__0 @ 18052b6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarDisplay_<>c__DisplayClass8_0__<ShowPanel>b__0
               (CarDisplay___c__DisplayClass8_0_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method
               )

{
  CarDisplay_o *pCVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3767 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3767 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pCVar1 = (__this->fields).__4__this;
  if ((pCVar1 != (CarDisplay_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).carIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
    pCVar1 = (__this->fields).__4__this;
    if (pCVar1 != (CarDisplay_o *)0x0) {
      Extension__SetEnable<Bloom>
                ((UnityStandardAssets_ImageEffects_Bloom_o *)(pCVar1->fields).carIcon,true,
                 Method_Extension_SetEnable<Image>__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarDisplay.<>c__DisplayClass8_0$$<ShowPanel>b__1 @ 18052b7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarDisplay_<>c__DisplayClass8_0__<ShowPanel>b__1
               (CarDisplay___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res18 [2];
  
  if (DAT_1826c3760 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3760 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).carid;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((objs->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)objs->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        objs->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_01,0xb0,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


