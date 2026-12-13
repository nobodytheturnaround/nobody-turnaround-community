// ==== BuyFlowersPanel$$ShowPanel @ 180880230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__ShowPanel
               (BuyFlowersPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FlowerMyBag_o *pFVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  undefined8 uVar5;
  System_Action_o *pCallback;
  Il2CppObject *pIVar6;
  
  if (DAT_1826c4a8e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8e = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).mybag;
  if (pFVar1 != (FlowerMyBag_o *)0x0) {
    FlowerMyBag__Init(pFVar1,(MethodInfo *)0x0);
    pFVar1 = (__this->fields).mybag;
    if (pFVar1 != (FlowerMyBag_o *)0x0) {
      FlowerMyBag__ShowPanel(pFVar1,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                (__this,(__this->klass->vtable)._6_OnFrozen.method);
      if (objs != (System_Object_array *)0x0) {
        if (objs->max_length != 0) {
          if ((int)objs->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pIVar2 = objs->m_Items[0];
          pIVar6 = (Il2CppObject *)0x0;
          if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo))
          {
            pIVar6 = pIVar2;
          }
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          System_Number__TryParseInt32(pIVar6,7,uVar5,&(__this->fields).addship,0);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_CoroutineManager;
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar4 = Method_BuyFlowersPanel_<ShowPanel>b__12_0__;
          (pCallback->fields).super.super.method_ptr = *Method_BuyFlowersPanel_<ShowPanel>b__12_0__;
          (pCallback->fields).super.super.method = (intptr_t)piVar4;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_00,DAT_182365e74,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel$$OnWillShowPanel @ 1808803d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__OnWillShowPanel(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar4;
  BuyFlowersPanel_FlowerItme_o *pBVar5;
  UnityEngine_UI_Text_o *pUVar6;
  ResTools_o *__this_00;
  bool bVar7;
  intptr_t *piVar8;
  ItemStallConfig_o *pIVar9;
  char cVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  longlong lVar18;
  System_String_o *pSVar19;
  Il2CppObject *pIVar20;
  System_Action_Sprite__o *action;
  uint16_t *puVar21;
  uint16_t *puVar22;
  int iVar23;
  uint uVar24;
  int32_t local_res18 [2];
  longlong local_res20;
  undefined4 local_a8 [4];
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined4 *local_70;
  System_Collections_Generic_Dictionary_int__ItemStallConfig__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  ItemStallConfig_o *pIStack_48;
  undefined8 local_40;
  
  uVar24 = 0;
  if (DAT_1826c4a72 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7cc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a72 = '\x01';
  }
  local_70 = local_a8;
  pUVar1 = (__this->fields).giftObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (local_60 = (pFVar3->fields).ItemStallConfigDic,
       local_60 != (System_Collections_Generic_Dictionary_int__ItemStallConfig__o *)0x0)) {
      local_78 = 2;
      uStack_90 = (ulonglong)(uint)(local_60->fields).version;
      uStack_58 = uStack_90;
      local_50 = 0;
      pIStack_48 = (ItemStallConfig_o *)0x0;
      local_40 = 2;
      local_98 = local_60;
      do {
        do {
          cVar10 = FUN_180c828a0(&local_60,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_ItemStallConfig>_MoveNext__
                                );
          pIVar9 = pIStack_48;
          if (cVar10 == '\0') {
            *local_70 = 0x212;
            return;
          }
          if (pIStack_48 == (ItemStallConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        } while ((pIStack_48->fields).itemType != 4);
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar12 = (longlong)(int)uVar24;
        local_res20 = lVar12 * 8 + 0x20;
        pBVar5 = ((pSVar4->fields)._items)->m_Items[lVar12];
        if (pBVar5 == (BuyFlowersPanel_FlowerItme_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pBVar5->fields).config = pIStack_48;
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[lVar12];
        if (pBVar5 == (BuyFlowersPanel_FlowerItme_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pBVar5->fields).itemid = (pIStack_48->fields).itemID;
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[lVar12];
        if (pBVar5 == (BuyFlowersPanel_FlowerItme_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar6 = (pBVar5->fields).price;
        local_res18[0] = (pIStack_48->fields).itemBoxfulValue;
        uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar13 = System_String__Concat(uVar13,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar13);
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[lVar12];
        if (pBVar5 == (BuyFlowersPanel_FlowerItme_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar6 = (pBVar5->fields).itemName;
        plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar17 = (pIVar9->fields).itemName;
        if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar17 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class), lVar12 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar16->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
        if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
        if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar17 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar12 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)plVar14[3] == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        plVar14[4] = (longlong)pSVar17;
        if ((STR___2705e58 != 0) &&
           (lVar12 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar14 + 0x40)), lVar12 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if (*(uint *)(plVar14 + 3) < 2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        plVar14[5] = STR___2705e58;
        local_res18[0] = (pIVar9->fields).itemBoxful;
        lVar12 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((lVar12 != 0) &&
           (lVar18 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar18 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if (*(uint *)(plVar14 + 3) < 3) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        plVar14[6] = lVar12;
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar17 = (pIVar9->fields).itemUnit;
        if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar17 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class), lVar12 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar16->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
        if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
        if ((pSVar17 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar12 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if (*(uint *)(plVar14 + 3) < 4) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        plVar14[7] = (longlong)pSVar17;
        uVar13 = System_String__Concat(plVar14,0);
        if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar13,(pUVar6->klass->vtable)._75_set_text.method);
        local_res18[0] = (pIVar9->fields).itemID;
        uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
        pSVar17 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar13,0);
        lVar12 = local_res20;
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar18 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + local_res20 + -0x20);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar13 = *(undefined8 *)(lVar18 + 0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar10 = UnityEngine_Object__op_Inequality(uVar13,0,0);
        if (cVar10 != '\0') {
          pSVar4 = (__this->fields).toolsItemlist;
          if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar18 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = *(longlong *)(lVar18 + 0x20);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = *(longlong *)(lVar18 + 200);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar19 = (System_String_o *)UnityEngine_Object__get_name(lVar18,0);
          if (pSVar19 != pSVar17) {
            if (((pSVar19 != (System_String_o *)0x0) && (pSVar17 != (System_String_o *)0x0)) &&
               (iVar23 = (pSVar19->fields).m_stringLength,
               iVar23 == (pSVar17->fields).m_stringLength)) {
              puVar22 = &(pSVar19->fields).m_firstChar;
              puVar21 = &(pSVar17->fields).m_firstChar;
              for (; 0xb < iVar23; iVar23 = iVar23 + -0xc) {
                if (((*(longlong *)puVar22 != *(longlong *)puVar21) ||
                    (*(longlong *)((longlong)pSVar19 + (8 - (longlong)pSVar17) + (longlong)puVar21)
                     != *(longlong *)(puVar21 + 4))) ||
                   (*(longlong *)
                     ((longlong)pSVar19 + (0x10 - (longlong)pSVar17) + (longlong)puVar21) !=
                    *(longlong *)(puVar21 + 8))) {
                  bVar7 = true;
                  goto LAB_1808809ee;
                }
                puVar22 = puVar22 + 0xc;
                puVar21 = puVar21 + 0xc;
              }
              if (0 < iVar23) {
                lVar18 = (longlong)puVar21 - (longlong)puVar22;
                do {
                  if (*(int *)puVar22 != *(int *)(lVar18 + (longlong)puVar22)) break;
                  puVar22 = puVar22 + 2;
                  iVar23 = iVar23 + -2;
                } while (0 < iVar23);
              }
              bVar7 = 0 < iVar23;
LAB_1808809ee:
              if (!bVar7) goto LAB_180880ab2;
            }
            pIVar20 = (Il2CppObject *)FUN_18011e230(BuyFlowersPanel_<>c__DisplayClass13_0_TypeInfo);
            if (pIVar20 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar20[1].monitor = __this;
            *(uint *)&pIVar20[1].klass = uVar24;
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar18 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
            if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar18 = *(longlong *)(lVar18 + 0x20);
            if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Behaviour__set_enabled(lVar18,0,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_00 = (pFVar2->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar8 = Method_BuyFlowersPanel_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_BuyFlowersPanel_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar8;
            (action->fields).super.super.m_target = pIVar20;
            if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            ResTools__LoadSprite(__this_00,pSVar17,action,(MethodInfo *)0x0);
          }
        }
LAB_180880ab2:
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar18 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = *(longlong *)(lVar18 + 0x18);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar18,1,0);
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar4->fields)._size <= uVar24) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar12 = *(longlong *)(lVar12 + 0x18);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar12 = UnityEngine_GameObject__get_transform(lVar12,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar12 = UnityEngine_Transform__GetParent(lVar12,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar12,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar12,1,0);
        uVar24 = uVar24 + 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel$$OnInit @ 180880d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__OnInit(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  BuyFlowersPanel_FlowerItme_o *pBVar9;
  BuyFlowersPanel_FlowerItme_array *pBVar10;
  intptr_t *piVar11;
  int iVar12;
  code *pcVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  int iVar21;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar21 = 0;
  if (DAT_1826c4a85 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a85 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).giftObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
      iVar12 = (pSVar4->fields)._size;
      if (0 < iVar12) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar12,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar5 = (__this->fields).closeBtn;
      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar6 = (pUVar5->fields).m_OnClick,
         pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
        pUVar5 = (__this->fields).closeBtn;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar6 = (pUVar5->fields).m_OnClick;
          if ((((BuyFlowersPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyFlowersPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar14 = BuyFlowersPanel_<>c_TypeInfo->static_fields->__9__14_0;
          if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((BuyFlowersPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((BuyFlowersPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)BuyFlowersPanel_<>c_TypeInfo->static_fields->__9;
            pUVar14 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar11 = Method_BuyFlowersPanel_<>c_<OnInit>b__14_0__;
            (pUVar14->fields).super.super.method_ptr = *Method_BuyFlowersPanel_<>c_<OnInit>b__14_0__
            ;
            (pUVar14->fields).super.super.method = (intptr_t)piVar11;
            (pUVar14->fields).super.super.m_target = pIVar7;
            BuyFlowersPanel_<>c_TypeInfo->static_fields->__9__14_0 = pUVar14;
          }
          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar14,0);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cdc30 = pcVar13;
            }
            lVar15 = (*DAT_1826cdc30)(__this);
            if (lVar15 != 0) {
              lVar15 = UnityEngine_Transform__Find
                                 (lVar15,STR_BuyGift_Scroll_View_Viewport_Content_270adf8,0);
              if (lVar15 != 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar15 = (*DAT_1826cdc30)(lVar15);
                if (lVar15 != 0) {
                  while( true ) {
                    if (DAT_1826ca918 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ca918 = pcVar13;
                    }
                    iVar12 = (*DAT_1826ca918)(lVar15);
                    if (iVar12 <= iVar21) {
                      pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar11 = Method_BuyFlowersPanel_<OnInit>b__14_1__;
                      (pUVar14->fields).super.super.method_ptr =
                           *Method_BuyFlowersPanel_<OnInit>b__14_1__;
                      (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                      (pUVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                      (__this->fields).goumaiAction = pUVar14;
                      return;
                    }
                    lVar16 = FUN_18011e230(BuyFlowersPanel_<>c__DisplayClass14_0_TypeInfo);
                    if (lVar16 == 0) break;
                    *(BuyFlowersPanel_o **)(lVar16 + 0x18) = __this;
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cac48 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cac48)(lVar15,iVar21);
                    lVar18 = FUN_18011e230(BuyFlowersPanel_FlowerItme_TypeInfo);
                    *(longlong *)(lVar16 + 0x10) = lVar18;
                    if (lVar17 == 0) break;
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Toggle>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x10) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0);
                    if (lVar19 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    uVar20 = (*DAT_1826cda70)(lVar19);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x18) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_icon_270b480,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x20) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Text_2733008,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x28) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar17 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Name_270b458,0);
                    if (lVar17 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x48) = uVar20;
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x18), lVar17 == 0))
                    break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar17,0);
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x18), lVar17 == 0))
                    break;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cbf40 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cbf40)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cabe8 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cabe8)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cda70)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar17,0);
                    if (((*(longlong *)(lVar16 + 0x10) == 0) ||
                        (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                       || (lVar17 = *(longlong *)(lVar17 + 0x110), lVar17 == 0)) break;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar17,0);
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                    break;
                    lVar17 = *(longlong *)(lVar17 + 0x110);
                    lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                    puVar8 = Method_BuyFlowersPanel_<>c__DisplayClass14_0_<OnInit>b__2__;
                    *(undefined8 *)(lVar18 + 0x10) =
                         *Method_BuyFlowersPanel_<>c__DisplayClass14_0_<OnInit>b__2__;
                    *(undefined8 **)(lVar18 + 0x28) = puVar8;
                    *(longlong *)(lVar18 + 0x20) = lVar16;
                    if (lVar17 == 0) break;
                    puVar8 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar20 = (*(code *)*puVar8)(lVar18,puVar8);
                    UnityEngine_Events_UnityEventBase__AddCall(lVar17,uVar20);
                    pSVar4 = (__this->fields).toolsItemlist;
                    pBVar9 = *(BuyFlowersPanel_FlowerItme_o **)(lVar16 + 0x10);
                    if ((pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)
                                   0x0) ||
                       (pBVar10 = (pSVar4->fields)._items,
                       pBVar10 == (BuyFlowersPanel_FlowerItme_array *)0x0)) break;
                    iVar12 = (pSVar4->fields)._size;
                    if (iVar12 == (int)pBVar10->max_length) {
                      (*(code *)**(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_List<BuyFlowersPanel_FlowerItme>_Add__
                                      + 0x18) + 0xc0) + 0x60))(pSVar4,iVar12 + 1);
                    }
                    pBVar10 = (pSVar4->fields)._items;
                    uVar2 = (pSVar4->fields)._size;
                    (pSVar4->fields)._size = uVar2 + 1;
                    if (pBVar10 == (BuyFlowersPanel_FlowerItme_array *)0x0) break;
                    if ((uint)pBVar10->max_length <= uVar2) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pBVar10->m_Items[(int)uVar2] = pBVar9;
                    piVar1 = &(pSVar4->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    iVar21 = iVar21 + 1;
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


// ==== BuyFlowersPanel$$HidePanel @ 180881580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__HidePanel(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4a76 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a76 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xa3,(MethodInfo *)0x0);
  return;
}


// ==== BuyFlowersPanel$$SetToggleValue @ 180881630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__SetToggleValue
               (BuyFlowersPanel_o *__this,BuyFlowersPanel_FlowerItme_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemStallConfig_o *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  code *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  
  if (DAT_1826c4aab == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aab = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemStallConfig_o *)0x0)) &&
     (pSVar9 = (pIVar2->fields).itemName, pSVar7 != (System_Object_array *)0x0)) {
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((pLVar6 != (LanguageTools_o *)0x0) &&
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
      pUVar1 = (__this->fields).desc;
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar2 = (item->fields).config;
      if ((pIVar2 != (ItemStallConfig_o *)0x0) &&
         (pSVar9 = (pIVar2->fields).itemInfo, pSVar7 != (System_Object_array *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
        if ((pLVar6 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
          (__this->fields).curselectToolItem = item;
          pUVar3 = (__this->fields).buyBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdc30 = pcVar10;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar3);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0)) {
              plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar7 != (System_Object_array *)0x0) {
                if ((STR____270b100 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR____270b100,(((pSVar7->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar7->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar7->m_Items[0] = STR____270b100;
                if ((pLVar6 != (LanguageTools_o *)0x0) &&
                   (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
                   plVar11 != (longlong *)0x0)) {
                  (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar9,*(undefined8 *)(*plVar11 + 0x5e8));
                  pUVar3 = (__this->fields).buyBtn;
                  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar4 = (pUVar3->fields).m_OnClick,
                     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar3 = (__this->fields).buyBtn;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_BuyFlowersPanel_<SetToggleValue>b__16_0__;
                      *(undefined8 *)(lVar8 + 0x10) =
                           *Method_BuyFlowersPanel_<SetToggleValue>b__16_0__;
                      *(undefined8 **)(lVar8 + 0x28) = puVar5;
                      *(BuyFlowersPanel_o **)(lVar8 + 0x20) = __this;
                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel$$.ctor @ 180881a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel___ctor(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a86 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyFlowersPanel_FlowerItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyFlowersPanel_FlowerItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  (__this->fields).addship = 4;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BuyFlowersPanel$$<ShowPanel>b__12_0 @ 180881ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__<ShowPanel>b__12_0(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar2;
  BuyFlowersPanel_FlowerItme_o *pBVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a6a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a6a = '\x01';
  }
  (*(__this->klass->vtable)._7_OnRecovery.methodPtr)
            (__this,(__this->klass->vtable)._7_OnRecovery.method);
  pUVar1 = (__this->fields).giftObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pSVar2 = (__this->fields).toolsItemlist;
    if (pSVar2 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
      if ((pSVar2->fields)._size == 0) {
LAB_180881bf5:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar3 = ((pSVar2->fields)._items)->m_Items[0];
      if ((pBVar3 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
         (pUVar4 = (pBVar3->fields).to, pUVar4 != (UnityEngine_UI_Toggle_o *)0x0)) {
        UnityEngine_UI_Toggle__Set(pUVar4,1,1,0);
        pSVar2 = (__this->fields).toolsItemlist;
        if (pSVar2 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
          if ((pSVar2->fields)._size == 0) goto LAB_180881bf5;
          pBVar3 = ((pSVar2->fields)._items)->m_Items[0];
          if (((pBVar3 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
              (pUVar4 = (pBVar3->fields).to, pUVar4 != (UnityEngine_UI_Toggle_o *)0x0)) &&
             (pUVar5 = (pUVar4->fields).onValueChanged,
             pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
            UnityEngine_Events_UnityEvent<bool>__Invoke
                      (pUVar5,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel$$<OnInit>b__14_1 @ 180881c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__<OnInit>b__14_1(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  BuyFlowersPanel_FlowerItme_o *pBVar2;
  ItemStallConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar7;
  System_Object_array *objs;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4aee == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aee = '\x01';
  }
  pBVar2 = (__this->fields).curselectToolItem;
  if ((((pBVar2 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
       (pIVar3 = (pBVar2->fields).config, pIVar3 == (ItemStallConfig_o *)0x0)) ||
      (pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
      pFVar4 == (FrameWork_GameManager_o *)0x0)) ||
     ((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
      (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)))) goto LAB_180881f3e;
  fVar14 = (float)(pIVar3->fields).itemBoxfulValue;
  __this_00 = (pFVar4->fields).m_UIManager;
  pfVar1 = &(pPVar6->fields)._money;
  if (*pfVar1 <= fVar14 && fVar14 != *pfVar1) {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_180881f3e;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR________2706ae8,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar9->m_Items[0] = STR________2706ae8;
    if ((pLVar8 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180881f3e;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)objs->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar11;
  }
  else {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_180881f3e;
    if ((STR________270b510 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR________270b510,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar9->m_Items[0] = STR________270b510;
    if ((pLVar8 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180881f3e;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)objs->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar11;
    pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_BuyFlowersPanel_<OnInit>b__14_3__;
    pIVar12[1].klass = (Il2CppClass *)*Method_BuyFlowersPanel_<OnInit>b__14_3__;
    pIVar12[2].monitor = puVar7;
    pIVar12[2].klass = (Il2CppClass *)__this;
    lVar10 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
    if (lVar10 == 0) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    objs->m_Items[1] = pIVar12;
  }
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180881f3e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel$$<OnInit>b__14_3 @ 180881fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel__<OnInit>b__14_3(BuyFlowersPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_knapsackManager_o *__this_00;
  BuyFlowersPanel_FlowerItme_o *pBVar2;
  ItemStallConfig_o *pIVar3;
  FrameWork_UIManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_MessageManager_o *pFVar7;
  FlowerMyBag_o *pFVar8;
  bool bVar9;
  TransitionPanel_o *pTVar10;
  longlong *plVar11;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  longlong lVar15;
  NPCFriendShip_o *pNVar16;
  Il2CppObject *pIVar17;
  undefined8 uVar18;
  int iVar19;
  float itemnum;
  undefined4 local_res18 [4];
  
  if (DAT_1826c4ae5 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd7ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808825c6;
  __this_00 = (pFVar1->fields).m_KnapsackManager;
  pBVar2 = (__this->fields).curselectToolItem;
  if (((pBVar2 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
      (pIVar3 = (pBVar2->fields).config, pIVar3 == (ItemStallConfig_o *)0x0)) ||
     (__this_00 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_1808825c6;
  itemnum = (float)(pIVar3->fields).itemBoxful;
  bVar9 = FrameWork_knapsackManager__AddItem
                    (__this_00,pIVar3,itemnum,itemnum * (pIVar3->fields).realWeight,
                     (MethodInfo *)0x0);
  if (!bVar9) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 != (System_Object_array *)0x0) {
        if ((STR___________270b598 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR___________270b598,(((pSVar12->obj).klass)->_1).element_class)
           , lVar13 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar12->m_Items[0] = STR___________270b598;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar14 = LanguageTools__GetLanguage(__this_02,pSVar12,(MethodInfo *)0x0),
           plVar11 != (longlong *)0x0)) {
          if ((pSVar14 != (System_String_o *)0x0) &&
             (lVar13 = FUN_18011e180(pSVar14,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)plVar11[3] == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          plVar11[4] = (longlong)pSVar14;
          local_res18[0] = 2;
          lVar13 = FUN_18011de60(int_TypeInfo,local_res18);
          if ((lVar13 != 0) &&
             (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar15 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if (*(uint *)(plVar11 + 3) < 2) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          plVar11[5] = lVar13;
          if (pTVar10 != (TransitionPanel_o *)0x0) {
            (*(pTVar10->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar10,plVar11,(pTVar10->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
    goto LAB_1808825c6;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_1808825c6;
  if ((pPVar6->fields).isAddBuyFlowersShip == false) {
    pNVar16 = PlayerDataSystem__GetNPCShipInfo(pPVar5,0x7ef4,(MethodInfo *)0x0);
    if (pNVar16 == (NPCFriendShip_o *)0x0) {
      iVar19 = 0;
    }
    else {
      iVar19 = (pNVar16->fields).friendship;
      if (0x3b < iVar19) goto LAB_180882466;
    }
    if (0x3c < (__this->fields).addship + iVar19) {
      (__this->fields).addship = 0x3c - iVar19;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
        (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)))) goto LAB_1808825c6;
    (pPVar6->fields).isAddBuyFlowersShip = true;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808825c6;
    pFVar7 = (pFVar1->fields).m_MessageManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res18[0] = 9;
    pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_1808825c6;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar17,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar12->m_Items[0] = pIVar17;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar17 = (Il2CppObject *)System_Number__FormatSingle();
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar17,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)pSVar12->max_length < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar12->m_Items[1] = pIVar17;
    local_res18[0] = 0x7ef4;
    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar17,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)pSVar12->max_length < 3) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar12->m_Items[2] = pIVar17;
    if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808825c6;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar12,(MethodInfo *)0x0);
  }
LAB_180882466:
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar7 = (pFVar1->fields).m_MessageManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar12 != (System_Object_array *)0x0) {
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar17,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar12->m_Items[0] = pIVar17;
      pBVar2 = (__this->fields).curselectToolItem;
      if ((pBVar2 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
         (pIVar3 = (pBVar2->fields).config, pIVar3 != (ItemStallConfig_o *)0x0)) {
        iVar19 = (pIVar3->fields).itemBoxfulValue;
        uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar17 = (Il2CppObject *)System_Number__FormatInt32(-iVar19,0,uVar18);
        if ((pIVar17 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar17,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)
           ) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((uint)pSVar12->max_length < 2) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar12->m_Items[1] = pIVar17;
        if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar12,(MethodInfo *)0x0);
          pFVar8 = (__this->fields).mybag;
          if (((pFVar8 != (FlowerMyBag_o *)0x0) &&
              (pBVar2 = (__this->fields).curselectToolItem,
              pBVar2 != (BuyFlowersPanel_FlowerItme_o *)0x0)) &&
             (pIVar3 = (pBVar2->fields).config, pIVar3 != (ItemStallConfig_o *)0x0)) {
            FlowerMyBag__set_curmoney
                      (pFVar8,(pFVar8->fields)._curmoney - (float)(pIVar3->fields).itemBoxfulValue,
                       (MethodInfo *)0x0);
            pFVar8 = (__this->fields).mybag;
            if (pFVar8 != (FlowerMyBag_o *)0x0) {
              FlowerMyBag__AddItem(pFVar8,(__this->fields).curselectToolItem,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1808825c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel.<>c$$.cctor @ 180acbd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel_<>c___cctor(MethodInfo *method)

{
  BuyFlowersPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5993 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5993 = '\x01';
  }
  pBVar1 = (BuyFlowersPanel___c_o *)FUN_18011e230(BuyFlowersPanel_<>c_TypeInfo);
  BuyFlowersPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyFlowersPanel.<>c$$<OnInit>b__14_0 @ 180acbdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel_<>c__<OnInit>b__14_0(BuyFlowersPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c5a74 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a74 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFlowersPanel.<>c__DisplayClass13_0$$<OnWillShowPanel>b__0 @ 180acbe90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel_<>c__DisplayClass13_0__<OnWillShowPanel>b__0
               (BuyFlowersPanel___c__DisplayClass13_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyFlowersPanel_o *pBVar2;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar3;
  BuyFlowersPanel_FlowerItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51afc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59bb = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pBVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pBVar2 = (__this->fields).__4__this;
  if (pBVar2 != (BuyFlowersPanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180acbff4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BuyFlowersPanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180acbff4;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar7;
              }
              (*DAT_1826cdea0)(pUVar5,1);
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


// ==== BuyFlowersPanel.<>c__DisplayClass14_0$$<OnInit>b__2 @ 180acc020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFlowersPanel_<>c__DisplayClass14_0__<OnInit>b__2
               (BuyFlowersPanel___c__DisplayClass14_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyFlowersPanel_o *__this_01;
  
  if (DAT_1826c5998 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5998 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyFlowersPanel_o *)0x0) {
      BuyFlowersPanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


