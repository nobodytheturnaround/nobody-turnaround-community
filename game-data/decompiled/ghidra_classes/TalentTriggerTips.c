// ==== TalentTriggerTips$$OnPointerEnter @ 180802160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TalentTriggerTips__OnPointerEnter
               (TalentTriggerTips_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  undefined8 uVar6;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined8 *puVar12;
  undefined8 local_res20;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4802 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4802 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_______________2717740 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_______________2717740,(((pars->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pars->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pars->m_Items[0] = STR_______________2717740;
      if (((__this_01 != (LanguageTools_o *)0x0) &&
          (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
          pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
         (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
        local_res20 = CONCAT44(local_res20._4_4_,(pPVar3->fields).usedTalentPoints);
        uVar9 = FUN_18011de60(int_TypeInfo,&local_res20);
        pPVar3 = (pFVar2->fields).PlayerConf;
        if (pPVar3 != (PlayerConf_o *)0x0) {
          local_res20 = CONCAT44(local_res20._4_4_,(pPVar3->fields).accumulateTalentPoints);
          uVar10 = FUN_18011de60(int_TypeInfo,&local_res20);
          uVar6 = STR___0___1__2717a60;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694f60(&local_58,uVar9,uVar10);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar9 = System_String__FormatHelper(0,uVar6,&local_38,0);
          pSVar8 = (System_String_o *)System_String__Concat(pSVar8,uVar9);
          (__this->fields).content = pSVar8;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar1->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).TipsObj;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar11 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar11;
              }
              (*DAT_1826ccce0)(pUVar4,1);
              pUVar5 = (__this->fields).text;
              if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                          (pUVar5,(__this->fields).content,
                           (pUVar5->klass->vtable)._75_set_text.method);
                pUVar4 = (__this->fields).TipsObj;
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar11 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cbf40 = pcVar11;
                  }
                  lVar7 = (*DAT_1826cbf40)(pUVar4);
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar11 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cdc30 = pcVar11;
                  }
                  uVar9 = (*DAT_1826cdc30)(__this);
                  if (lVar7 != 0) {
                    if (DAT_1826cb658 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                      if (pcVar11 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cb658 = pcVar11;
                    }
                    (*DAT_1826cb658)(lVar7,uVar9,1);
                    pUVar4 = (__this->fields).TipsObj;
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar4,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
                      local_68 = *puVar12;
                      local_60 = *(undefined4 *)(puVar12 + 1);
                      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      local_res20 = local_68;
                      if (lVar7 != 0) {
                        if (DAT_1826ced28 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar11 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826ced28 = pcVar11;
                        }
                        (*DAT_1826ced28)(lVar7,&local_res20);
                        pUVar4 = (__this->fields).TipsObj;
                        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                            (pUVar4,
                                             Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                            );
                          puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_58,0);
                          if (lVar7 != 0) {
                            local_68 = *puVar12;
                            local_60 = *(undefined4 *)(puVar12 + 1);
                            if (DAT_1826cae70 == (code *)0x0) {
                              pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar11 == (code *)0x0) {
                                uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826cae70 = pcVar11;
                            }
                            (*DAT_1826cae70)(lVar7,&local_68);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TalentTriggerTips$$OnDisable @ 180802670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TalentTriggerTips__OnDisable(TalentTriggerTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4810 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a1a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4810 = '\x01';
  }
  pUVar1 = (__this->fields).TipsObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).TipsObj;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
  }
  return;
}


