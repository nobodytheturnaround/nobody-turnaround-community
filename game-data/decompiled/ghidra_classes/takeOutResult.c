// ==== takeOutResult$$Show @ 1817853d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void takeOutResult__Show(takeOutResult_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar4;
  UnityEngine_GameObject_array *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *pIVar7;
  UnityEngine_UI_Text_o *pUVar8;
  FrameWork_UIManager_o *__this_00;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  longlong lVar17;
  GameMainPanel_o *__this_01;
  undefined8 uVar18;
  FrameWork_PlayerManager_o *pFVar19;
  uint uVar20;
  int local_res18 [2];
  FrameWork_PlayerManager_o *local_res20;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826cf46c == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e24c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf46c = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar19 = (pFVar3->fields).m_PlayerManager, local_res20 = pFVar19,
      pFVar19 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pSVar4 = (pFVar19->fields).curCompleteTakeOutListInfos,
     pSVar4 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0)) {
    if ((pSVar4->fields)._size < 5) {
      return;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(__this);
    if (lVar11 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar11,1);
      local_res18[0] = 0;
      uVar20 = 0;
      lVar11 = 0x20;
      while (iVar9 = local_res18[0], pSVar4 = (pFVar19->fields).curCompleteTakeOutListInfos,
            pSVar4 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0) {
        uVar2 = (pSVar4->fields)._size;
        if ((int)uVar2 <= (int)uVar20) {
          pUVar8 = (__this->fields).arriveTxt;
          local_res20 = (FrameWork_PlayerManager_o *)CONCAT44(local_res20._4_4_,local_res18[0]);
          uVar18 = FUN_18011de60(int_TypeInfo,&local_res20);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 != (System_Object_array *)0x0) {
            if ((STR___2729a20 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(STR___2729a20,(((pSVar15->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pSVar15->m_Items[0] = STR___2729a20;
            if (pLVar14 != (LanguageTools_o *)0x0) {
              pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
              uVar18 = System_String__Concat(uVar18,pSVar16,0);
              if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,uVar18);
                pUVar8 = (__this->fields).overtTxt;
                local_res18[0] = 5 - local_res18[0];
                uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar15 != (System_Object_array *)0x0) {
                  if ((STR___2729a20 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(STR___2729a20,
                                             (((pSVar15->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  if ((int)pSVar15->max_length == 0) {
                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  pSVar15->m_Items[0] = STR___2729a20;
                  if (pLVar14 != (LanguageTools_o *)0x0) {
                    pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                    uVar18 = System_String__Concat(uVar18,pSVar16,0);
                    if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                                (pUVar8,uVar18,(pUVar8->klass->vtable)._75_set_text.method);
                      pSVar4 = (pFVar19->fields).curCompleteTakeOutListInfos;
                      if (pSVar4 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *
                                    )0x0) {
                        if (0 < (pSVar4->fields)._size) {
                          System_Array__Clear((pSVar4->fields)._items,0);
                          (pSVar4->fields)._size = 0;
                        }
                        piVar1 = &(pSVar4->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                            (__this_00 = (pFVar3->fields).m_UIManager,
                            __this_00 != (FrameWork_UIManager_o *)0x0)) &&
                           (__this_01 = (GameMainPanel_o *)
                                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                                  (__this_00,7,
                                                                                                      
                                                  Method_FrameWork_UIManager_GetPanel<GameMainPanel>__
                                                  ), __this_01 != (GameMainPanel_o *)0x0)) {
                          GameMainPanel__NoticePhoneOpen
                                    (__this_01,false,0,(UnityEngine_Events_UnityAction_o *)0x0,
                                     (MethodInfo *)0x0);
                          return;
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
        if (uVar2 <= uVar20) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar17 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
        pUVar5 = (__this->fields).TakeOutArray;
        if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
        if ((uint)pUVar5->max_length <= uVar20) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pUVar6 = pUVar5->m_Items[(int)uVar20];
        if ((lVar17 == 0) || (pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
        if (*(char *)(lVar17 + 0x10) == '\0') {
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6);
          if (((lVar12 == 0) ||
              (lVar12 = UnityEngine_Transform__Find(lVar12,STR_rImage_272a1f8), lVar12 == 0)) ||
             (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar12,0), lVar12 == 0)) break;
          UnityEngine_GameObject__SetActive(lVar12,0);
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
          if ((lVar12 == 0) ||
             (lVar12 = UnityEngine_Transform__Find(lVar12,STR_get_2735cc8), lVar12 == 0)) break;
          plVar13 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) break;
          if ((STR_____2729e48 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR_____2729e48,(((pSVar15->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = STR_____2729e48;
          if ((pLVar14 == (LanguageTools_o *)0x0) ||
             (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             plVar13 == (longlong *)0x0)) break;
          (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar16,*(undefined8 *)(*plVar13 + 0x5e8));
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
          if ((lVar12 == 0) ||
             ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_get_2735cc8,0), lVar12 == 0 ||
              (plVar13 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
              plVar13 == (longlong *)0x0)))) break;
          local_58 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
          uStack_50 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
          (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_58,*(undefined8 *)(*plVar13 + 0x2a8));
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
          if ((lVar12 == 0) ||
             ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_wImage_2729928,0), lVar12 == 0 ||
              (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar12,0), lVar12 == 0)))) break;
          UnityEngine_GameObject__SetActive(lVar12,1,0);
          plVar13 = (longlong *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar6,Method_UnityEngine_GameObject_GetComponent<Image>__);
          if (plVar13 == (longlong *)0x0) break;
          local_58 = CONCAT44(_UNK_182367514,_DAT_182367510);
          uStack_50 = CONCAT44(_UNK_18236751c,_UNK_182367518);
          (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_58);
        }
        else {
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6);
          if (((lVar12 == 0) ||
              (lVar12 = UnityEngine_Transform__Find(lVar12,STR_rImage_272a1f8), lVar12 == 0)) ||
             (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar12,0), lVar12 == 0)) break;
          UnityEngine_GameObject__SetActive(lVar12,1);
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
          if ((lVar12 == 0) ||
             (lVar12 = UnityEngine_Transform__Find(lVar12,STR_get_2735cc8), lVar12 == 0)) break;
          plVar13 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) break;
          if ((STR_____2729e80 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR_____2729e80,(((pSVar15->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar15->m_Items[0] = STR_____2729e80;
          if ((pLVar14 == (LanguageTools_o *)0x0) ||
             (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             plVar13 == (longlong *)0x0)) break;
          (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar16,*(undefined8 *)(*plVar13 + 0x5e8));
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
          if ((lVar12 == 0) ||
             ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_get_2735cc8,0), lVar12 == 0 ||
              (plVar13 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
              plVar13 == (longlong *)0x0)))) break;
          local_58 = CONCAT44(_UNK_182367034,_DAT_182367030);
          uStack_50 = CONCAT44(_UNK_18236703c,_UNK_182367038);
          (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_58,*(undefined8 *)(*plVar13 + 0x2a8));
          lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
          if ((lVar12 == 0) ||
             ((lVar12 = UnityEngine_Transform__Find(lVar12,STR_wImage_2729928,0), lVar12 == 0 ||
              (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar12,0), lVar12 == 0)))) break;
          UnityEngine_GameObject__SetActive(lVar12,0,0);
          plVar13 = (longlong *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar6,Method_UnityEngine_GameObject_GetComponent<Image>__);
          if (plVar13 == (longlong *)0x0) break;
          local_58 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_50 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_58);
          local_res18[0] = iVar9 + 1;
        }
        lVar12 = UnityEngine_GameObject__get_transform(pUVar6,0);
        if ((lVar12 == 0) ||
           (lVar12 = UnityEngine_Transform__Find(lVar12,STR_name_270a400), lVar12 == 0)) break;
        plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((*(longlong *)(lVar17 + 0x18) == 0) ||
           (pIVar7 = *(Il2CppObject **)(*(longlong *)(lVar17 + 0x18) + 0x18),
           pSVar15 == (System_Object_array *)0x0)) break;
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(pIVar7,(((pSVar15->obj).klass)->_1).element_class), lVar17 == 0))
        {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar15->m_Items[0] = pIVar7;
        if ((pLVar14 == (LanguageTools_o *)0x0) ||
           (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
           plVar13 == (longlong *)0x0)) break;
        (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar16);
        uVar20 = uVar20 + 1;
        lVar11 = lVar11 + 8;
        pFVar19 = local_res20;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== takeOutResult$$.ctor @ 181785e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void takeOutResult___ctor(takeOutResult_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf46d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf46d = '\x01';
  }
  pUVar1 = (UnityEngine_GameObject_array *)FUN_18010dcc0(UnityEngine_GameObject___TypeInfo,0);
  (__this->fields).TakeOutArray = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


