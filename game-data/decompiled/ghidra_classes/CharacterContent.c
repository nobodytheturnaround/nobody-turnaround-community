// ==== CharacterContent$$Show @ 181d37c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterContent__Show
               (CharacterContent_o *__this,npcBriefConfig_o *info,NPCFriendShip_o *ship,
               MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_01;
  bool bVar5;
  intptr_t *piVar6;
  System_Action_Sprite__o *action;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  longlong *plVar13;
  code *pcVar14;
  NPCFriendShip_o *pNVar15;
  uint16_t *puVar16;
  UnityEngine_UI_Image_o *pUVar17;
  int iVar18;
  UnityEngine_Sprite_o *pUVar19;
  uint16_t *puVar20;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d58a9 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10684 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a9 = '\x01';
  }
  if (ship == (NPCFriendShip_o *)0x0) goto LAB_181d38491;
  if ((ship->fields).isActive != false) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_ResTools, info != (npcBriefConfig_o *)0x0)) {
      pSVar10 = (info->fields).icon;
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar6 = Method_CharacterContent_<Show>b__9_0__;
      (action->fields).super.super.method_ptr = *Method_CharacterContent_<Show>b__9_0__;
      (action->fields).super.super.method = (intptr_t)piVar6;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (ResTools_o *)0x0) {
        ResTools__LoadSprite(__this_00,pSVar10,action,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).Name;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar10 = (info->fields).npcName;
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((pSVar10 != (System_String_o *)0x0) &&
             (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
          if ((pLVar7 != (LanguageTools_o *)0x0) &&
             (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar10);
            pUVar3 = (__this->fields).imageName;
            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar10 = (info->fields).npcName;
            if (pSVar8 != (System_Object_array *)0x0) {
              if ((pSVar10 != (System_String_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class),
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
              pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
              if ((pLVar7 != (LanguageTools_o *)0x0) &&
                 (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                 pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar10);
                pSVar10 = (info->fields).age;
                pUVar3 = (__this->fields).Age;
                if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields).m_stringLength == 0))
                {
                  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d38491;
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                            (pUVar3,string_TypeInfo->static_fields->Empty);
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar8 == (System_Object_array *)0x0) goto LAB_181d38491;
                  if ((STR___2728fc8 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR___2728fc8,(((pSVar8->obj).klass)->_1).element_class)
                     , lVar9 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pSVar8->m_Items[0] = STR___2728fc8;
                  if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_181d38491;
                  pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                  uVar12 = System_String__Concat(STR___2705950,pSVar10,pSVar11,STR___27058c8,0);
                  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d38491;
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar12);
                }
                pUVar3 = (__this->fields).Occupation;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar10 = (info->fields).occupation;
                if (pSVar8 != (System_Object_array *)0x0) {
                  if ((pSVar10 != (System_String_o *)0x0) &&
                     (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class),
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
                  pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
                  if ((pLVar7 != (LanguageTools_o *)0x0) &&
                     (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                     pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar10);
                    pUVar3 = (__this->fields).Name;
                    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar3,
                                         Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                        );
                    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0(0);
                    }
                    (**(code **)(*plVar13 + 0x260))(plVar13,*(undefined8 *)(*plVar13 + 0x268));
                    pUVar3 = (__this->fields).Age;
                    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar3,
                                         Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                        );
                    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0(0);
                    }
                    (**(code **)(*plVar13 + 0x260))(plVar13,*(undefined8 *)(*plVar13 + 0x268));
                    pUVar3 = (__this->fields).Occupation;
                    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar3,
                                         Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                        );
                    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0(0);
                    }
                    (**(code **)(*plVar13 + 0x260))(plVar13,*(undefined8 *)(*plVar13 + 0x268));
                    pUVar3 = (__this->fields).Name;
                    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar14 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cdc30 = pcVar14;
                    }
                    lVar9 = (*DAT_1826cdc30)(pUVar3);
                    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar14 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cabe8 = pcVar14;
                    }
                    lVar9 = (*DAT_1826cabe8)(lVar9);
                    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,
                                         Method_UnityEngine_Component_GetComponent<HorizontalLayoutGroup>__
                                        );
                    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0(0);
                    }
                    (**(code **)(*plVar13 + 0x380))(plVar13,*(undefined8 *)(*plVar13 + 0x388));
                    pUVar3 = (__this->fields).BriefIntroduction;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pSVar10 = (info->fields).briefDesc;
                    if (pSVar8 != (System_Object_array *)0x0) {
                      if ((pSVar10 != (System_String_o *)0x0) &&
                         (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class),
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
                      pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
                      if ((pLVar7 != (LanguageTools_o *)0x0) &&
                         (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                         pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar10);
                        pUVar3 = (__this->fields).attitudeTxt;
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           (((pFVar4 = (pFVar2->fields).m_PlayerManager,
                             pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                             (__this_01 = (pFVar4->fields).GetPlayerDataSystem,
                             __this_01 != (PlayerDataSystem_o *)0x0)) &&
                            (pNVar15 = PlayerDataSystem__GetPlayerNPCInfo
                                                 (__this_01,(info->fields).npcid,(MethodInfo *)0x0),
                            pNVar15 != (NPCFriendShip_o *)0x0)))) {
                          iVar1 = (pNVar15->fields).friendship;
                          uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar12 = System_Number__FormatInt32(iVar1,0,uVar12,0);
                          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar3,uVar12,(pUVar3->klass->vtable)._75_set_text.method);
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
    goto LAB_181d38491;
  }
  if (info == (npcBriefConfig_o *)0x0) goto LAB_181d38491;
  pSVar10 = (info->fields).gender;
  if (pSVar10 == STR___26f0dd8) {
LAB_181d383ab:
    pUVar17 = (__this->fields).head;
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d38491;
    pUVar19 = (__this->fields).nvsprite;
  }
  else {
    if (((pSVar10 != (System_String_o *)0x0) && (STR___26f0dd8 != (System_String_o *)0x0)) &&
       (iVar18 = (pSVar10->fields).m_stringLength, iVar18 == (STR___26f0dd8->fields).m_stringLength)
       ) {
      puVar16 = &(pSVar10->fields).m_firstChar;
      puVar20 = &(STR___26f0dd8->fields).m_firstChar;
      for (; 0xb < iVar18; iVar18 = iVar18 + -0xc) {
        if (((*(longlong *)puVar16 != *(longlong *)puVar20) ||
            (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar20 + 4))) ||
           (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar20 + 8))) {
          bVar5 = false;
          goto LAB_181d38390;
        }
        puVar16 = puVar16 + 0xc;
        puVar20 = puVar20 + 0xc;
      }
      if (0 < iVar18) {
        lVar9 = (longlong)puVar20 - (longlong)puVar16;
        do {
          if (*(int *)puVar16 != *(int *)(lVar9 + (longlong)puVar16)) break;
          puVar16 = puVar16 + 2;
          iVar18 = iVar18 + -2;
        } while (0 < iVar18);
      }
      bVar5 = iVar18 < 1;
LAB_181d38390:
      if (bVar5) goto LAB_181d383ab;
    }
    pUVar17 = (__this->fields).head;
    if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d38491;
    pUVar19 = (__this->fields).nansprite;
  }
  UnityEngine_UI_Image__set_sprite(pUVar17,pUVar19,0);
  pUVar3 = (__this->fields).imageName;
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,STR____271b7b8,(pUVar3->klass->vtable)._75_set_text.method);
    pUVar3 = (__this->fields).Name;
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
      pUVar3 = (__this->fields).Age;
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
        pUVar3 = (__this->fields).Occupation;
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
          pUVar3 = (__this->fields).BriefIntroduction;
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                      (pUVar3,STR__270fd88,(pUVar3->klass->vtable)._75_set_text.method);
            pUVar3 = (__this->fields).attitudeTxt;
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                        (pUVar3,STR____271b7b8,(pUVar3->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
LAB_181d38491:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CharacterContent$$<Show>b__9_0 @ 181d385a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterContent__<Show>b__9_0
               (CharacterContent_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d583e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1068c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d583e = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).head;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


