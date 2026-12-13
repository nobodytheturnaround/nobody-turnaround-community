// ==== GameLast.<>c__DisplayClass9_0.<<OnInit>b__6>d$$MoveNext @ 18001d8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0_<<OnInit>b__6>d__MoveNext
               (GameLast___c__DisplayClass9_0___OnInit_b__6_d_o *__this,MethodInfo *method)

{
  FUN_1808aae60(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameLast.<ShowPanel>d__13$$MoveNext @ 18001d8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<ShowPanel>d__13__MoveNext(GameLast__ShowPanel_d__13_o *__this,MethodInfo *method)

{
  FUN_1808ab580(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameLast$$OnInit @ 18078abb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast__OnInit(GameLast_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SaveManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  UnityEngine_AudioSource_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44dd = '\x01';
  }
  lVar5 = FUN_18011e230(GameLast_<>c__DisplayClass9_0_TypeInfo);
  if (lVar5 != 0) {
    *(GameLast_o **)(lVar5 + 0x10) = __this;
    pUVar6 = (UnityEngine_AudioSource_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
    (__this->fields)._aduioSource = pUVar6;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_SaveManager, pFVar2 != (FrameWork_SaveManager_o *)0x0)) {
      *(FrameWork_GameOtherData_o **)(lVar5 + 0x28) = (pFVar2->fields).gameotherdata;
      pUVar3 = (__this->fields).words;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar3);
        if (lVar8 != 0) {
          lVar8 = UnityEngine_Transform__Find(lVar8,STR_GoodMask_Bg_2725718,0);
          if (lVar8 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(lVar8);
            if (lVar8 != 0) {
              lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                (lVar8,Method_UnityEngine_GameObject_GetComponent<Button>__);
              if (lVar8 != 0) {
                lVar8 = *(longlong *)(lVar8 + 0xf8);
                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar4 = Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__0__;
                *(undefined8 *)(lVar9 + 0x10) = *Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__0__
                ;
                *(undefined8 **)(lVar9 + 0x28) = puVar4;
                *(longlong *)(lVar9 + 0x20) = lVar5;
                if (lVar8 != 0) {
                  UnityEngine_Events_UnityEvent__AddListener(lVar8,lVar9,0);
                  pUVar3 = (__this->fields).words;
                  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar7 == (code *)0x0) {
                        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cbf40 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cbf40)(pUVar3);
                    if (lVar8 != 0) {
                      lVar8 = UnityEngine_Transform__Find(lVar8,STR_BadMask_Bg_27262c0,0);
                      if (lVar8 != 0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cda70 = pcVar7;
                        }
                        lVar8 = (*DAT_1826cda70)(lVar8);
                        if (lVar8 != 0) {
                          lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                            (lVar8,
                                             Method_UnityEngine_GameObject_GetComponent<Button>__);
                          if (lVar8 != 0) {
                            lVar8 = *(longlong *)(lVar8 + 0xf8);
                            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar4 = Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__1__;
                            *(undefined8 *)(lVar9 + 0x10) =
                                 *Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__1__;
                            *(undefined8 **)(lVar9 + 0x28) = puVar4;
                            *(longlong *)(lVar9 + 0x20) = lVar5;
                            if (lVar8 != 0) {
                              UnityEngine_Events_UnityEvent__AddListener(lVar8,lVar9,0);
                              pUVar3 = (__this->fields).words;
                              if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar7 == (code *)0x0) {
                                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar10,0);
                                  }
                                  DAT_1826cbf40 = pcVar7;
                                }
                                lVar8 = (*DAT_1826cbf40)(pUVar3);
                                if (lVar8 != 0) {
                                  lVar8 = UnityEngine_Transform__Find(lVar8,STR_GoodMask_2724fb8,0);
                                  if (lVar8 != 0) {
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar7 == (code *)0x0) {
                                        uVar10 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar10,0);
                                      }
                                      DAT_1826cda70 = pcVar7;
                                    }
                                    lVar8 = (*DAT_1826cda70)(lVar8);
                                    *(longlong *)(lVar5 + 0x18) = lVar8;
                                    if (lVar8 != 0) {
                                      lVar8 = UnityEngine_GameObject__AddComponent<object>
                                                        (lVar8,
                                                  Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__
                                                  );
                                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar4 = Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__2__;
                                      *(undefined8 *)(lVar9 + 0x10) =
                                           *Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__2__;
                                      *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                      *(longlong *)(lVar9 + 0x20) = lVar5;
                                      if (lVar8 != 0) {
                                        *(longlong *)(lVar8 + 0x20) = lVar9;
                                        lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar4 = Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__3__
                                        ;
                                        *(undefined8 *)(lVar9 + 0x10) =
                                             *Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__3__;
                                        *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                        *(longlong *)(lVar9 + 0x20) = lVar5;
                                        *(longlong *)(lVar8 + 0x28) = lVar9;
                                        pUVar3 = (__this->fields).words;
                                        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar7 == (code *)0x0) {
                                              uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar10,0);
                                            }
                                            DAT_1826cbf40 = pcVar7;
                                          }
                                          lVar8 = (*DAT_1826cbf40)(pUVar3);
                                          if (lVar8 != 0) {
                                            lVar8 = UnityEngine_Transform__Find
                                                              (lVar8,STR_BadMask_2726608,0);
                                            if (lVar8 != 0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar7 == (code *)0x0) {
                                                  uVar10 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                }
                                                DAT_1826cda70 = pcVar7;
                                              }
                                              lVar8 = (*DAT_1826cda70)(lVar8);
                                              *(longlong *)(lVar5 + 0x20) = lVar8;
                                              if (lVar8 != 0) {
                                                lVar8 = UnityEngine_GameObject__AddComponent<object>
                                                                  (lVar8,
                                                  Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__
                                                  );
                                                lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar4 = 
                                                Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__4__;
                                                *(undefined8 *)(lVar9 + 0x10) =
                                                     *
                                                  Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__4__
                                                ;
                                                *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                                *(longlong *)(lVar9 + 0x20) = lVar5;
                                                if (lVar8 != 0) {
                                                  *(longlong *)(lVar8 + 0x20) = lVar9;
                                                  lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar4 = 
                                                  Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__5__
                                                  ;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__5__
                                                  ;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                                  *(longlong *)(lVar9 + 0x20) = lVar5;
                                                  *(longlong *)(lVar8 + 0x28) = lVar9;
                                                  GameLast__InitWordContent
                                                            (__this,STR_Good_27254d8,
                                                             (__this->fields)._positiveList,
                                                             (MethodInfo *)0x0);
                                                  GameLast__InitWordContent
                                                            (__this,STR_Bad_2725b48,
                                                             (__this->fields)._negaList,
                                                             (MethodInfo *)0x0);
                                                  pUVar3 = (__this->fields).exitbtn;
                                                  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                                    lVar8 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar3,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  );
                                                  if (lVar8 != 0) {
                                                    lVar8 = *(longlong *)(lVar8 + 0xf8);
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar4 = 
                                                  Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__6__
                                                  ;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_GameLast_<>c__DisplayClass9_0_<OnInit>b__6__
                                                  ;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar4;
                                                  *(longlong *)(lVar9 + 0x20) = lVar5;
                                                  if (lVar8 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar8,lVar9,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast$$InitWordContent @ 18078b1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast__InitWordContent
               (GameLast_o *__this,System_String_o *typeString,
               System_Collections_Generic_List_int__o *selectWordList,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar6;
  Il2CppObject *pIVar7;
  bool bVar8;
  undefined8 *puVar9;
  char cVar10;
  longlong lVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  uint16_t *puVar23;
  int iVar24;
  longlong lVar25;
  uint16_t *puVar26;
  uint uVar27;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar27 = 0;
  if (DAT_1826c4507 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4507 = '\x01';
  }
  lVar11 = FUN_18011e230(GameLast_<>c__DisplayClass10_0_TypeInfo);
  if (lVar11 == 0) goto LAB_18078ba4a;
  *(System_Collections_Generic_List_int__o **)(lVar11 + 0x18) = selectWordList;
  *(GameLast_o **)(lVar11 + 0x28) = __this;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_SaveManager, pFVar3 == (FrameWork_SaveManager_o *)0x0))
  goto LAB_18078ba4a;
  *(FrameWork_GameOtherData_o **)(lVar11 + 0x10) = (pFVar3->fields).gameotherdata;
  pUVar4 = (__this->fields).words;
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18078ba4a;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(pUVar4);
  uVar14 = System_String__Concat(typeString,STR__Scroll_View_Viewport_Content_2725800,0);
  if (lVar13 == 0) goto LAB_18078ba4a;
  uVar14 = UnityEngine_Transform__Find(lVar13,uVar14,0);
  *(undefined8 *)(lVar11 + 0x20) = uVar14;
  if (typeString == STR_Good_27254d8) {
LAB_18078b41f:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18078ba4a;
    pSVar6 = (pFVar5->fields).positivebasiclabellist;
    lVar13 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar9 = Method_GameLast_<>c__DisplayClass10_0_<InitWordContent>b__0__;
    *(undefined8 *)(lVar13 + 0x10) = *Method_GameLast_<>c__DisplayClass10_0_<InitWordContent>b__0__;
    *(undefined8 **)(lVar13 + 0x28) = puVar9;
    *(longlong *)(lVar13 + 0x20) = lVar11;
    if ((pSVar6 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) ||
       (lVar13 = System_Collections_Generic_List<ulong>__FindAll
                           (pSVar6,lVar13,
                            Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__),
       lVar13 == 0)) goto LAB_18078ba4a;
    (__this->fields)._positiveMaxNum = *(int32_t *)(lVar13 + 0x18);
  }
  else {
    if (((typeString != (System_String_o *)0x0) && (STR_Good_27254d8 != (System_String_o *)0x0)) &&
       (iVar24 = (typeString->fields).m_stringLength,
       iVar24 == (STR_Good_27254d8->fields).m_stringLength)) {
      puVar23 = &(typeString->fields).m_firstChar;
      puVar26 = &(STR_Good_27254d8->fields).m_firstChar;
      for (; 0xb < iVar24; iVar24 = iVar24 + -0xc) {
        if (((*(longlong *)puVar23 != *(longlong *)puVar26) ||
            (*(longlong *)(puVar23 + 4) != *(longlong *)(puVar26 + 4))) ||
           (*(longlong *)(puVar23 + 8) != *(longlong *)(puVar26 + 8))) {
          bVar8 = false;
          goto LAB_18078b388;
        }
        puVar23 = puVar23 + 0xc;
        puVar26 = puVar26 + 0xc;
      }
      if (0 < iVar24) {
        lVar13 = (longlong)puVar26 - (longlong)puVar23;
        do {
          if (*(int *)puVar23 != *(int *)((longlong)puVar23 + lVar13)) break;
          puVar23 = puVar23 + 2;
          iVar24 = iVar24 + -2;
        } while (0 < iVar24);
      }
      bVar8 = iVar24 < 1;
LAB_18078b388:
      if (bVar8) goto LAB_18078b41f;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18078ba4a;
    pSVar6 = (pFVar5->fields).negativebasiclabellist;
    lVar13 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar9 = Method_GameLast_<>c__DisplayClass10_0_<InitWordContent>b__1__;
    *(undefined8 *)(lVar13 + 0x10) = *Method_GameLast_<>c__DisplayClass10_0_<InitWordContent>b__1__;
    *(undefined8 **)(lVar13 + 0x28) = puVar9;
    *(longlong *)(lVar13 + 0x20) = lVar11;
    if ((pSVar6 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) ||
       (lVar13 = System_Collections_Generic_List<ulong>__FindAll
                           (pSVar6,lVar13,
                            Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__),
       lVar13 == 0)) goto LAB_18078ba4a;
    (__this->fields)._negaMaxNum = *(int32_t *)(lVar13 + 0x18);
  }
  pUVar4 = (__this->fields).words;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar15 = (*DAT_1826cbf40)(pUVar4);
    uVar14 = System_String__Concat(typeString,STR__PreItem_2724f98,0);
    if (lVar15 != 0) {
      lVar15 = UnityEngine_Transform__Find(lVar15,uVar14,0);
      lVar25 = 0x20;
      while( true ) {
        if (*(int *)(lVar13 + 0x18) <= (int)uVar27) {
          return;
        }
        lVar16 = FUN_18011e230(GameLast_<>c__DisplayClass10_1_TypeInfo);
        if (lVar16 == 0) break;
        *(longlong *)(lVar16 + 0x20) = lVar11;
        if (*(uint *)(lVar13 + 0x18) <= uVar27) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(lVar25 + *(longlong *)(lVar13 + 0x10));
        uVar14 = *(undefined8 *)(lVar11 + 0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar17 = UnityEngine_Object__Instantiate<object>
                           (lVar15,uVar14,Method_UnityEngine_Object_Instantiate<Transform>__);
        *(longlong *)(lVar16 + 0x18) = lVar17;
        if (*(longlong *)(lVar16 + 0x10) == 0) break;
        uVar1 = *(undefined4 *)(*(longlong *)(lVar16 + 0x10) + 0x10);
        uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar14 = System_Number__FormatInt32(uVar1,0,uVar14,0);
        if (lVar17 == 0) break;
        UnityEngine_Object__set_name(lVar17,uVar14);
        lVar17 = *(longlong *)(lVar16 + 0x18);
        if (lVar15 == 0) break;
        local_80 = 0;
        local_78 = 0;
        if (DAT_1826cb208 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cb208 = pcVar12;
        }
        (*DAT_1826cb208)(lVar15,&local_80);
        if (lVar17 == 0) break;
        local_68 = local_80;
        local_60 = local_78;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cae70 = pcVar12;
        }
        (*DAT_1826cae70)(lVar17,&local_68);
        lVar17 = *(longlong *)(lVar16 + 0x18);
        local_58 = 0;
        uStack_50 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cadb0 = pcVar12;
        }
        (*DAT_1826cadb0)(lVar15,&local_58);
        if (lVar17 == 0) break;
        local_48 = local_58;
        uStack_40 = uStack_50;
        if (DAT_1826cb440 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cb440 = pcVar12;
        }
        (*DAT_1826cb440)(lVar17,&local_48);
        if (((*(longlong *)(lVar16 + 0x18) == 0) ||
            (lVar17 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                (*(longlong *)(lVar16 + 0x18),0), lVar17 == 0)) ||
           (lVar17 = UnityEngine_Transform__Find(lVar17,STR_Text_2712788), lVar17 == 0)) break;
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((*(longlong *)(lVar16 + 0x10) == 0) ||
           (pIVar7 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x10) + 0x18),
           pSVar20 == (System_Object_array *)0x0)) break;
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(pIVar7,(((pSVar20->obj).klass)->_1).element_class), lVar17 == 0))
        {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pSVar20->m_Items[0] = pIVar7;
        if (pLVar19 == (LanguageTools_o *)0x0) break;
        pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        uVar14 = System_String__Concat(STR___270aa70,pSVar21,STR___270a6b0,0);
        if (plVar18 == (longlong *)0x0) break;
        (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar14,*(undefined8 *)(*plVar18 + 0x5e8));
        if (((*(longlong *)(lVar16 + 0x18) == 0) ||
            (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (*(longlong *)(lVar16 + 0x18),0), lVar17 == 0)) ||
           (lVar17 = UnityEngine_GameObject__AddComponent<object>
                               (lVar17,Method_UnityEngine_GameObject_AddComponent<Button>__),
           lVar17 == 0)) break;
        lVar17 = *(longlong *)(lVar17 + 0xf8);
        lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar9 = Method_GameLast_<>c__DisplayClass10_1_<InitWordContent>b__2__;
        *(undefined8 *)(lVar22 + 0x10) =
             *Method_GameLast_<>c__DisplayClass10_1_<InitWordContent>b__2__;
        *(undefined8 **)(lVar22 + 0x28) = puVar9;
        *(longlong *)(lVar22 + 0x20) = lVar16;
        if (lVar17 == 0) break;
        UnityEngine_Events_UnityEvent__AddListener(lVar17,lVar22);
        if ((*(longlong *)(lVar16 + 0x18) == 0) ||
           (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (*(longlong *)(lVar16 + 0x18),0), lVar17 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar17,1);
        if ((*(longlong *)(lVar16 + 0x18) == 0) ||
           (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (*(longlong *)(lVar16 + 0x18),0), lVar17 == 0)) break;
        lVar17 = UnityEngine_GameObject__AddComponent<object>
                           (lVar17,Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
        lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar9 = Method_GameLast_<>c__DisplayClass10_1_<InitWordContent>b__3__;
        *(undefined8 *)(lVar22 + 0x10) =
             *Method_GameLast_<>c__DisplayClass10_1_<InitWordContent>b__3__;
        *(undefined8 **)(lVar22 + 0x28) = puVar9;
        *(longlong *)(lVar22 + 0x20) = lVar16;
        if (lVar17 == 0) break;
        *(longlong *)(lVar17 + 0x20) = lVar22;
        lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar9 = Method_GameLast_<>c__DisplayClass10_1_<InitWordContent>b__4__;
        *(undefined8 *)(lVar22 + 0x10) =
             *Method_GameLast_<>c__DisplayClass10_1_<InitWordContent>b__4__;
        *(undefined8 **)(lVar22 + 0x28) = puVar9;
        *(longlong *)(lVar22 + 0x20) = lVar16;
        *(longlong *)(lVar17 + 0x28) = lVar22;
        if ((*(longlong *)(lVar16 + 0x18) == 0) ||
           (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (*(longlong *)(lVar16 + 0x18),0), lVar17 == 0)) break;
        lVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar17,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
        cVar10 = UnityEngine_Object__op_Inequality(lVar17,0);
        if (cVar10 != '\0') {
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((*(longlong *)(lVar16 + 0x10) == 0) ||
             (pIVar7 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x10) + 0x28),
             pSVar20 == (System_Object_array *)0x0)) break;
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar7,(((pSVar20->obj).klass)->_1).element_class), lVar16 == 0
             )) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar20->m_Items[0] = pIVar7;
          if ((pLVar19 == (LanguageTools_o *)0x0) ||
             (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0), lVar17 == 0))
          break;
          *(System_String_o **)(lVar17 + 0x30) = pSVar21;
        }
        uVar27 = uVar27 + 1;
        lVar25 = lVar25 + 8;
      }
    }
  }
LAB_18078ba4a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast$$CheckExit @ 18078bb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast__CheckExit(GameLast_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  bVar7 = false;
  if (DAT_1826c44dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44dc = '\x01';
  }
  iVar1 = (__this->fields)._negaMaxNum;
  pSVar2 = (__this->fields)._negaList;
  if (iVar1 < 2) {
    if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18078bc49;
    bVar6 = (pSVar2->fields)._size == iVar1;
  }
  else {
    if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18078bc49;
    bVar6 = (pSVar2->fields)._size == 2;
  }
  iVar1 = (__this->fields)._positiveMaxNum;
  if (iVar1 < 2) {
    if (bVar6) {
      pSVar2 = (__this->fields)._positiveList;
      if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18078bc49;
      bVar7 = (pSVar2->fields)._size == iVar1;
    }
  }
  else if (bVar6) {
    pSVar2 = (__this->fields)._positiveList;
    if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18078bc49;
    bVar7 = (pSVar2->fields)._size == 2;
  }
  pUVar3 = (__this->fields).exitbtn;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x00018078bc2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826ccce0)(pUVar3,bVar7);
    return;
  }
