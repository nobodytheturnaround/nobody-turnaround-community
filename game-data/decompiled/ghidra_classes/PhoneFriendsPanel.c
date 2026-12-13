// ==== PhoneFriendsPanel.<OpenNPCChatPanel>d__7$$MoveNext @ 18000adb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel_<OpenNPCChatPanel>d__7__MoveNext
               (PhoneFriendsPanel__OpenNPCChatPanel_d__7_o *__this,MethodInfo *method)

{
  FUN_180360f00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneFriendsPanel$$OnWillShowPanel @ 18035eba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__OnWillShowPanel(PhoneFriendsPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t npcid;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_DataManager_o *pFVar9;
  Il2CppObject *pIVar10;
  ResTools_o *pRVar11;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar12;
  bool bVar13;
  intptr_t *piVar14;
  undefined8 *puVar15;
  char cVar16;
  int iVar17;
  longlong lVar18;
  npcBriefConfig_o *pnVar19;
  Il2CppObject *pIVar20;
  Il2CppClass *pIVar21;
  longlong lVar22;
  longlong *plVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  System_String_o *pSVar26;
  UnityEngine_GameObject_o *pUVar27;
  NPCFriendShip_o *pNVar28;
  undefined8 uVar29;
  System_Action_Sprite__o *pSVar30;
  longlong lVar31;
  WorkStartConfig_o *pWVar32;
  UnityEngine_Transform_o *pUVar33;
  UnityEngine_UI_Text_o *pUVar34;
  uint uVar35;
  int iVar36;
  longlong lVar37;
  int32_t local_res20 [2];
  
  if (DAT_1826c2df9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38998 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df9 = '\x01';
  }
  pSVar3 = (__this->fields).childPrefabList;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar36 = (pSVar3->fields)._size;
    if (0 < iVar36) {
      uVar35 = iVar36 - 1;
      if (-1 < (int)uVar35) {
        lVar37 = (longlong)(int)uVar35 * 8 + 0x20;
        do {
          pSVar3 = (__this->fields).childPrefabList;
          if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18035fb62;
          if ((uint)(pSVar3->fields)._size <= uVar35) goto LAB_18035fb5a;
          uVar29 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar37 + -0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar16 = UnityEngine_Object__op_Inequality(uVar29,0,0);
          if (cVar16 != '\0') {
            pSVar3 = (__this->fields).childPrefabList;
            if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18035fb62;
            if ((uint)(pSVar3->fields)._size <= uVar35) goto LAB_18035fb5a;
            uVar29 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar37 + -0x20);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(uVar29);
          }
          lVar37 = lVar37 + -8;
          uVar35 = uVar35 - 1;
        } while (-1 < (int)uVar35);
      }
      pSVar3 = (__this->fields).childPrefabList;
      if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18035fb62;
      iVar36 = (pSVar3->fields)._size;
      if (0 < iVar36) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar36,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    bVar13 = false;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
       ((pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0 &&
        (pSVar8 = (pPVar7->fields).PhonecontactsList,
        pSVar8 != (System_Collections_Generic_List_int__o *)0x0)))) {
      if (0 < (pSVar8->fields)._size) {
        bVar13 = true;
        lVar37 = 0x20;
        for (uVar35 = 0; (int)uVar35 < (pSVar8->fields)._size; uVar35 = uVar35 + 1) {
          lVar18 = FUN_18011e230(PhoneFriendsPanel_<>c__DisplayClass5_0_TypeInfo);
          if (lVar18 == 0) goto LAB_18035fb62;
          *(PhoneFriendsPanel_o **)(lVar18 + 0x18) = __this;
          if ((uint)(pSVar8->fields)._size <= uVar35) goto LAB_18035fb5a;
          npcid = *(int32_t *)((longlong)((pSVar8->fields)._items)->m_Items + lVar37 + -0x20);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar9 = (pFVar4->fields).m_DataManager, pFVar9 == (FrameWork_DataManager_o *)0x0))
          goto LAB_18035fb62;
          pnVar19 = FrameWork_DataManager__GetNpcInfo(pFVar9,npcid,(MethodInfo *)0x0);
          *(npcBriefConfig_o **)(lVar18 + 0x10) = pnVar19;
          if (pnVar19 != (npcBriefConfig_o *)0x0) {
            pIVar20 = (Il2CppObject *)FUN_18011e230(PhoneFriendsPanel_<>c__DisplayClass5_1_TypeInfo)
            ;
            pUVar27 = (__this->fields).PeoplePrefab;
            pUVar33 = (__this->fields).peopleParent;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar21 = (Il2CppClass *)UnityEngine_Object__Instantiate<object>(pUVar27,pUVar33);
            if ((((pIVar20 == (Il2CppObject *)0x0) ||
                 (pIVar20[1].klass = pIVar21, pIVar21 == (Il2CppClass *)0x0)) ||
                (lVar22 = UnityEngine_GameObject__get_transform(pIVar21,0), lVar22 == 0)) ||
               (lVar22 = UnityEngine_Transform__Find(lVar22,STR_name_270a400), lVar22 == 0))
            goto LAB_18035fb62;
            plVar23 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((*(longlong *)(lVar18 + 0x10) == 0) ||
               (pIVar10 = *(Il2CppObject **)(*(longlong *)(lVar18 + 0x10) + 0x18),
               pSVar25 == (System_Object_array *)0x0)) goto LAB_18035fb62;
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(pIVar10,(((pSVar25->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            pSVar25->m_Items[0] = pIVar10;
            if ((pLVar24 == (LanguageTools_o *)0x0) ||
               (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
               plVar23 == (longlong *)0x0)) goto LAB_18035fb62;
            (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar26);
            if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
               (((lVar22 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar22 == 0 ||
                 (lVar22 = UnityEngine_Transform__Find(lVar22,STR_mask_Image0_26f4990), lVar22 == 0)
                 ) || (lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                          (lVar22,0), lVar22 == 0)))) goto LAB_18035fb62;
            UnityEngine_GameObject__SetActive(lVar22,0);
            if (*(longlong *)(lVar18 + 0x10) == 0) goto LAB_18035fb62;
            pIVar21 = pIVar20[1].klass;
            if (*(int *)(*(longlong *)(lVar18 + 0x10) + 200) == 1) {
              if (((pIVar21 == (Il2CppClass *)0x0) ||
                  (lVar22 = UnityEngine_GameObject__get_transform(pIVar21,0), lVar22 == 0)) ||
                 (lVar22 = UnityEngine_Transform__Find(lVar22,STR_HeartBar_26f5a80), lVar22 == 0))
              goto LAB_18035fb62;
              pUVar27 = (UnityEngine_GameObject_o *)
                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar22,0);
              Extension__SetVisable(pUVar27,true,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem,
                  pPVar6 == (PlayerDataSystem_o *)0x0 ||
                  (pNVar28 = PlayerDataSystem__GetNPCShipInfo(pPVar6,npcid,(MethodInfo *)0x0),
                  pNVar28 == (NPCFriendShip_o *)0x0)))) goto LAB_18035fb62;
              bVar2 = (pNVar28->fields).progress;
              if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                 (lVar22 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar22 == 0))
              goto LAB_18035fb62;
              lVar22 = UnityEngine_Transform__Find(lVar22,STR_HeartBar_26f5a80);
              iVar36 = 0;
              if (lVar22 == 0) goto LAB_18035fb62;
              for (; iVar17 = UnityEngine_Transform__get_childCount(lVar22,0), iVar36 < iVar17;
                  iVar36 = iVar36 + 1) {
                lVar31 = UnityEngine_Transform__GetChild(lVar22,iVar36,0);
                if (iVar36 < (int)(uint)bVar2) {
                  if (lVar31 == 0) goto LAB_18035fb62;
                  plVar23 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar31,Method_UnityEngine_Component_GetComponent<Image>__);
                }
                else {
                  if (lVar31 == 0) goto LAB_18035fb62;
                  plVar23 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar31,Method_UnityEngine_Component_GetComponent<Image>__);
                }
                if (plVar23 == (longlong *)0x0) goto LAB_18035fb62;
                (**(code **)(*plVar23 + 0x2a0))(plVar23);
              }
            }
            else {
              if (((pIVar21 == (Il2CppClass *)0x0) ||
                  (lVar22 = UnityEngine_GameObject__get_transform(pIVar21,0), lVar22 == 0)) ||
                 (lVar22 = UnityEngine_Transform__Find(lVar22), lVar22 == 0)) goto LAB_18035fb62;
              pUVar27 = (UnityEngine_GameObject_o *)
                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar22);
              Extension__SetVisable(pUVar27,false,(MethodInfo *)0x0);
            }
            if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                (lVar22 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar22 == 0))
               || (lVar22 = UnityEngine_Transform__Find(lVar22,STR_favor_26f5408), lVar22 == 0))
            goto LAB_18035fb62;
            plVar23 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar25 == (System_Object_array *)0x0) goto LAB_18035fb62;
            if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR____2703ec0,(((pSVar25->obj).klass)->_1).element_class),
               lVar22 == 0)) {
              uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            pSVar25->m_Items[0] = STR____2703ec0;
            if (pLVar24 == (LanguageTools_o *)0x0) goto LAB_18035fb62;
            pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
            goto LAB_18035fb62;
            pNVar28 = PlayerDataSystem__GetNPCShipInfo(pPVar6,npcid,(MethodInfo *)0x0);
            if (pNVar28 == (NPCFriendShip_o *)0x0) {
              local_res20[0] = 0;
            }
            else {
              local_res20[0] = (pNVar28->fields).friendship;
            }
            uVar29 = FUN_18011de60(int_TypeInfo,local_res20);
            uVar29 = System_String__Concat(pSVar26,STR____26f54a0,uVar29,0);
            if (plVar23 == (longlong *)0x0) goto LAB_18035fb62;
            (**(code **)(*plVar23 + 0x5e0))(plVar23,uVar29,*(undefined8 *)(*plVar23 + 0x5e8));
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18035fb62;
            pRVar11 = (pFVar4->fields).m_ResTools;
            if (*(longlong *)(lVar18 + 0x10) == 0) goto LAB_18035fb62;
            pSVar26 = *(System_String_o **)(*(longlong *)(lVar18 + 0x10) + 0x78);
            pSVar30 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar14 = Method_PhoneFriendsPanel_<>c__DisplayClass5_1_<OnWillShowPanel>b__0__;
            (pSVar30->fields).super.super.method_ptr =
                 *Method_PhoneFriendsPanel_<>c__DisplayClass5_1_<OnWillShowPanel>b__0__;
            (pSVar30->fields).super.super.method = (intptr_t)piVar14;
            (pSVar30->fields).super.super.m_target = pIVar20;
            if (pRVar11 == (ResTools_o *)0x0) goto LAB_18035fb62;
            ResTools__LoadSprite(pRVar11,pSVar26,pSVar30,(MethodInfo *)0x0);
            if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                (lVar22 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pIVar20[1].klass,
                                     Method_UnityEngine_GameObject_GetComponent<Button>__),
                lVar22 == 0)) || (*(longlong *)(lVar22 + 0xf8) == 0)) goto LAB_18035fb62;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar22 + 0xf8),0);
            if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
               (lVar22 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pIVar20[1].klass,
                                    Method_UnityEngine_GameObject_GetComponent<Button>__),
               lVar22 == 0)) goto LAB_18035fb62;
            lVar22 = *(longlong *)(lVar22 + 0xf8);
            lVar31 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar15 = Method_PhoneFriendsPanel_<>c__DisplayClass5_0_<OnWillShowPanel>b__1__;
            *(undefined8 *)(lVar31 + 0x10) =
                 *Method_PhoneFriendsPanel_<>c__DisplayClass5_0_<OnWillShowPanel>b__1__;
            *(undefined8 **)(lVar31 + 0x28) = puVar15;
            *(longlong *)(lVar31 + 0x20) = lVar18;
            if (lVar22 == 0) goto LAB_18035fb62;
            UnityEngine_Events_UnityEvent__AddListener(lVar22,lVar31,0);
            if (pIVar20[1].klass == (Il2CppClass *)0x0) goto LAB_18035fb62;
            UnityEngine_GameObject__SetActive(pIVar20[1].klass,1,0);
            pSVar3 = (__this->fields).childPrefabList;
            if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18035fb62;
            System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,pIVar20[1].klass);
          }
          lVar37 = lVar37 + 4;
        }
      }
      lVar37 = 0x20;
      uVar35 = 0;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0))
         && ((pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0 &&
             (pSVar12 = (pPVar7->fields).RandomPhoneFriendList,
             pSVar12 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)))) {
        if (0 < (pSVar12->fields)._size) {
          bVar13 = true;
          for (; (int)uVar35 < (pSVar12->fields)._size; uVar35 = uVar35 + 1) {
            pIVar20 = (Il2CppObject *)FUN_18011e230(PhoneFriendsPanel_<>c__DisplayClass5_2_TypeInfo)
            ;
            if (pIVar20 == (Il2CppObject *)0x0) goto LAB_18035fb62;
            pIVar20[2].klass = (Il2CppClass *)__this;
            if ((uint)(pSVar12->fields)._size <= uVar35) {
LAB_18035fb5a:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pIVar20[1].monitor =
                 *(void **)((longlong)((pSVar12->fields)._items)->m_Items + lVar37 + -0x20);
            pUVar27 = (__this->fields).PeoplePrefab;
            pUVar33 = (__this->fields).peopleParent;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar21 = (Il2CppClass *)UnityEngine_Object__Instantiate<object>(pUVar27,pUVar33);
            pIVar20[1].klass = pIVar21;
            if (((pIVar21 == (Il2CppClass *)0x0) ||
                (lVar18 = UnityEngine_GameObject__get_transform(pIVar21,0), lVar18 == 0)) ||
               (lVar18 = UnityEngine_Transform__Find(lVar18,STR_name_270a400), lVar18 == 0))
            goto LAB_18035fb62;
            plVar23 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((pIVar20[1].monitor == (void *)0x0) ||
               (pIVar10 = *(Il2CppObject **)((longlong)pIVar20[1].monitor + 0x20),
               pSVar25 == (System_Object_array *)0x0)) goto LAB_18035fb62;
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar18 = FUN_18011e180(pIVar10,(((pSVar25->obj).klass)->_1).element_class),
               lVar18 == 0)) {
              uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            pSVar25->m_Items[0] = pIVar10;
            if ((pLVar24 == (LanguageTools_o *)0x0) ||
               (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
               plVar23 == (longlong *)0x0)) goto LAB_18035fb62;
            (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar26);
            if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
               (((lVar18 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar18 == 0 ||
                 (lVar18 = UnityEngine_Transform__Find(lVar18,STR_mask_Image0_26f4990), lVar18 == 0)
                 ) || (lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                          (lVar18,0), lVar18 == 0)))) goto LAB_18035fb62;
            UnityEngine_GameObject__SetActive(lVar18,0);
            if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                (lVar18 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar18 == 0))
               || (lVar18 = UnityEngine_Transform__Find(lVar18), lVar18 == 0)) goto LAB_18035fb62;
            pUVar27 = (UnityEngine_GameObject_o *)
                      UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar18);
            Extension__SetVisable(pUVar27,false,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18035fb62;
            pFVar9 = (pFVar4->fields).m_DataManager;
            if ((pIVar20[1].monitor == (void *)0x0) || (pFVar9 == (FrameWork_DataManager_o *)0x0))
            goto LAB_18035fb62;
            pWVar32 = FrameWork_DataManager__GetWorkStartConfig
                                (pFVar9,*(int32_t *)((longlong)pIVar20[1].monitor + 0x2c),
                                 (MethodInfo *)0x0);
            if (pWVar32 != (WorkStartConfig_o *)0x0) {
              if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                  (lVar18 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar18 == 0))
                 || (lVar18 = UnityEngine_Transform__Find(lVar18,STR_workfriendFrom_26f4ac8),
                    lVar18 == 0)) goto LAB_18035fb62;
              pUVar27 = (UnityEngine_GameObject_o *)
                        UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar18,0);
              Extension__SetVisable(pUVar27,true,(MethodInfo *)0x0);
              if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                 (lVar18 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar18 == 0))
              goto LAB_18035fb62;
              pUVar33 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar18);
              pUVar34 = Extension__Text(pUVar33,(MethodInfo *)0x0);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar26 = (pWVar32->fields).firendFrom;
              if (pSVar25 == (System_Object_array *)0x0) goto LAB_18035fb62;
              if ((pSVar26 != (System_String_o *)0x0) &&
                 (lVar18 = FUN_18011e180(pSVar26,(((pSVar25->obj).klass)->_1).element_class),
                 lVar18 == 0)) {
                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar29,0);
              }
              if ((int)pSVar25->max_length == 0) {
                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar29,0);
              }
              pSVar25->m_Items[0] = (Il2CppObject *)pSVar26;
              if ((pLVar24 == (LanguageTools_o *)0x0) ||
                 (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
                 pUVar34 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18035fb62;
              (*(pUVar34->klass->vtable)._75_set_text.methodPtr)(pUVar34,pSVar26);
            }
            if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                (lVar18 = UnityEngine_GameObject__get_transform(pIVar20[1].klass,0), lVar18 == 0))
               || (lVar18 = UnityEngine_Transform__Find(lVar18,STR_favor_26f5408), lVar18 == 0))
            goto LAB_18035fb62;
            plVar23 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar25 == (System_Object_array *)0x0) goto LAB_18035fb62;
            if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
               (lVar18 = FUN_18011e180(STR____2703ec0,(((pSVar25->obj).klass)->_1).element_class),
               lVar18 == 0)) {
              uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            pSVar25->m_Items[0] = STR____2703ec0;
            if (pLVar24 == (LanguageTools_o *)0x0) goto LAB_18035fb62;
            pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
            if (pIVar20[1].monitor == (void *)0x0) goto LAB_18035fb62;
            local_res20[0] = *(int32_t *)((longlong)pIVar20[1].monitor + 0x28);
            uVar29 = FUN_18011de60(int_TypeInfo,local_res20);
            uVar29 = System_String__Concat(pSVar26,STR____26f54a0,uVar29,0);
            if (plVar23 == (longlong *)0x0) goto LAB_18035fb62;
            (**(code **)(*plVar23 + 0x5e0))(plVar23,uVar29,*(undefined8 *)(*plVar23 + 0x5e8));
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18035fb62;
            pRVar11 = (pFVar4->fields).m_ResTools;
            if (pIVar20[1].monitor == (void *)0x0) goto LAB_18035fb62;
            pSVar26 = *(System_String_o **)((longlong)pIVar20[1].monitor + 0x18);
            pSVar30 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar14 = Method_PhoneFriendsPanel_<>c__DisplayClass5_2_<OnWillShowPanel>b__2__;
            (pSVar30->fields).super.super.method_ptr =
                 *Method_PhoneFriendsPanel_<>c__DisplayClass5_2_<OnWillShowPanel>b__2__;
            (pSVar30->fields).super.super.method = (intptr_t)piVar14;
            (pSVar30->fields).super.super.m_target = pIVar20;
            if (pRVar11 == (ResTools_o *)0x0) goto LAB_18035fb62;
            ResTools__LoadSprite(pRVar11,pSVar26,pSVar30,(MethodInfo *)0x0);
            if (((pIVar20[1].klass == (Il2CppClass *)0x0) ||
                (lVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pIVar20[1].klass,
                                     Method_UnityEngine_GameObject_GetComponent<Button>__),
                lVar18 == 0)) || (*(longlong *)(lVar18 + 0xf8) == 0)) goto LAB_18035fb62;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar18 + 0xf8),0);
            if ((pIVar20[1].klass == (Il2CppClass *)0x0) ||
               (lVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pIVar20[1].klass,
                                    Method_UnityEngine_GameObject_GetComponent<Button>__),
               lVar18 == 0)) goto LAB_18035fb62;
            lVar18 = *(longlong *)(lVar18 + 0xf8);
            lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar15 = Method_PhoneFriendsPanel_<>c__DisplayClass5_2_<OnWillShowPanel>b__3__;
            *(undefined8 *)(lVar22 + 0x10) =
                 *Method_PhoneFriendsPanel_<>c__DisplayClass5_2_<OnWillShowPanel>b__3__;
            *(undefined8 **)(lVar22 + 0x28) = puVar15;
            *(Il2CppObject **)(lVar22 + 0x20) = pIVar20;
            if (lVar18 == 0) goto LAB_18035fb62;
            UnityEngine_Events_UnityEvent__AddListener(lVar18,lVar22,0);
            if (pIVar20[1].klass == (Il2CppClass *)0x0) goto LAB_18035fb62;
            UnityEngine_GameObject__SetActive(pIVar20[1].klass,1,0);
            pSVar3 = (__this->fields).childPrefabList;
            if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18035fb62;
            System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,pIVar20[1].klass);
            lVar37 = lVar37 + 8;
          }
        }
        Extension__SetVisable((__this->fields).warning,!bVar13,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18035fb62:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendsPanel$$OpenNPCChatPanel @ 18035fc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__OpenNPCChatPanel
               (PhoneFriendsPanel_o *__this,npcBriefConfig_o *npcConfig,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  PhoneFriendsPanel_o *local_30;
  npcBriefConfig_o *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c2da0 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389ac + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da0 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_30 = __this;
  local_28 = npcConfig;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18035fce6;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18035fce6:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181c9cf70(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneFriendsPanel_<OpenNPCChatPanel>d__7>__
               );
  return;
}


// ==== PhoneFriendsPanel$$OpenRandomFriendChatPanel @ 18035fd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__OpenRandomFriendChatPanel
               (PhoneFriendsPanel_o *__this,RandomPhoneFriend_o *_rpf,UnityEngine_GameObject_o *go,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  RandomPhoneFriend_o *_rpf_00;
  PhoneCommunicationPanel_o *__this_01;
  undefined8 *puVar3;
  Il2CppClass *pIVar4;
  PhonePanel_o *_p;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  
  if (DAT_1826c2d8c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d8c = '\x01';
  }
  pIVar4 = (Il2CppClass *)FUN_18011e230(PhoneFriendsPanel_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar4 != (Il2CppClass *)0x0) {
    (pIVar4->_1).name = (char *)_rpf;
    (pIVar4->_1).namespaze = (char *)__this;
    (pIVar4->_1).byval_arg.data = go;
    if (_rpf != (RandomPhoneFriend_o *)0x0) {
      if ((_rpf->fields).friendShip < 1) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR___________26f5018 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(STR___________26f5018,(((pars->obj).klass)->_1).element_class)
               , lVar5 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pars->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pars->m_Items[0] = STR___________26f5018;
            if ((__this_02 != (LanguageTools_o *)0x0) &&
               (pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)
                 ) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)objs->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar6;
              pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = 
              Method_PhoneFriendsPanel_<>c__DisplayClass8_0_<OpenRandomFriendChatPanel>b__0__;
              pIVar7[1].klass =
                   (Il2CppClass *)
                   *Method_PhoneFriendsPanel_<>c__DisplayClass8_0_<OpenRandomFriendChatPanel>b__0__;
              pIVar7[2].monitor = puVar3;
              pIVar7[2].klass = pIVar4;
              lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              objs->m_Items[1] = pIVar7;
              if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(pFVar2,0xe0,true,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      else {
        PhoneFriendsPanel__HidePanel(__this,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar1->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
            _p = (PhonePanel_o *)
                 FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar2,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__);
            _rpf_00 = (RandomPhoneFriend_o *)(pIVar4->_1).name;
            if (_p != (PhonePanel_o *)0x0) {
              (_p->fields).current = 8;
              __this_01 = (_p->fields).CommunicationPanel;
              if (__this_01 != (PhoneCommunicationPanel_o *)0x0) {
                PhoneCommunicationPanel__ShowPanel(__this_01,_rpf_00,_p,(MethodInfo *)0x0);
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


// ==== PhoneFriendsPanel$$OpenChatPanel @ 1803600a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__OpenChatPanel
               (PhoneFriendsPanel_o *__this,npcBriefConfig_o *config,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  PhoneCommunicationPanel_o *__this_01;
  PhonePanel_o *p;
  longlong lVar3;
  longlong *plVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  PhoneFriendsPanel_o *local_40;
  npcBriefConfig_o *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c2d68 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d68 = '\x01';
  }
  if (config != (npcBriefConfig_o *)0x0) {
    if ((config->fields).relationship == 1) {
      PhoneFriendsPanel__HidePanel(__this,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0 &&
            (p = (PhonePanel_o *)
                 FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar2,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__),
            p != (PhonePanel_o *)0x0)))) {
          (p->fields).current = 8;
          __this_01 = (p->fields).CommunicationPanel;
          if (__this_01 != (PhoneCommunicationPanel_o *)0x0) {
            PhoneCommunicationPanel__ShowPanel(__this_01,config,p,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      pSVar5 = (config->fields).npcConfig;
      if ((pSVar5 != (System_String_o *)0x0) && ((pSVar5->fields).m_stringLength != 0)) {
        if (DAT_1826c2da0 == '\0') {
          local_88 = (longlong *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389a8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389ac + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c2da0 = '\x01';
        }
        local_64 = 0;
        local_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_40 = __this;
        local_38 = config;
        lVar3 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar3 + 0x40) != 0) &&
            (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 != (longlong *)0x0)
            ) || (plVar4 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar4 != (longlong *)0x0)) {
          (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
        }
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_88._0_4_ = SUB84(plVar4,0);
        local_88._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
        local_60 = (undefined4)local_88;
        uStack_5c = local_88._4_4_;
        uStack_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_68 = 0xffffffff;
        local_88 = plVar4;
        FUN_181c9cf70(&local_88,&local_68,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneFriendsPanel_<OpenNPCChatPanel>d__7>__
                     );
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_____________TA_____26f4db0 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(STR_____________TA_____26f4db0,
                                    (((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)pars->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pars->m_Items[0] = STR_____________TA_____26f4db0;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar5 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar5 != (System_String_o *)0x0) &&
               (lVar3 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar3 == 0))
            {
              uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((int)objs->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar5;
            if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(pFVar2,0xe0,true,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendsPanel$$OnInit @ 180360480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__OnInit(PhoneFriendsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2da7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38994 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da7 = '\x01';
  }
  pUVar1 = (__this->fields).returnBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).returnBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_PhoneFriendsPanel_<OnInit>b__10_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_PhoneFriendsPanel_<OnInit>b__10_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(PhoneFriendsPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendsPanel$$HidePanel @ 180360560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__HidePanel(PhoneFriendsPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dfa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3898c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dfa = '\x01';
  }
  pSVar3 = (__this->fields).childPrefabList;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      uVar7 = iVar2 - 1;
      if (-1 < (int)uVar7) {
        lVar8 = (longlong)(int)uVar7 * 8 + 0x20;
        do {
          pSVar3 = (__this->fields).childPrefabList;
          if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180360759;
          if ((uint)(pSVar3->fields)._size <= uVar7) {
LAB_180360776:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar6 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar4 = UnityEngine_Object__op_Inequality(uVar6,0,0);
          if (cVar4 != '\0') {
            pSVar3 = (__this->fields).childPrefabList;
            if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180360759;
            if ((uint)(pSVar3->fields)._size <= uVar7) goto LAB_180360776;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy();
          }
          lVar8 = lVar8 + -8;
          uVar7 = uVar7 - 1;
        } while (-1 < (int)uVar7);
      }
      pSVar3 = (__this->fields).childPrefabList;
      if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180360759;
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar8 = (*DAT_1826cda70)(__this);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x00018036073f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar8,0);
      return;
    }
  }
LAB_180360759:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendsPanel$$ShowPanel @ 180360780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__ShowPanel(PhoneFriendsPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  PhoneFriendsPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803607ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,1);
  return;
}


// ==== PhoneFriendsPanel$$.ctor @ 180360830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel___ctor(PhoneFriendsPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d8b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d8b = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childPrefabList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PhoneFriendsPanel$$<OnInit>b__10_0 @ 1803608d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel__<OnInit>b__10_0(PhoneFriendsPanel_o *__this,MethodInfo *method)

{
  PhoneFriendsPanel__HidePanel(__this,(MethodInfo *)0x0);
  return;
}


// ==== PhoneFriendsPanel.<>c__DisplayClass5_0$$<OnWillShowPanel>b__1 @ 1803608e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel_<>c__DisplayClass5_0__<OnWillShowPanel>b__1
               (PhoneFriendsPanel___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  PhoneFriendsPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (PhoneFriendsPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PhoneFriendsPanel__OpenChatPanel(__this_00,(__this->fields).npcinfo,(MethodInfo *)0x0);
  return;
}


// ==== PhoneFriendsPanel.<>c__DisplayClass5_1$$<OnWillShowPanel>b__0 @ 180360910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel_<>c__DisplayClass5_1__<OnWillShowPanel>b__0
               (PhoneFriendsPanel___c__DisplayClass5_1_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d7a = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar4 != 0) &&
       (lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_Image0_26f4990,0), lVar4 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pUVar1 = (__this->fields).go;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar4 = (*DAT_1826cbf40)(pUVar1);
          if (((lVar4 != 0) &&
              (lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_Image0_26f4990,0), lVar4 != 0)) &&
             (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar4 != 0)) {
            UnityEngine_UI_Image__set_sprite(lVar4,s,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendsPanel.<>c__DisplayClass5_2$$<OnWillShowPanel>b__2 @ 180360b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel_<>c__DisplayClass5_2__<OnWillShowPanel>b__2
               (PhoneFriendsPanel___c__DisplayClass5_2_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dad = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar4 != 0) &&
       (lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_Image0_26f4990,0), lVar4 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pUVar1 = (__this->fields).go;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar4 = (*DAT_1826cbf40)(pUVar1);
          if (((lVar4 != 0) &&
              (lVar4 = UnityEngine_Transform__Find(lVar4,STR_mask_Image0_26f4990,0), lVar4 != 0)) &&
             (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar4 != 0)) {
            UnityEngine_UI_Image__set_sprite(lVar4,s,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneFriendsPanel.<>c__DisplayClass5_2$$<OnWillShowPanel>b__3 @ 180360dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel_<>c__DisplayClass5_2__<OnWillShowPanel>b__3
               (PhoneFriendsPanel___c__DisplayClass5_2_o *__this,MethodInfo *method)

{
  PhoneFriendsPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (PhoneFriendsPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PhoneFriendsPanel__OpenRandomFriendChatPanel
            (__this_00,(__this->fields).rpf,(__this->fields).go,(MethodInfo *)0x0);
  return;
}


// ==== PhoneFriendsPanel.<>c__DisplayClass8_0$$<OpenRandomFriendChatPanel>b__0 @ 180360e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneFriendsPanel_<>c__DisplayClass8_0__<OpenRandomFriendChatPanel>b__0
               (PhoneFriendsPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  RandomPhoneFriend_o *pRVar3;
  PhoneFriendsPanel_o *pPVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if (DAT_1826c2d42 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d42 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetPlayerDataSystem;
    pRVar3 = (__this->fields)._rpf;
    if ((pRVar3 != (RandomPhoneFriend_o *)0x0) && (__this_00 != (PlayerDataSystem_o *)0x0)) {
      PlayerDataSystem__RemoveRandomPhoneFriend(__this_00,(pRVar3->fields).npcid,(MethodInfo *)0x0);
      pPVar4 = (__this->fields).__4__this;
      if ((pPVar4 != (PhoneFriendsPanel_o *)0x0) &&
         (pSVar5 = (pPVar4->fields).childPrefabList,
         pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
        System_Collections_Generic_List<Node>__Contains
                  (pSVar5,(__this->fields).go,
                   Method_System_Collections_Generic_List<GameObject>_Contains__);
        pUVar6 = (__this->fields).go;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar6,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


