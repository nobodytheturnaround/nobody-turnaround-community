// ==== CharacterStory$$SetInfo @ 181d3a600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharacterStory__SetInfo
               (CharacterStory_o *__this,npcBriefConfig_o *info,NPCFriendShip_o *npcfried,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  NPCStroyInfo_array *pNVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  uint uVar13;
  UnityEngine_Transform_o *pUVar14;
  
  if (DAT_1826d5865 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x106e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5865 = '\x01';
  }
  if (info == (npcBriefConfig_o *)0x0) goto LAB_181d3ab57;
  if ((info->fields).curtain != 0) {
    if (npcfried == (NPCFriendShip_o *)0x0) goto LAB_181d3ab57;
    if ((npcfried->fields).isActive != false) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(__this);
      if (lVar6 != 0) {
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar5 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cc9b8 = pcVar5;
        }
        cVar3 = (*DAT_1826cc9b8)(lVar6);
        if (cVar3 == '\0') {
          lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0)
          ;
          if (lVar6 == 0) goto LAB_181d3ab57;
          UnityEngine_GameObject__SetActive(lVar6,1);
        }
        pUVar1 = (__this->fields).oneThereObj;
        if ((npcfried->fields).curstory == 0) {
          if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d3ab57;
          uVar12 = 1;
        }
        else {
          if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d3ab57;
          uVar12 = 0;
        }
        UnityEngine_GameObject__SetActive(pUVar1,uVar12);
        uVar13 = 0;
        pUVar14 = (__this->fields).content;
        if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
          do {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar5 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ca918 = pcVar5;
            }
            iVar4 = (*DAT_1826ca918)(pUVar14);
            if (iVar4 <= (int)uVar13) {
              return;
            }
            pUVar14 = (__this->fields).content;
            if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar5 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cac48 = pcVar5;
            }
            lVar6 = (*DAT_1826cac48)(pUVar14);
            if (lVar6 == 0) break;
            if ((int)uVar13 < (npcfried->fields).curstory) {
              lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar6);
              if (lVar7 == 0) break;
              UnityEngine_GameObject__SetActive(lVar7,1);
              lVar7 = UnityEngine_Transform__Find(lVar6,STR_TheActivate_Text_2717fe0);
              if (lVar7 == 0) break;
              plVar8 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pNVar2 = (info->fields).StroyInfoArray;
              if (pNVar2 == (NPCStroyInfo_array *)0x0) break;
              if ((uint)pNVar2->max_length <= uVar13) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((pNVar2->m_Items[(int)uVar13] == (NPCStroyInfo_o *)0x0) ||
                 (pSVar11 = (pNVar2->m_Items[(int)uVar13]->fields).title,
                 pSVar10 == (System_Object_array *)0x0)) break;
              if ((pSVar11 != (System_String_o *)0x0) &&
                 (lVar7 = FUN_18011e180(pSVar11,(((pSVar10->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar10->m_Items[0] = (Il2CppObject *)pSVar11;
              if ((pLVar9 == (LanguageTools_o *)0x0) ||
                 (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                 plVar8 == (longlong *)0x0)) break;
              (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar11);
              lVar7 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788);
              if (lVar7 == 0) break;
              plVar8 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
              pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pNVar2 = (info->fields).StroyInfoArray;
              if (pNVar2 == (NPCStroyInfo_array *)0x0) break;
              if ((uint)pNVar2->max_length <= uVar13) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((pNVar2->m_Items[(int)uVar13] == (NPCStroyInfo_o *)0x0) ||
                 (pSVar11 = (pNVar2->m_Items[(int)uVar13]->fields).conten,
                 pSVar10 == (System_Object_array *)0x0)) break;
              if ((pSVar11 != (System_String_o *)0x0) &&
                 (lVar7 = FUN_18011e180(pSVar11,(((pSVar10->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar10->m_Items[0] = (Il2CppObject *)pSVar11;
              if ((pLVar9 == (LanguageTools_o *)0x0) ||
                 (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                 plVar8 == (longlong *)0x0)) break;
              (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar11);
              iVar4 = (npcfried->fields).curstory;
              if ((iVar4 - 1U == uVar13) && (iVar4 != (npcfried->fields).maxstory)) {
                lVar6 = UnityEngine_Transform__Find(lVar6);
                if (lVar6 != 0) {
                  lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar6,0);
                  if (lVar6 != 0) goto LAB_181d3aa94;
                  break;
                }
              }
              else {
                lVar6 = UnityEngine_Transform__Find(lVar6);
                if (lVar6 != 0) {
                  lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar6);
                  if (lVar6 == 0) break;
LAB_181d3aa94:
                  UnityEngine_GameObject__SetActive(lVar6);
                }
              }
            }
            else {
              lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar6);
              if (lVar6 == 0) break;
              UnityEngine_GameObject__SetActive(lVar6);
            }
            uVar13 = uVar13 + 1;
            pUVar14 = (__this->fields).content;
          } while (pUVar14 != (UnityEngine_Transform_o *)0x0);
        }
      }
      goto LAB_181d3ab57;
    }
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar6,0);
    return;
  }
LAB_181d3ab57:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