LAB_18078bc49:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast$$OnWillShowPanel @ 18078bc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast__OnWillShowPanel(GameLast_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  int32_t local_res18 [2];
  
  if (DAT_1826c451a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c451a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_EnvirSwitch(__this_00,false,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).before;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      pUVar2 = (__this->fields).words;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        pUVar2 = (__this->fields).after;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(pUVar2,0);
          pUVar2 = (__this->fields).words;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar5 != 0) &&
               (lVar5 = UnityEngine_Transform__Find(lVar5,STR_GoodMask_2724fb8), lVar5 != 0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar5 = (*DAT_1826cda70)(lVar5);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar5,1);
                pUVar2 = (__this->fields).words;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cbf40 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cbf40)(pUVar2);
                  if ((lVar5 != 0) &&
                     (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Good_27254d8), lVar5 != 0)) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar4 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cda70)(lVar5);
                    if (lVar5 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar4;
                      }
                      (*DAT_1826ccce0)(lVar5,0);
                      pUVar2 = (__this->fields).words;
                      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar4 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cbf40 = pcVar4;
                        }
                        lVar5 = (*DAT_1826cbf40)(pUVar2);
                        if ((lVar5 != 0) &&
                           (lVar5 = UnityEngine_Transform__Find(lVar5,STR_BadMask_2726608),
                           lVar5 != 0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar4 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cda70 = pcVar4;
                          }
                          lVar5 = (*DAT_1826cda70)(lVar5);
                          if (lVar5 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar4 == (code *)0x0) {
                                uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826ccce0 = pcVar4;
                            }
                            (*DAT_1826ccce0)(lVar5,1);
                            pUVar2 = (__this->fields).words;
                            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar4 == (code *)0x0) {
                                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826cbf40 = pcVar4;
                              }
                              lVar5 = (*DAT_1826cbf40)(pUVar2);
                              if ((lVar5 != 0) &&
                                 (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Bad_2725b48),
                                 lVar5 != 0)) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar4 == (code *)0x0) {
                                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar9,0);
                                  }
                                  DAT_1826cda70 = pcVar4;
                                }
                                lVar5 = (*DAT_1826cda70)(lVar5);
                                if (lVar5 != 0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar4 == (code *)0x0) {
                                      uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar9,0);
                                    }
                                    DAT_1826ccce0 = pcVar4;
                                  }
                                  (*DAT_1826ccce0)(lVar5,0);
                                  pUVar2 = (__this->fields).before;
                                  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar4 == (code *)0x0) {
                                        uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar9,0);
                                      }
                                      DAT_1826cbf40 = pcVar4;
                                    }
                                    lVar5 = (*DAT_1826cbf40)(pUVar2);
                                    if ((lVar5 != 0) &&
                                       (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788),
                                       lVar5 != 0)) {
                                      plVar6 = (longlong *)
                                               UnityEngine_Component__GetComponent<Renderer>
                                                         (lVar5,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                      ;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo)
                                      ;
                                      if (pars != (System_Object_array *)0x0) {
                                        if ((STR_______0__________2724ea0 != (Il2CppObject *)0x0) &&
                                           (lVar5 = FUN_18011e180(), lVar5 == 0)) {
                                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar9,0);
                                        }
                                        if ((int)pars->max_length == 0) {
                                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar9,0);
                                        }
                                        pars->m_Items[0] = STR_______0__________2724ea0;
                                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                            (pFVar3 = (pFVar1->fields).m_PlayerManager,
                                            pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                                           (__this_01 = (pFVar3->fields).PlayerConf,
                                           __this_01 != (PlayerConf_o *)0x0)) {
                                          local_res18[0] =
                                               PlayerConf__get_Days(__this_01,(MethodInfo *)0x0);
                                          pIVar7 = (Il2CppObject *)
                                                   FUN_18011de60(int_TypeInfo,local_res18);
                                          if ((pIVar7 != (Il2CppObject *)0x0) &&
                                             (lVar5 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1)
                                                                           .element_class),
                                             lVar5 == 0)) {
                                            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar9,0);
                                          }
                                          if ((uint)pars->max_length < 2) {
                                            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar9,0);
                                          }
                                          pars->m_Items[1] = pIVar7;
                                          if ((__this_02 != (LanguageTools_o *)0x0) &&
                                             (pSVar8 = LanguageTools__GetLanguage
                                                                 (__this_02,pars,(MethodInfo *)0x0),
                                             plVar6 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018078c26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                            (**(code **)(*plVar6 + 0x5e0))
                                                      (plVar6,pSVar8,
                                                       *(undefined8 *)(*plVar6 + 0x5e8));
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast$$ShowPanel @ 18078c430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast__ShowPanel(GameLast_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  GameLast_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c44c7 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254cc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c7 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18078c4fa;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18078c4fa:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c207a0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameLast_<ShowPanel>d__13>__
               );
  return;
}


// ==== GameLast$$HidePanel @ 18078c560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast__HidePanel(GameLast_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4494 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4494 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb5,(MethodInfo *)0x0);
  return;
}


// ==== GameLast$$.ctor @ 18078c610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast___ctor(GameLast_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4496 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x254d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4496 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields)._positiveList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields)._negaList = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GameLast.<>c__DisplayClass10_0$$<InitWordContent>b__0 @ 18078c6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameLast_<>c__DisplayClass10_0__<InitWordContent>b__0
               (GameLast___c__DisplayClass10_0_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  FrameWork_GameOtherData_o *pFVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c454f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c454f = '\x01';
  }
  pFVar1 = (__this->fields).gameOtherData;
  if (((pFVar1 == (FrameWork_GameOtherData_o *)0x0) ||
      (pSVar2 = (pFVar1->fields).alreadyUnlockLabelList, e == (BasicLableConfig_o *)0x0)) ||
     (pSVar2 == (System_Collections_Generic_List_int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar2,(e->fields).LableId);
  if (cVar3 == '\0') {
    return (e->fields).IsDefault != 1;
  }
  return false;
}


// ==== GameLast.<>c__DisplayClass10_0$$<InitWordContent>b__1 @ 18078c790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameLast_<>c__DisplayClass10_0__<InitWordContent>b__1
               (GameLast___c__DisplayClass10_0_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  FrameWork_GameOtherData_o *pFVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c452f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c452f = '\x01';
  }
  pFVar1 = (__this->fields).gameOtherData;
  if (((pFVar1 == (FrameWork_GameOtherData_o *)0x0) ||
      (pSVar2 = (pFVar1->fields).alreadyUnlockLabelList, e == (BasicLableConfig_o *)0x0)) ||
     (pSVar2 == (System_Collections_Generic_List_int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar2,(e->fields).LableId);
  if (cVar3 == '\0') {
    return (e->fields).IsDefault != 1;
  }
  return false;
}


// ==== GameLast.<>c__DisplayClass10_1$$<InitWordContent>b__2 @ 18078c850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass10_1__<InitWordContent>b__2
               (GameLast___c__DisplayClass10_1_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  GameLast___c__DisplayClass10_0_o *pGVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  BasicLableConfig_o *pBVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 *puVar7;
  GameLast_o *__this_01;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  code *pcVar12;
  
  if (DAT_1826c4473 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4473 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pGVar3 = (__this->fields).CS___8__locals1;
    if (pGVar3 != (GameLast___c__DisplayClass10_0_o *)0x0) {
      pSVar4 = (pGVar3->fields).selectWordList;
      pBVar5 = (__this->fields).item;
      if ((pBVar5 != (BasicLableConfig_o *)0x0) &&
         (pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
        cVar8 = FUN_180002540(pSVar4,(pBVar5->fields).LableId);
        lVar11 = Method_System_Collections_Generic_List<int>_Remove__;
        pGVar3 = (__this->fields).CS___8__locals1;
        if (cVar8 == '\0') {
          if ((pGVar3 == (GameLast___c__DisplayClass10_0_o *)0x0) ||
             (pSVar4 = (pGVar3->fields).selectWordList,
             pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18078cc0a;
          iVar9 = (pSVar4->fields)._size;
          if (1 < iVar9) {
            pUVar6 = (pGVar3->fields).content;
            if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            iVar1 = ((pSVar4->fields)._items)->m_Items[0];
            uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo();
            uVar10 = System_Number__FormatInt32(iVar1,0,uVar10,0);
            if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
                (lVar11 = UnityEngine_Transform__Find(pUVar6,uVar10,0), lVar11 == 0)) ||
               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Image_2704190,0), lVar11 == 0))
            goto LAB_18078cc0a;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar11 = (*DAT_1826cda70)(lVar11);
            if (lVar11 == 0) goto LAB_18078cc0a;
            UnityEngine_GameObject__SetActive(lVar11,0,0);
            pGVar3 = (__this->fields).CS___8__locals1;
            if ((pGVar3 == (GameLast___c__DisplayClass10_0_o *)0x0) ||
               (pSVar4 = (pGVar3->fields).selectWordList,
               pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18078cc0a;
            FUN_18000a780(pSVar4,0);
          }
          pGVar3 = (__this->fields).CS___8__locals1;
          if (pGVar3 == (GameLast___c__DisplayClass10_0_o *)0x0) goto LAB_18078cc0a;
          pSVar4 = (pGVar3->fields).selectWordList;
          pBVar5 = (__this->fields).item;
          if ((pBVar5 == (BasicLableConfig_o *)0x0) ||
             (pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18078cc0a;
          FUN_180003cf0(pSVar4,(pBVar5->fields).LableId);
          pUVar6 = (__this->fields).clone;
          if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
             (lVar11 = UnityEngine_Transform__Find(pUVar6,STR_Image_2704190,0), lVar11 == 0))
          goto LAB_18078cc0a;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          lVar11 = (*DAT_1826cda70)(lVar11);
          if (lVar11 == 0) goto LAB_18078cc0a;
          pcVar12 = DAT_1826ccce0;
          if ((DAT_1826ccce0 == (code *)0x0) &&
             (pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"),
             pcVar12 == (code *)0x0)) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
        }
        else {
          if (pGVar3 == (GameLast___c__DisplayClass10_0_o *)0x0) goto LAB_18078cc0a;
          pSVar4 = (pGVar3->fields).selectWordList;
          pBVar5 = (__this->fields).item;
          if ((pBVar5 == (BasicLableConfig_o *)0x0) ||
             (pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18078cc0a;
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar9 = (*(code *)*puVar7)(pSVar4,(pBVar5->fields).LableId,puVar7);
          if (-1 < iVar9) {
            puVar7 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar7)(pSVar4,iVar9,puVar7);
          }
          pUVar6 = (__this->fields).clone;
          if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
             (lVar11 = UnityEngine_Transform__Find(pUVar6,STR_Image_2704190,0), lVar11 == 0))
          goto LAB_18078cc0a;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          lVar11 = (*DAT_1826cda70)(lVar11);
          if (lVar11 == 0) goto LAB_18078cc0a;
          pcVar12 = DAT_1826ccce0;
          if ((DAT_1826ccce0 == (code *)0x0) &&
             (pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"),
             pcVar12 == (code *)0x0)) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
        }
        DAT_1826ccce0 = pcVar12;
        (*DAT_1826ccce0)(lVar11);
        pGVar3 = (__this->fields).CS___8__locals1;
        if ((pGVar3 != (GameLast___c__DisplayClass10_0_o *)0x0) &&
           (__this_01 = (pGVar3->fields).__4__this, __this_01 != (GameLast_o *)0x0)) {
          GameLast__CheckExit(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18078cc0a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass10_1$$<InitWordContent>b__3 @ 18078cc80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass10_1__<InitWordContent>b__3
               (GameLast___c__DisplayClass10_1_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4527 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4527 = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      pUVar1 = (__this->fields).clone;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_28 = 0x3f7333333f733333;
        uStack_20 = CONCAT44(uStack_20._4_4_,0x3f733333);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(pUVar1,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass10_1$$<InitWordContent>b__4 @ 18078cda0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass10_1__<InitWordContent>b__4
               (GameLast___c__DisplayClass10_1_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4557 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4557 = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367524,_DAT_182367520);
      uStack_20 = CONCAT44(_UNK_18236752c,_UNK_182367528);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      pUVar1 = (__this->fields).clone;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_28 = 0x3f5c28f63f5c28f6;
        uStack_20 = CONCAT44(uStack_20._4_4_,0x3f5c28f6);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(pUVar1,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__0 @ 18078cec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__0
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  GameLast_o *pGVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c450b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ed4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c450b = '\x01';
  }
  lVar6 = FUN_18011e230(GameLast_<>c__DisplayClass9_1_TypeInfo);
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 != (GameLast_o *)0x0) &&
     (pUVar2 = (pGVar1->fields).words, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar2);
    if ((lVar8 != 0) &&
       (lVar8 = UnityEngine_Transform__Find(lVar8,STR_GoodMask_2724fb8,0), lVar8 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(lVar8);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,0);
        pGVar1 = (__this->fields).__4__this;
        if ((pGVar1 != (GameLast_o *)0x0) &&
           (pUVar2 = (pGVar1->fields).words, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar8 = (*DAT_1826cbf40)(pUVar2);
          if ((lVar8 != 0) &&
             (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Good_27254d8,0), lVar8 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(lVar8);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8,1);
              pGVar1 = (__this->fields).__4__this;
              if ((pGVar1 != (GameLast_o *)0x0) &&
                 (pUVar2 = (pGVar1->fields).words, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar2);
                if ((lVar8 != 0) &&
                   (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Good_27254d8,0), lVar8 != 0)) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cda70)(lVar8);
                  if ((lVar8 != 0) &&
                     (uVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar8,
                                         Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__),
                     lVar6 != 0)) {
                    *(undefined8 *)(lVar6 + 0x10) = uVar9;
                    lVar8 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
                    puVar4 = Method_GameLast_<>c__DisplayClass9_1_<OnInit>b__7__;
                    *(undefined8 *)(lVar8 + 0x10) =
                         *Method_GameLast_<>c__DisplayClass9_1_<OnInit>b__7__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar4;
                    *(longlong *)(lVar8 + 0x20) = lVar6;
                    lVar10 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
                    puVar4 = Method_GameLast_<>c__DisplayClass9_1_<OnInit>b__8__;
                    *(undefined8 *)(lVar10 + 0x10) =
                         *Method_GameLast_<>c__DisplayClass9_1_<OnInit>b__8__;
                    *(undefined8 **)(lVar10 + 0x28) = puVar4;
                    *(longlong *)(lVar10 + 0x20) = lVar6;
                    if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar6 = DG_Tweening_DOTween__To(lVar8,lVar10,DAT_182365f50,DAT_182365f50,0);
                    if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) &&
                       (*(char *)(lVar6 + 0x100) == '\0')) {
                      *(undefined1 *)(lVar6 + 0x9c) = 1;
                    }
                    pGVar1 = (__this->fields).__4__this;
                    if ((pGVar1 != (GameLast_o *)0x0) &&
                       (pSVar3 = (pGVar1->fields)._positiveList,
                       pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
                      if ((pSVar3->fields)._size != 0) {
                        return;
                      }
                      pSVar3 = (pGVar1->fields)._negaList;
                      if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
                        if ((pSVar3->fields)._size != 0) {
                          return;
                        }
                        pUVar2 = (pGVar1->fields).words;
                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar7 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cbf40 = pcVar7;
                          }
                          lVar6 = (*DAT_1826cbf40)(pUVar2);
                          if ((lVar6 != 0) &&
                             (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Bad_2725b48,0),
                             lVar6 != 0)) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar7 == (code *)0x0) {
                                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826cda70 = pcVar7;
                            }
                            lVar6 = (*DAT_1826cda70)(lVar6);
                            if (lVar6 != 0) {
                              if (DAT_1826cc9b8 == (code *)0x0) {
                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                                if (pcVar7 == (code *)0x0) {
                                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826cc9b8 = pcVar7;
                              }
                              cVar5 = (*DAT_1826cc9b8)(lVar6);
                              if (cVar5 == '\0') {
                                return;
                              }
                              pGVar1 = (__this->fields).__4__this;
                              if ((((pGVar1 != (GameLast_o *)0x0) &&
                                   (pUVar2 = (pGVar1->fields).words,
                                   pUVar2 != (UnityEngine_GameObject_o *)0x0)) &&
                                  (lVar6 = UnityEngine_GameObject__get_transform(pUVar2,0),
                                  lVar6 != 0)) &&
                                 ((lVar6 = UnityEngine_Transform__Find(lVar6,STR_Good_27254d8,0),
                                  lVar6 != 0 &&
                                  (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                     (lVar6), lVar6 != 0)))) {
                                cVar5 = UnityEngine_GameObject__get_activeSelf(lVar6);
                                if (cVar5 == '\0') {
                                  return;
                                }
                                pGVar1 = (__this->fields).__4__this;
                                if (pGVar1 != (GameLast_o *)0x0) {
                                  GameLast__CheckExit(pGVar1,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__1 @ 18078d4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__1
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  GameLast_o *pGVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  undefined8 *puVar4;
  char cVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4492 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52edc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4492 = '\x01';
  }
  lVar6 = FUN_18011e230(GameLast_<>c__DisplayClass9_2_TypeInfo);
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 != (GameLast_o *)0x0) &&
     (pUVar2 = (pGVar1->fields).words, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar2);
    if ((lVar8 != 0) &&
       (lVar8 = UnityEngine_Transform__Find(lVar8,STR_BadMask_2726608,0), lVar8 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(lVar8);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,0);
        pGVar1 = (__this->fields).__4__this;
        if ((pGVar1 != (GameLast_o *)0x0) &&
           (pUVar2 = (pGVar1->fields).words, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar8 = (*DAT_1826cbf40)(pUVar2);
          if ((lVar8 != 0) &&
             (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Bad_2725b48,0), lVar8 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(lVar8);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8,1);
              pGVar1 = (__this->fields).__4__this;
              if ((pGVar1 != (GameLast_o *)0x0) &&
                 (pUVar2 = (pGVar1->fields).words, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar8 = (*DAT_1826cbf40)(pUVar2);
                if ((lVar8 != 0) &&
                   (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Bad_2725b48,0), lVar8 != 0)) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cda70)(lVar8);
                  if ((lVar8 != 0) &&
                     (uVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar8,
                                         Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__),
                     lVar6 != 0)) {
                    *(undefined8 *)(lVar6 + 0x10) = uVar9;
                    lVar8 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
                    puVar4 = Method_GameLast_<>c__DisplayClass9_2_<OnInit>b__9__;
                    *(undefined8 *)(lVar8 + 0x10) =
                         *Method_GameLast_<>c__DisplayClass9_2_<OnInit>b__9__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar4;
                    *(longlong *)(lVar8 + 0x20) = lVar6;
                    lVar10 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
                    puVar4 = Method_GameLast_<>c__DisplayClass9_2_<OnInit>b__10__;
                    *(undefined8 *)(lVar10 + 0x10) =
                         *Method_GameLast_<>c__DisplayClass9_2_<OnInit>b__10__;
                    *(undefined8 **)(lVar10 + 0x28) = puVar4;
                    *(longlong *)(lVar10 + 0x20) = lVar6;
                    if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar6 = DG_Tweening_DOTween__To(lVar8,lVar10,DAT_182365f50,DAT_182365f50,0);
                    if (((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) &&
                       (*(char *)(lVar6 + 0x100) == '\0')) {
                      *(undefined1 *)(lVar6 + 0x9c) = 1;
                    }
                    pGVar1 = (__this->fields).__4__this;
                    if ((pGVar1 != (GameLast_o *)0x0) &&
                       (pSVar3 = (pGVar1->fields)._positiveList,
                       pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
                      if ((pSVar3->fields)._size != 0) {
                        return;
                      }
                      pSVar3 = (pGVar1->fields)._negaList;
                      if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
                        if ((pSVar3->fields)._size != 0) {
                          return;
                        }
                        pUVar2 = (pGVar1->fields).words;
                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar7 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cbf40 = pcVar7;
                          }
                          lVar6 = (*DAT_1826cbf40)(pUVar2);
                          if ((lVar6 != 0) &&
                             (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Bad_2725b48,0),
                             lVar6 != 0)) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar7 == (code *)0x0) {
                                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826cda70 = pcVar7;
                            }
                            lVar6 = (*DAT_1826cda70)(lVar6);
                            if (lVar6 != 0) {
                              if (DAT_1826cc9b8 == (code *)0x0) {
                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                                if (pcVar7 == (code *)0x0) {
                                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826cc9b8 = pcVar7;
                              }
                              cVar5 = (*DAT_1826cc9b8)(lVar6);
                              if (cVar5 == '\0') {
                                return;
                              }
                              pGVar1 = (__this->fields).__4__this;
                              if ((((pGVar1 != (GameLast_o *)0x0) &&
                                   (pUVar2 = (pGVar1->fields).words,
                                   pUVar2 != (UnityEngine_GameObject_o *)0x0)) &&
                                  (lVar6 = UnityEngine_GameObject__get_transform(pUVar2,0),
                                  lVar6 != 0)) &&
                                 ((lVar6 = UnityEngine_Transform__Find(lVar6,STR_Good_27254d8,0),
                                  lVar6 != 0 &&
                                  (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                     (lVar6), lVar6 != 0)))) {
                                cVar5 = UnityEngine_GameObject__get_activeSelf(lVar6);
                                if (cVar5 == '\0') {
                                  return;
                                }
                                pGVar1 = (__this->fields).__4__this;
                                if (pGVar1 != (GameLast_o *)0x0) {
                                  GameLast__CheckExit(pGVar1,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__2 @ 18078db00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__2
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ef4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).goodMask;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
      if (lVar3 != 0) {
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d3d58 = pcVar4;
        }
        (*DAT_1826d3d58)(lVar3,DAT_182365f50);
        pUVar2 = (__this->fields).goodMask;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar3 = (*DAT_1826cbf40)(pUVar2);
          if (lVar3 != 0) {
            local_28 = 0x3f8ccccd3f8ccccd;
            local_20 = CONCAT44(local_20._4_4_,0x3f800000);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cae70 = pcVar4;
            }
            (*DAT_1826cae70)(lVar3,&local_28);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__3 @ 18078dce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__3
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c455a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c455a = '\x01';
  }
  pUVar1 = (__this->fields).goodMask;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
    if (lVar2 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3d58 = pcVar3;
      }
      (*DAT_1826d3d58)(lVar2,DAT_182365e74);
      pUVar1 = (__this->fields).goodMask;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar2 = (*DAT_1826cbf40)(pUVar1);
        if (lVar2 != 0) {
          local_28 = 0x3f8000003f800000;
          local_20 = CONCAT44(local_20._4_4_,0x3f800000);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cae70 = pcVar3;
          }
          (*DAT_1826cae70)(lVar2,&local_28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__4 @ 18078de80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__4
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4514 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4514 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).badMask;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
      if (lVar3 != 0) {
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d3d58 = pcVar4;
        }
        (*DAT_1826d3d58)(lVar3,DAT_182365f50);
        pUVar2 = (__this->fields).badMask;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar3 = (*DAT_1826cbf40)(pUVar2);
          if (lVar3 != 0) {
            local_28 = 0x3f8ccccd3f8ccccd;
            local_20 = CONCAT44(local_20._4_4_,0x3f800000);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cae70 = pcVar4;
            }
            (*DAT_1826cae70)(lVar3,&local_28);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__5 @ 18078e060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__5
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c453f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c453f = '\x01';
  }
  pUVar1 = (__this->fields).badMask;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
    if (lVar2 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3d58 = pcVar3;
      }
      (*DAT_1826d3d58)(lVar2,DAT_182365e74);
      pUVar1 = (__this->fields).badMask;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar2 = (*DAT_1826cbf40)(pUVar1);
        if (lVar2 != 0) {
          local_28 = 0x3f8000003f800000;
          local_20 = CONCAT44(local_20._4_4_,0x3f800000);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cae70 = pcVar3;
          }
          (*DAT_1826cae70)(lVar2,&local_28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__6 @ 18078e200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__6
               (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  GameLast___c__DisplayClass9_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4554 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f1c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4554 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18078e2bb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18078e2bb:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c206b0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameLast_<>c__DisplayClass9_0_<<OnInit>b__6>d>__
               );
  return;
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__11 @ 18078e320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GameLast_<>c__DisplayClass9_0__<OnInit>b__11
                (GameLast___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  GameLast_o *pGVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GameLast_o *)0x0) ||
     (pUVar2 = (pGVar1->fields)._aduioSource, pUVar2 == (UnityEngine_AudioSource_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4328 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4328 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00018078e364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar5 = (float)(*DAT_1826d4328)(pUVar2);
  return fVar5;
}


// ==== GameLast.<>c__DisplayClass9_0$$<OnInit>b__12 @ 18078e390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_0__<OnInit>b__12
               (GameLast___c__DisplayClass9_0_o *__this,float x,MethodInfo *method)

{
  GameLast_o *pGVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GameLast_o *)0x0) ||
     (pUVar2 = (pGVar1->fields)._aduioSource, pUVar2 == (UnityEngine_AudioSource_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4050 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4050 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00018078e3e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4050)(pUVar2,x);
  return;
}


// ==== GameLast.<>c__DisplayClass9_2$$<OnInit>b__9 @ 1808ab4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GameLast_<>c__DisplayClass9_2__<OnInit>b__9
                (GameLast___c__DisplayClass9_2_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).v;
  if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3dd8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::get_alpha()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.CanvasGroup::get_alpha()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3dd8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808ab4eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826d3dd8)(pUVar1);
  return fVar4;
}


// ==== GameLast.<>c__DisplayClass9_2$$<OnInit>b__10 @ 1808ab510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameLast_<>c__DisplayClass9_2__<OnInit>b__10
               (GameLast___c__DisplayClass9_2_o *__this,float x,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).v;
  if (pUVar1 == (UnityEngine_CanvasGroup_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3d58 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808ab55b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3d58)(pUVar1,x);
  return;
}


