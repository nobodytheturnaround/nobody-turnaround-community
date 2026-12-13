// ==== SetupStallPanel.<<OnInit>b__23_6>d$$MoveNext @ 18023cf50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<<OnInit>b__23_6>d__MoveNext
               (SetupStallPanel___OnInit_b__23_6_d_o *__this,MethodInfo *method)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  FriendInfo_o *pFVar6;
  ResTools_o *__this_00;
  FrameWork_SceneManager_o *pFVar7;
  UnityEngine_GameObject_o *pUVar8;
  SetStallShow_o *pSVar9;
  int iVar10;
  code *pcVar11;
  System_String_o *name;
  longlong lVar12;
  UnityEngine_Transform_o *parent;
  undefined8 uVar13;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar14;
  MethodInfo *pMVar15;
  MethodInfo *pMStackX_10;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  pSVar14 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826d577a == '\0') {
    auStack_48._0_4_ = 0.0;
    auStack_48._4_4_ = 0.0;
    stack0xffffffffffffffc0 = 0;
    uStack_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5081c + DAT_1826bf490),auStack_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d577a = '\x01';
  }
  lVar12 = *(longlong *)&__this[1].fields;
  if (*(int *)&(pSVar14->fields).m_stateMachine == 0) {
    pMVar15 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar15 == (MethodInfo *)0x0) {
      pMVar15 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar14->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_AsyncOperationHandle_GameObject___c *)pMVar15->methodPointer)->_2).
           typeHierarchyDepth < bVar1) ||
         ((((ET_ETTask_AsyncOperationHandle_GameObject___c *)pMVar15->methodPointer)->_2).
          typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar15);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar14->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cef00 = pcVar11;
    }
    iVar10 = (*DAT_1826cef00)(0,2);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    name = STR_Set_up_a_stall_26dcd00;
    switch(*(undefined4 *)(lVar12 + 0xd0)) {
    case 2:
      name = STR_toyshop_27240a8;
      break;
    case 3:
      name = STR_Kitchen_supplies_27271a0;
      break;
    case 4:
      name = STR_Disco_equipment_2723878;
      break;
    case 5:
      name = STR_Selling_flowers_26d7418;
      break;
    case 6:
      name = STR_Rain_gear_26d9bd8;
    }
    if (iVar10 != 0) {
      name = (System_String_o *)System_String__Concat(name,STR__02_26d9c80,0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar4 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar5 = (pPVar4->fields).model;
    if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pPVar5->fields).curFriend;
    if ((pFVar6 != (FriendInfo_o *)0x0) && ((pFVar6->fields).npcid == 0x2775)) {
      name = (System_String_o *)System_String__Concat(name,STR__MeiMei_27228f0,0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar2->fields).m_ResTools;
    pFVar7 = (pFVar2->fields).m_SceneManager;
    if (pFVar7 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = (pFVar7->fields).currentScene;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(pUVar8);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cabe8 = pcVar11;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar12);
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    auStack_48._0_4_ = 100.0;
    auStack_48._4_4_ = 0.0;
    stack0xffffffffffffffc0 = CONCAT44(uStack_3c,0x42c80000);
    pMVar15 = (MethodInfo *)
              ResTools__InstantiatePrefabTest
                        (__this_00,name,parent,(UnityEngine_Vector3_o *)auStack_48,(MethodInfo *)0x0
                        );
    if (pMVar15 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = pMVar15;
    if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar15->name)->state == 0) {
      *(undefined4 *)&(pSVar14->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)pMVar15;
      FUN_18124acf0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar14,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SetupStallPanel_<<OnInit>b__23_6>d>__
                   );
      return;
    }
  }
  if (pMVar15 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (auStack_48,pMVar15,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pSVar9 = SetStallShow_TypeInfo->static_fields->Instance;
  if (pSVar9 == (SetStallShow_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pSVar9->fields).SmallGamehandler.fields.m_InternalOp = auStack_48._0_4_;
  *(undefined4 *)((longlong)&(pSVar9->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       auStack_48._4_4_;
  (pSVar9->fields).SmallGamehandler.fields.m_Version = auStack_48._8_4_;
  *(undefined4 *)&(pSVar9->fields).SmallGamehandler.fields.field_0xc = uStack_3c;
  *(undefined4 *)&(pSVar14->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SetupStallPanel$$OnAwake @ 180368f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__OnAwake(SetupStallPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__OnAwake((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== SetupStallPanel$$OnWillShowPanel @ 181d2ba80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__OnWillShowPanel(SetupStallPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  StallSystem_o *pSVar4;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar5;
  FrameWork_knapsackManager_o *pFVar6;
  ResTools_o *__this_00;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar7;
  longlong *plVar8;
  intptr_t *piVar9;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  System_Action_Sprite__o *action;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  float fVar18;
  undefined8 local_res18;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826d57ca == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431c4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ca = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pSVar4 = (pFVar3->fields).GetStallSystem, pSVar4 != (StallSystem_o *)0x0)) &&
     (pSVar5 = (pSVar4->fields).itemSellInfoList,
     pSVar5 != (System_Collections_Generic_List_ItemSellInfo__o *)0x0)) {
    if (0 < (pSVar5->fields)._size) {
      System_Array__Clear((pSVar5->fields)._items,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar2->fields).m_KnapsackManager, pFVar6 != (FrameWork_knapsackManager_o *)0x0))
    {
      local_res20 = (pFVar6->fields).holdItemList;
      if (local_res20 != (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0) {
        if (0 < (local_res20->fields)._size) {
          lVar17 = 0x20;
          for (uVar16 = 0; pSVar10 = local_res20, (int)uVar16 < (local_res20->fields)._size;
              uVar16 = uVar16 + 1) {
            pIVar11 = (Il2CppObject *)FUN_18011e230(SetupStallPanel_<>c__DisplayClass20_0_TypeInfo);
            if (pIVar11 == (Il2CppObject *)0x0) goto LAB_181d2bf15;
            pIVar11[1].monitor = __this;
            *(uint *)&pIVar11[1].klass = uVar16;
            if ((uint)(pSVar10->fields)._size <= uVar16) {
LAB_181d2bf0d:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar15 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar17 + -0x20);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                (__this_00 = (pFVar2->fields).m_ResTools, lVar15 == 0)) ||
               (*(longlong *)(lVar15 + 0x18) == 0)) goto LAB_181d2bf15;
            local_res18 = CONCAT44(local_res18._4_4_,
                                   *(undefined4 *)(*(longlong *)(lVar15 + 0x18) + 0x10));
            uVar12 = FUN_18011de60(int_TypeInfo,&local_res18);
            pSVar13 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar12,0);
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar9 = Method_SetupStallPanel_<>c__DisplayClass20_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_SetupStallPanel_<>c__DisplayClass20_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar9;
            (action->fields).super.super.m_target = pIVar11;
            if (__this_00 == (ResTools_o *)0x0) goto LAB_181d2bf15;
            ResTools__LoadSprite(__this_00,pSVar13,action,(MethodInfo *)0x0);
            pSVar7 = (__this->fields).itemBgInfos;
            if (pSVar7 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
            goto LAB_181d2bf15;
            if ((uint)(pSVar7->fields)._size <= uVar16) goto LAB_181d2bf0d;
            lVar14 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar14 == 0) goto LAB_181d2bf15;
            plVar8 = *(longlong **)(lVar14 + 0x20);
            fVar18 = *(float *)(lVar15 + 0x14);
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar18 = Tools__FloatToN2(fVar18,(MethodInfo *)0x0);
            local_res18 = CONCAT44(local_res18._4_4_,fVar18);
            local_res18 = FUN_18011de60(float_TypeInfo,&local_res18);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((*(longlong *)(lVar15 + 0x18) == 0) ||
               (pIVar11 = *(Il2CppObject **)(*(longlong *)(lVar15 + 0x18) + 0x28),
               pars == (System_Object_array *)0x0)) goto LAB_181d2bf15;
            if (pIVar11 != (Il2CppObject *)0x0) {
              lVar14 = FUN_18011e180(pIVar11,(((pars->obj).klass)->_1).element_class);
              if (lVar14 == 0) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
            }
            if ((int)pars->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[0] = pIVar11;
            if (__this_01 == (LanguageTools_o *)0x0) goto LAB_181d2bf15;
            pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
            uVar12 = System_String__Concat(local_res18,pSVar13,0);
            if (plVar8 == (longlong *)0x0) goto LAB_181d2bf15;
            (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar12,*(undefined8 *)(*plVar8 + 0x5e8));
            pSVar7 = (__this->fields).itemBgInfos;
            if (pSVar7 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
            goto LAB_181d2bf15;
            if ((uint)(pSVar7->fields)._size <= uVar16) goto LAB_181d2bf0d;
            lVar14 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar17 + -0x20);
            if ((lVar14 == 0) || (plVar8 = *(longlong **)(lVar14 + 0x28), plVar8 == (longlong *)0x0)
               ) goto LAB_181d2bf15;
            (**(code **)(*plVar8 + 0x5e0))(plVar8,STR__270fd88);
            pSVar7 = (__this->fields).itemBgInfos;
            if (pSVar7 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
            goto LAB_181d2bf15;
            if ((uint)(pSVar7->fields)._size <= uVar16) goto LAB_181d2bf0d;
            lVar14 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar14 == 0) goto LAB_181d2bf15;
            *(longlong *)(lVar14 + 0x38) = lVar15;
            pSVar7 = (__this->fields).itemBgInfos;
            if (pSVar7 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
            goto LAB_181d2bf15;
            if ((uint)(pSVar7->fields)._size <= uVar16) goto LAB_181d2bf0d;
            lVar15 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar17 + -0x20);
            if ((lVar15 == 0) || (lVar15 = *(longlong *)(lVar15 + 0x48), lVar15 == 0))
            goto LAB_181d2bf15;
            lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar15,0);
            if (lVar15 == 0) goto LAB_181d2bf15;
            UnityEngine_GameObject__SetActive(lVar15,1);
            pSVar7 = (__this->fields).itemBgInfos;
            if (pSVar7 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
            goto LAB_181d2bf15;
            if ((uint)(pSVar7->fields)._size <= uVar16) goto LAB_181d2bf0d;
            lVar15 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar17 + -0x20);
            if ((lVar15 == 0) || (lVar15 = *(longlong *)(lVar15 + 0x10), lVar15 == 0))
            goto LAB_181d2bf15;
            UnityEngine_GameObject__SetActive(lVar15,1);
            lVar17 = lVar17 + 8;
          }
        }
        (__this->fields).StallShowItem = 0;
        (__this->fields).hotSellNum = 0;
        return;
      }
    }
  }
LAB_181d2bf15:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$HidePanel @ 181d2bf40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__HidePanel(SetupStallPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  setStallTime_o *psVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  code *pcVar4;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar5;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar7 = 0;
  if (DAT_1826d5787 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5787 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar6 = (__this->fields).itemBgInfos;
  if (pSVar6 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
    lVar8 = 0x20;
    while ((int)uVar7 < (pSVar6->fields)._size) {
      if (pSVar6 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_181d2c0fc;
      if ((uint)(pSVar6->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)) goto LAB_181d2c0fc;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar1,0);
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).itemBgInfos;
      if (pSVar6 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0)
      goto LAB_181d2c0fc;
    }
    psVar2 = (__this->fields).settime;
    if (psVar2 != (setStallTime_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(psVar2);
      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
      SetupStallPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__UnloadPanel(__this_00,0x25,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d2c0fc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$SetToggleValue @ 181d2c130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__SetToggleValue
               (SetupStallPanel_o *__this,BagPanel_ItemBgInfo_o *info,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar2;
  ItemStallConfig_o *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826d57fb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57fb = '\x01';
  }
  pUVar1 = (__this->fields).ChoiceTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((((info != (BagPanel_ItemBgInfo_o *)0x0) &&
       (pFVar2 = (info->fields).info, pFVar2 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0))
      && (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemStallConfig_o *)0x0)) &&
     (pSVar7 = (pIVar3->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
    if (pSVar7 != (System_String_o *)0x0) {
      lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class);
      if (lVar6 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((int)pSVar5->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
    if (pLVar4 != (LanguageTools_o *)0x0) {
      pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar7);
        pUVar1 = (__this->fields).ChoiceDetail;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pFVar2 = (info->fields).info;
        if (((pFVar2 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0) &&
            (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemStallConfig_o *)0x0)) &&
           (pSVar7 = (pIVar3->fields).itemInfo, pSVar5 != (System_Object_array *)0x0)) {
          if (pSVar7 != (System_String_o *)0x0) {
            lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)pSVar5->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d2c322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar7,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== SetupStallPanel$$OnInit @ 181d2c370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__OnInit(SetupStallPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  setStallTime_o *psVar3;
  UnityEngine_UI_Text_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *__this_00;
  undefined8 *puVar7;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar8;
  BagPanel_ItemBgInfo_o *pBVar9;
  BagPanel_ItemBgInfo_array *pBVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  intptr_t *piVar13;
  int iVar14;
  code *pcVar15;
  UnityEngine_GameObject_o *pUVar16;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar17;
  Il2CppObject *pIVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  UnityEngine_Events_UnityAction_o *pUVar24;
  System_String_o *pSVar25;
  int iVar26;
  int32_t local_res8 [2];
  
  iVar26 = 0;
  if (DAT_1826d57f6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f6 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  psVar3 = (__this->fields).settime;
  if (psVar3 != (setStallTime_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(psVar3);
    Extension__SetVisable(pUVar16,false,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).renyuanDesc;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________0___26d9008 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(), lVar17 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pars->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pars->m_Items[0] = STR__________________0___26d9008;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar6->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
        local_res8[0] = PlayerConf__get_Morality(__this_00,(MethodInfo *)0x0);
        pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(pIVar18,(((pars->obj).klass)->_1).element_class), lVar17 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pars->m_Items[1] = pIVar18;
        if (__this_01 != (LanguageTools_o *)0x0) {
          pSVar19 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          pSVar25 = STR__270fd88;
          if (pSVar19 != (System_String_o *)0x0) {
            pSVar25 = pSVar19;
          }
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,pSVar25,(pUVar4->klass->vtable)._75_set_text.method);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar15 == (code *)0x0) {
                uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar23,0);
              }
              DAT_1826cdc30 = pcVar15;
            }
            lVar17 = (*DAT_1826cdc30)(__this);
            if ((lVar17 != 0) &&
               (lVar17 = UnityEngine_Transform__Find
                                   (lVar17,STR_Scroll_View_Viewport_Content_2732a60,0), lVar17 != 0)
               ) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar15 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cdc30 = pcVar15;
              }
              lVar17 = (*DAT_1826cdc30)(lVar17);
              if (lVar17 != 0) {
                while( true ) {
                  if (DAT_1826ca918 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826ca918 = pcVar15;
                  }
                  iVar14 = (*DAT_1826ca918)(lVar17);
                  if (iVar14 <= iVar26) break;
                  lVar20 = FUN_18011e230(SetupStallPanel_<>c__DisplayClass23_0_TypeInfo);
                  if (lVar20 == 0) goto LAB_181d2ccba;
                  *(SetupStallPanel_o **)(lVar20 + 0x18) = __this;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cac48 = pcVar15;
                  }
                  lVar21 = (*DAT_1826cac48)(lVar17,iVar26);
                  lVar22 = FUN_18011e230(BagPanel_ItemBgInfo_TypeInfo);
                  *(longlong *)(lVar20 + 0x10) = lVar22;
                  if ((lVar21 == 0) ||
                     (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Items_2732888,0), lVar21 == 0)
                     ) goto LAB_181d2ccba;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cda70 = pcVar15;
                  }
                  uVar23 = (*DAT_1826cda70)(lVar21);
                  if (lVar22 == 0) goto LAB_181d2ccba;
                  *(undefined8 *)(lVar22 + 0x10) = uVar23;
                  lVar21 = *(longlong *)(lVar20 + 0x10);
                  if ((lVar21 == 0) || (*(longlong *)(lVar21 + 0x10) == 0)) goto LAB_181d2ccba;
                  uVar23 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (*(longlong *)(lVar21 + 0x10),
                                      Method_UnityEngine_GameObject_GetComponent<Image>__);
                  *(undefined8 *)(lVar21 + 0x18) = uVar23;
                  lVar21 = *(longlong *)(lVar20 + 0x10);
                  if ((lVar21 == 0) || (lVar22 = *(longlong *)(lVar21 + 0x10), lVar22 == 0))
                  goto LAB_181d2ccba;
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cbf40 = pcVar15;
                  }
                  lVar22 = (*DAT_1826cbf40)(lVar22);
                  if ((lVar22 == 0) ||
                     (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Number_Text_26f93c0,0),
                     lVar22 == 0)) goto LAB_181d2ccba;
                  uVar23 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
                  *(undefined8 *)(lVar21 + 0x20) = uVar23;
                  lVar21 = *(longlong *)(lVar20 + 0x10);
                  if ((lVar21 == 0) || (lVar22 = *(longlong *)(lVar21 + 0x10), lVar22 == 0))
                  goto LAB_181d2ccba;
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cbf40 = pcVar15;
                  }
                  lVar22 = (*DAT_1826cbf40)(lVar22);
                  if ((lVar22 == 0) ||
                     (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Weight_26f8680,0), lVar22 == 0
                     )) goto LAB_181d2ccba;
                  uVar23 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
                  *(undefined8 *)(lVar21 + 0x28) = uVar23;
                  lVar21 = *(longlong *)(lVar20 + 0x10);
                  if ((lVar21 == 0) || (*(longlong *)(lVar21 + 0x10) == 0)) goto LAB_181d2ccba;
                  uVar23 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (*(longlong *)(lVar21 + 0x10),
                                      Method_UnityEngine_GameObject_GetComponent<Toggle>__);
                  *(undefined8 *)(lVar21 + 0x30) = uVar23;
                  lVar21 = *(longlong *)(lVar20 + 0x10);
                  if ((lVar21 == 0) || (lVar22 = *(longlong *)(lVar21 + 0x10), lVar22 == 0))
                  goto LAB_181d2ccba;
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cbf40 = pcVar15;
                  }
                  lVar22 = (*DAT_1826cbf40)(lVar22);
                  if ((lVar22 == 0) ||
                     (lVar22 = UnityEngine_Transform__Find(lVar22,STR_spgx_26d9f80,0), lVar22 == 0))
                  goto LAB_181d2ccba;
                  uVar23 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar22,Method_UnityEngine_Component_GetComponent<Button>__);
                  *(undefined8 *)(lVar21 + 0x48) = uVar23;
                  if (*(longlong *)(lVar20 + 0x10) == 0) goto LAB_181d2ccba;
                  *(undefined1 *)(*(longlong *)(lVar20 + 0x10) + 0x50) = 0;
                  if (((*(longlong *)(lVar20 + 0x10) == 0) ||
                      (lVar21 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x48), lVar21 == 0)) ||
                     (lVar21 = *(longlong *)(lVar21 + 0xf8), lVar21 == 0)) goto LAB_181d2ccba;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar21,0);
                  if ((*(longlong *)(lVar20 + 0x10) == 0) ||
                     (lVar21 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x48), lVar21 == 0))
                  goto LAB_181d2ccba;
                  lVar21 = *(longlong *)(lVar21 + 0xf8);
                  lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar7 = Method_SetupStallPanel_<>c__DisplayClass23_0_<OnInit>b__2__;
                  *(undefined8 *)(lVar22 + 0x10) =
                       *Method_SetupStallPanel_<>c__DisplayClass23_0_<OnInit>b__2__;
                  *(undefined8 **)(lVar22 + 0x28) = puVar7;
                  *(longlong *)(lVar22 + 0x20) = lVar20;
                  if (lVar21 == 0) goto LAB_181d2ccba;
                  UnityEngine_Events_UnityEvent__AddListener(lVar21,lVar22,0);
                  if (((*(longlong *)(lVar20 + 0x10) == 0) ||
                      (lVar21 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x30), lVar21 == 0)) ||
                     (lVar21 = *(longlong *)(lVar21 + 0x110), lVar21 == 0)) goto LAB_181d2ccba;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar21,0);
                  if ((*(longlong *)(lVar20 + 0x10) == 0) ||
                     (lVar21 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x30), lVar21 == 0))
                  goto LAB_181d2ccba;
                  lVar21 = *(longlong *)(lVar21 + 0x110);
                  lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar7 = Method_SetupStallPanel_<>c__DisplayClass23_0_<OnInit>b__3__;
                  *(undefined8 *)(lVar22 + 0x10) =
                       *Method_SetupStallPanel_<>c__DisplayClass23_0_<OnInit>b__3__;
                  *(undefined8 **)(lVar22 + 0x28) = puVar7;
                  *(longlong *)(lVar22 + 0x20) = lVar20;
                  if (lVar21 == 0) goto LAB_181d2ccba;
                  puVar7 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar23 = (*(code *)*puVar7)(lVar22,puVar7);
                  UnityEngine_Events_UnityEventBase__AddCall(lVar21,uVar23);
                  if ((*(longlong *)(lVar20 + 0x10) == 0) ||
                     (lVar21 = *(longlong *)(*(longlong *)(lVar20 + 0x10) + 0x10), lVar21 == 0))
                  goto LAB_181d2ccba;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826ccce0 = pcVar15;
                  }
                  (*DAT_1826ccce0)(lVar21,0);
                  pSVar8 = (__this->fields).itemBgInfos;
                  pBVar9 = *(BagPanel_ItemBgInfo_o **)(lVar20 + 0x10);
                  if ((pSVar8 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) ||
                     (pBVar10 = (pSVar8->fields)._items, pBVar10 == (BagPanel_ItemBgInfo_array *)0x0
                     )) goto LAB_181d2ccba;
                  iVar14 = (pSVar8->fields)._size;
                  if (iVar14 == (int)pBVar10->max_length) {
                    (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List<BagPanel_ItemBgInfo>_Add__
                                    + 0x18) + 0xc0) + 0x60))(pSVar8,iVar14 + 1);
                  }
                  pBVar10 = (pSVar8->fields)._items;
                  uVar2 = (pSVar8->fields)._size;
                  (pSVar8->fields)._size = uVar2 + 1;
                  if (pBVar10 == (BagPanel_ItemBgInfo_array *)0x0) goto LAB_181d2ccba;
                  if ((uint)pBVar10->max_length <= uVar2) {
                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar23,0);
                  }
                  pBVar10->m_Items[(int)uVar2] = pBVar9;
                  piVar1 = &(pSVar8->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar26 = iVar26 + 1;
                }
                pUVar16 = (__this->fields).warningTips;
                if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar15 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826ccce0 = pcVar15;
                  }
                  (*DAT_1826ccce0)(pUVar16,0);
                  pUVar4 = (__this->fields).ChoiceTitle;
                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                              (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
                    pUVar4 = (__this->fields).ChoiceDetail;
                    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
                      pUVar11 = (__this->fields).CloseBtn;
                      if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar12 = (pUVar11->fields).m_OnClick;
                        if ((((SetupStallPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((SetupStallPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pUVar24 = SetupStallPanel_<>c_TypeInfo->static_fields->__9__23_0;
                        if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
                          if ((((SetupStallPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((SetupStallPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pIVar18 = (Il2CppObject *)SetupStallPanel_<>c_TypeInfo->static_fields->__9
                          ;
                          pUVar24 = (UnityEngine_Events_UnityAction_o *)
                                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          piVar13 = Method_SetupStallPanel_<>c_<OnInit>b__23_0__;
                          (pUVar24->fields).super.super.method_ptr =
                               *Method_SetupStallPanel_<>c_<OnInit>b__23_0__;
                          (pUVar24->fields).super.super.method = (intptr_t)piVar13;
                          (pUVar24->fields).super.super.m_target = pIVar18;
                          SetupStallPanel_<>c_TypeInfo->static_fields->__9__23_0 = pUVar24;
                        }
                        if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar12,pUVar24,0);
                          pUVar11 = (__this->fields).chutanBtn;
                          if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar12 = (pUVar11->fields).m_OnClick,
                             pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                            pUVar11 = (__this->fields).chutanBtn;
                            if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar12 = (pUVar11->fields).m_OnClick;
                              lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar7 = Method_SetupStallPanel_<OnInit>b__23_1__;
                              *(undefined8 *)(lVar17 + 0x10) =
                                   *Method_SetupStallPanel_<OnInit>b__23_1__;
                              *(undefined8 **)(lVar17 + 0x28) = puVar7;
                              *(SetupStallPanel_o **)(lVar17 + 0x20) = __this;
                              if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar17,0);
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
LAB_181d2ccba:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$ShowPanel @ 181d2ce00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__ShowPanel
               (SetupStallPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  StallSystem_o *pSVar5;
  StallModel_o *pSVar6;
  System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *pSVar7;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar8;
  UnityEngine_UI_Text_o *pUVar9;
  FrameWork_DataManager_o *__this_01;
  FrameWork_UIManager_o *pFVar10;
  FrameWork_MessageManager_o *__this_02;
  FrameWork_knapsackManager_o *pFVar11;
  UnityEngine_UI_Image_o *pUVar12;
  BagPanel_ItemBgInfo_o *pBVar13;
  UnityEngine_GameObject_o *pUVar14;
  UnityEngine_UI_Toggle_o *pUVar15;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar16;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar17;
  undefined8 uVar18;
  bool bVar19;
  char cVar20;
  uint uVar21;
  Il2CppObject *pIVar22;
  LanguageTools_o *pLVar23;
  System_Object_array *pSVar24;
  longlong lVar25;
  System_String_o *pSVar26;
  StallPlaceConfig_o *pSVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Color_o *pUVar30;
  code *pcVar31;
  longlong lVar32;
  System_Object_array *pars;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar33;
  System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *pSVar34;
  Il2CppObject *pIVar35;
  longlong lVar36;
  float fVar37;
  float fVar38;
  float local_res20 [2];
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d57ea == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ea = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    bVar19 = PlayerDataSystem__isHoldId(__this_00,0x12,(MethodInfo *)0x0);
    if (bVar19) {
      FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
      if (objs != (System_Object_array *)0x0) {
        if (objs->max_length == 0) {
          (__this->fields)._______ = 6;
        }
        else {
          if ((int)objs->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pIVar22 = objs->m_Items[0];
          pIVar35 = (Il2CppObject *)0x0;
          if ((pIVar22 != (Il2CppObject *)0x0) && (pIVar22->klass == (Il2CppClass *)string_TypeInfo)
             ) {
            pIVar35 = pIVar22;
          }
          uVar28 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          System_Number__TryParseInt32(pIVar35,7,uVar28,&(__this->fields)._______,0);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pSVar5 = (pFVar4->fields).GetStallSystem, pSVar5 != (StallSystem_o *)0x0)) {
          if (DAT_1826c3389 == '\0') {
            local_78.r = 0.0;
            local_78.g = 0.0;
            local_78.b = 0.0;
            local_78.a = 0.0;
            local_68 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46780 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46784 + DAT_1826bf490),
                          &local_78);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3389 = '\x01';
          }
          pSVar6 = (pSVar5->fields).stallModel;
          if ((pSVar6 != (StallModel_o *)0x0) &&
             (pSVar7 = (pSVar6->fields).stallPlaceSat,
             pSVar7 != (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0)) {
            uVar21 = (*(code *)**(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_TryGetValue__
                                     + 0x18) + 0xc0) + 0x88))(pSVar7);
            if ((int)uVar21 < 0) {
              bVar19 = false;
              pIVar22 = (Il2CppObject *)0x0;
            }
            else {
              pSVar8 = (pSVar7->fields).entries;
              if (pSVar8 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
              goto LAB_181d2db60;
              if ((uint)pSVar8->max_length <= uVar21) {
                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              bVar19 = true;
              pIVar22 = pSVar8->m_Items[(int)uVar21].fields.value;
            }
            pIVar35 = (Il2CppObject *)0x0;
            if (bVar19) {
              pIVar35 = pIVar22;
            }
            pUVar9 = (__this->fields).placeTips;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar24 != (System_Object_array *)0x0) {
              if ((STR________________________0_____2720470 != (Il2CppObject *)0x0) &&
                 (lVar25 = FUN_18011e180(STR________________________0_____2720470,
                                         (((pSVar24->obj).klass)->_1).element_class), lVar25 == 0))
              {
                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              if ((int)pSVar24->max_length == 0) {
                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              pSVar24->m_Items[0] = STR________________________0_____2720470;
              if (pIVar35 != (Il2CppObject *)0x0) {
                local_res20[0] = *(float *)&pIVar35[1].klass;
                pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                if ((pIVar22 != (Il2CppObject *)0x0) &&
                   (lVar25 = FUN_18011e180(pIVar22,(((pSVar24->obj).klass)->_1).element_class),
                   lVar25 == 0)) {
                  uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar28,0);
                }
                if ((uint)pSVar24->max_length < 2) {
                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar28,0);
                }
                pSVar24->m_Items[1] = pIVar22;
                if ((pLVar23 != (LanguageTools_o *)0x0) &&
                   (pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0),
                   pUVar9 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,pSVar26);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_01 = (pFVar3->fields).m_DataManager,
                     __this_01 != (FrameWork_DataManager_o *)0x0)) {
                    pSVar27 = FrameWork_DataManager__GetStallPlaceConfig
                                        (__this_01,(__this->fields)._______,(MethodInfo *)0x0);
                    if (*(undefined1 *)((longlong)&pIVar35[1].monitor + 4) == '\0') {
                      *(undefined1 *)((longlong)&pIVar35[1].monitor + 4) = 1;
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181d2db60;
                      pFVar10 = (pFVar3->fields).m_UIManager;
                      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                      local_res20[0] = 1.4013e-45;
                      pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                      if (pSVar24 == (System_Object_array *)0x0) goto LAB_181d2db60;
                      if ((pIVar22 != (Il2CppObject *)0x0) &&
                         (lVar25 = FUN_18011e180(pIVar22,(((pSVar24->obj).klass)->_1).element_class)
                         , lVar25 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((int)pSVar24->max_length == 0) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      pSVar24->m_Items[0] = pIVar22;
                      local_res20[0] = 8.40779e-45;
                      pIVar22 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
                      if ((pIVar22 != (Il2CppObject *)0x0) &&
                         (lVar25 = FUN_18011e180(pIVar22,(((pSVar24->obj).klass)->_1).element_class)
                         , lVar25 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((uint)pSVar24->max_length < 2) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      pSVar24->m_Items[1] = pIVar22;
                      if (pSVar27 == (StallPlaceConfig_o *)0x0) goto LAB_181d2db60;
                      pSVar26 = (pSVar27->fields).placeName;
                      if ((pSVar26 != (System_String_o *)0x0) &&
                         (lVar25 = FUN_18011e180(pSVar26,(((pSVar24->obj).klass)->_1).element_class)
                         , lVar25 == 0)) {
                        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      if ((uint)pSVar24->max_length < 3) {
                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar28,0);
                      }
                      pSVar24->m_Items[2] = (Il2CppObject *)pSVar26;
                      if (pFVar10 == (FrameWork_UIManager_o *)0x0) goto LAB_181d2db60;
                      FrameWork_UIManager__ShowCatchTopUI
                                (pFVar10,0x68,true,pSVar24,(MethodInfo *)0x0);
                    }
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      __this_02 = (pFVar3->fields).m_MessageManager;
                      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      local_res20[0] = (float)((uint)local_res20[0] & 0xffffff00);
                      pIVar22 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
                      if (pSVar24 != (System_Object_array *)0x0) {
                        if ((pIVar22 != (Il2CppObject *)0x0) &&
                           (lVar25 = FUN_18011e180(pIVar22,(((pSVar24->obj).klass)->_1).
                                                           element_class), lVar25 == 0)) {
                          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        if ((int)pSVar24->max_length == 0) {
                          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar28,0);
                        }
                        pSVar24->m_Items[0] = pIVar22;
                        if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (__this_02,0x138a,pSVar24,(MethodInfo *)0x0);
                          SetupStallPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
                          pUVar9 = (__this->fields).LoadTxt;
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar24 != (System_Object_array *)0x0) {
                            if ((STR____26f8960 != (Il2CppObject *)0x0) &&
                               (lVar25 = FUN_18011e180(STR____26f8960,
                                                       (((pSVar24->obj).klass)->_1).element_class),
                               lVar25 == 0)) {
                              uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar28,0);
                            }
                            if ((int)pSVar24->max_length == 0) {
                              uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar28,0);
                            }
                            pSVar24->m_Items[0] = STR____26f8960;
                            if (pLVar23 != (LanguageTools_o *)0x0) {
                              pSVar26 = LanguageTools__GetLanguage
                                                  (pLVar23,pSVar24,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                 (pFVar11 = (pFVar3->fields).m_KnapsackManager,
                                 pFVar11 != (FrameWork_knapsackManager_o *)0x0)) {
                                local_res20[0] = (pFVar11->fields)._curwight;
                                uVar28 = FUN_18011de60(float_TypeInfo,local_res20);
                                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar11 = (pFVar3->fields).m_KnapsackManager,
                                   pFVar11 != (FrameWork_knapsackManager_o *)0x0)) {
                                  local_res20[0] =
                                       FrameWork_knapsackManager__get_CurMaxLoadBeading
                                                 (pFVar11,(MethodInfo *)0x0);
                                  uVar29 = FUN_18011de60(float_TypeInfo,local_res20);
                                  uVar18 = STR___0_kg__1_kg_26f8de0;
                                  local_78.r = 0.0;
                                  local_78.g = 0.0;
                                  local_78.b = 0.0;
                                  local_78.a = 0.0;
                                  local_68 = 0;
                                  uStack_60 = 0;
                                  FUN_181694f60(&local_78,uVar28,uVar29);
                                  local_58 = local_78.r;
                                  fStack_54 = local_78.g;
                                  fStack_50 = local_78.b;
                                  fStack_4c = local_78.a;
                                  local_48 = (undefined4)local_68;
                                  uStack_44 = local_68._4_4_;
                                  uStack_40 = (undefined4)uStack_60;
                                  uStack_3c = uStack_60._4_4_;
                                  uVar28 = System_String__FormatHelper(0,uVar18,&local_58,0);
                                  uVar28 = System_String__Concat(pSVar26,uVar28,0);
                                  if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar9,uVar28,
                                               (pUVar9->klass->vtable)._75_set_text.method);
                                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                       (pFVar11 = (pFVar3->fields).m_KnapsackManager,
                                       pFVar11 != (FrameWork_knapsackManager_o *)0x0)) {
                                      fVar38 = (pFVar11->fields)._curwight;
                                      fVar37 = FrameWork_knapsackManager__get_CurMaxLoadBeading
                                                         (pFVar11,(MethodInfo *)0x0);
                                      fVar38 = fVar38 / fVar37;
                                      pUVar12 = (__this->fields).LoadImage;
                                      if (pUVar12 != (UnityEngine_UI_Image_o *)0x0) {
                                        UnityEngine_UI_Image__set_fillAmount(pUVar12,fVar38,0);
                                        pUVar12 = (__this->fields).LoadImage;
                                        pUVar30 = UnityEngine_Color__HSVToRGB
                                                            ((UnityEngine_Color_o *)&local_78,
                                                             (DAT_18236670c - fVar38 * DAT_18236670c
                                                             ) / DAT_1823667a8,DAT_182365f50,
                                                             DAT_182365df0,true,(MethodInfo *)0x0);
                                        if (pUVar12 != (UnityEngine_UI_Image_o *)0x0) {
                                          local_78.r = (pUVar30->fields).r;
                                          local_78.g = (pUVar30->fields).g;
                                          local_78.b = (pUVar30->fields).b;
                                          local_78.a = (pUVar30->fields).a;
                                          (*(pUVar12->klass->vtable)._23_set_color.methodPtr)
                                                    (pUVar12,&local_78,
                                                     (pUVar12->klass->vtable)._23_set_color.method);
                                          uVar21 = 0;
                                          pSVar33 = (__this->fields).itemBgInfos;
                                          if (pSVar33 !=
                                              (System_Collections_Generic_List_BagPanel_ItemBgInfo__o
                                               *)0x0) {
                                            lVar36 = 0x20;
                                            lVar25 = 0x20;
                                            while ((int)uVar21 < (pSVar33->fields)._size) {
                                              if (pSVar33 ==
                                                  (
                                                  System_Collections_Generic_List_BagPanel_ItemBgInfo__o
                                                  *)0x0) goto LAB_181d2db60;
                                              if ((uint)(pSVar33->fields)._size <= uVar21)
                                              goto LAB_181d2dd07;
                                              lVar32 = *(longlong *)
                                                        ((longlong)
                                                         ((pSVar33->fields)._items)->m_Items +
                                                        lVar25 + -0x20);
                                              if (lVar32 == 0) goto LAB_181d2db60;
                                              *(undefined1 *)(lVar32 + 0x50) = 0;
                                              lVar32 = *(longlong *)(lVar32 + 0x48);
                                              if (lVar32 == 0) goto LAB_181d2db60;
                                              if (DAT_1826cdc30 == (code *)0x0) {
                                                pcVar31 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                if (pcVar31 == (code *)0x0) {
                                                  uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                }
                                                DAT_1826cdc30 = pcVar31;
                                              }
                                              lVar32 = (*DAT_1826cdc30)(lVar32);
                                              if ((lVar32 == 0) ||
                                                 (lVar32 = UnityEngine_Transform__Find
                                                                     (lVar32,STR_spxz_271d1f8,0),
                                                 lVar32 == 0)) goto LAB_181d2db60;
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar31 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar31 == (code *)0x0) {
                                                  uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                }
                                                DAT_1826cda70 = pcVar31;
                                              }
                                              lVar32 = (*DAT_1826cda70)(lVar32);
                                              if (lVar32 == 0) goto LAB_181d2db60;
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar31 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar31 == (code *)0x0) {
                                                  uVar28 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                }
                                                DAT_1826ccce0 = pcVar31;
                                              }
                                              (*DAT_1826ccce0)(lVar32,0);
                                              uVar21 = uVar21 + 1;
                                              lVar25 = lVar25 + 8;
                                              pSVar33 = (__this->fields).itemBgInfos;
                                              if (pSVar33 ==
                                                  (
                                                  System_Collections_Generic_List_BagPanel_ItemBgInfo__o
                                                  *)0x0) goto LAB_181d2db60;
                                            }
                                            uVar21 = 0;
                                            pSVar34 = (__this->fields).stallItemInfoList;
                                            if (pSVar34 !=
                                                (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o
                                                 *)0x0) goto LAB_181d2d710;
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
    else {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        pFVar10 = (pFVar3->fields).m_UIManager;
        pSVar24 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar10,7,false,pSVar24,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar10 = (pFVar3->fields).m_UIManager;
            pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_________272e000 != (Il2CppObject *)0x0) &&
                 (lVar25 = FUN_18011e180(STR_________272e000,(((pars->obj).klass)->_1).element_class
                                        ), lVar25 == 0)) {
                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              if ((int)pars->max_length == 0) {
                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              pars->m_Items[0] = STR_________272e000;
              if ((pLVar23 != (LanguageTools_o *)0x0) &&
                 (pSVar26 = LanguageTools__GetLanguage(pLVar23,pars,(MethodInfo *)0x0),
                 pSVar24 != (System_Object_array *)0x0)) {
                if ((pSVar26 != (System_String_o *)0x0) &&
                   (lVar25 = FUN_18011e180(pSVar26,(((pSVar24->obj).klass)->_1).element_class),
                   lVar25 == 0)) {
                  uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar28,0);
                }
                if ((int)pSVar24->max_length == 0) {
                  uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar28,0);
                }
                pSVar24->m_Items[0] = (Il2CppObject *)pSVar26;
                if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(pFVar10,0xc,true,pSVar24,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_181d2db60;
  while( true ) {
    if (pSVar34 == (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)0x0) break;
    if ((uint)(pSVar34->fields)._size <= uVar21) goto LAB_181d2dd07;
    lVar25 = *(longlong *)((longlong)((pSVar34->fields)._items)->m_Items + lVar36 + -0x20);
    if (lVar25 == 0) break;
    *(undefined8 *)(lVar25 + 0x48) = 0;
    lVar25 = *(longlong *)(lVar25 + 0x10);
    if (lVar25 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar31 == (code *)0x0) {
        uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar28,0);
      }
      DAT_1826ccce0 = pcVar31;
    }
    (*DAT_1826ccce0)(lVar25,0);
    uVar21 = uVar21 + 1;
    lVar36 = lVar36 + 8;
    pSVar34 = (__this->fields).stallItemInfoList;
    if (pSVar34 == (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)0x0) break;
LAB_181d2d710:
    if ((pSVar34->fields)._size <= (int)uVar21) {
      pSVar33 = (__this->fields).itemBgInfos;
      if (pSVar33 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) break;
      if ((pSVar33->fields)._size == 0) goto LAB_181d2dd07;
      pBVar13 = ((pSVar33->fields)._items)->m_Items[0];
      if ((pBVar13 == (BagPanel_ItemBgInfo_o *)0x0) ||
         (pUVar14 = (pBVar13->fields).item, pUVar14 == (UnityEngine_GameObject_o *)0x0)) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar31 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826cc9b8 = pcVar31;
      }
      cVar20 = (*DAT_1826cc9b8)(pUVar14);
      if (cVar20 == '\0') {
        pUVar9 = (__this->fields).ChoiceTitle;
        if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                  (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
        pUVar9 = (__this->fields).ChoiceDetail;
        if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                  (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
      }
      else {
        pSVar33 = (__this->fields).itemBgInfos;
        if (pSVar33 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) break;
        if ((pSVar33->fields)._size == 0) goto LAB_181d2dd07;
        pBVar13 = ((pSVar33->fields)._items)->m_Items[0];
        if ((pBVar13 == (BagPanel_ItemBgInfo_o *)0x0) ||
           (pUVar15 = (pBVar13->fields).to, pUVar15 == (UnityEngine_UI_Toggle_o *)0x0)) break;
        UnityEngine_UI_Toggle__Set(pUVar15,1,1,0);
        pSVar33 = (__this->fields).itemBgInfos;
        if (pSVar33 == (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) break;
        if ((pSVar33->fields)._size == 0) {
LAB_181d2dd07:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar13 = ((pSVar33->fields)._items)->m_Items[0];
        if (((pBVar13 == (BagPanel_ItemBgInfo_o *)0x0) ||
            (pUVar15 = (pBVar13->fields).to, pUVar15 == (UnityEngine_UI_Toggle_o *)0x0)) ||
           (pUVar16 = (pUVar15->fields).onValueChanged,
           pUVar16 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) break;
        UnityEngine_Events_UnityEvent<bool>__Invoke
                  (pUVar16,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && ((pSVar5 = (pFVar4->fields).GetStallSystem, pSVar5 != (StallSystem_o *)0x0 &&
             (pSVar17 = (pSVar5->fields).itemSellInfoList,
             pSVar17 != (System_Collections_Generic_List_ItemSellInfo__o *)0x0)))) {
        iVar2 = (pSVar17->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar17->fields)._items,0,iVar2,0);
          (pSVar17->fields)._size = 0;
        }
        piVar1 = &(pSVar17->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar14 = (__this->fields).warningTips;
        if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar31 == (code *)0x0) {
              uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar28,0);
            }
            DAT_1826ccce0 = pcVar31;
          }
          (*DAT_1826ccce0)(pUVar14,1);
          pUVar14 = (__this->fields).salesdecreasePrompt;
          if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar31 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar31 == (code *)0x0) {
                uVar28 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar28,0);
              }
              DAT_1826ccce0 = pcVar31;
            }
            (*DAT_1826ccce0)(pUVar14,0);
            return;
          }
        }
      }
      break;
    }
  }
LAB_181d2db60:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$UpdateCameraFieldOfView @ 181d2dd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__UpdateCameraFieldOfView
               (SetupStallPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$.ctor @ 181d2de70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel___ctor(SetupStallPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar1;
  System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e6 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagPanel_ItemBgInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BagPanel_ItemBgInfo>__ctor__);
  (__this->fields).itemBgInfos = pSVar1;
  pSVar2 = (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<SetupStallPanel_StallItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<SetupStallPanel_StallItemInfo>__ctor__);
  (__this->fields).stallItemInfoList = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SetupStallPanel$$<OnInit>b__23_1 @ 181d2df40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__<OnInit>b__23_1(SetupStallPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  FrameWork_DataManager_o *__this_00;
  StallSystem_o *pSVar4;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar5;
  setStallTime_o *__this_01;
  intptr_t *piVar6;
  bool bVar7;
  StallPlaceConfig_o *pSVar8;
  System_Object_array *pSVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  UnityEngine_Events_UnityAction_o *action;
  TransitionPanel_o *pTVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 uVar17;
  FrameWork_UIManager_o *pFVar18;
  undefined4 local_res18 [4];
  
  if (DAT_1826d578c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d578c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_181d2e494;
  if ((pPVar3->fields).hour < 0x15) {
    __this_00 = (pFVar1->fields).m_DataManager;
    if ((__this_00 == (FrameWork_DataManager_o *)0x0) ||
       (pSVar8 = FrameWork_DataManager__GetStallPlaceConfig
                           (__this_00,(__this->fields)._______,(MethodInfo *)0x0),
       pSVar8 == (StallPlaceConfig_o *)0x0)) goto LAB_181d2e494;
    if ((pSVar8->fields).rainSaleType == 0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pSVar4 = (pFVar2->fields).GetStallSystem, pSVar4 == (StallSystem_o *)0x0))
      goto LAB_181d2e494;
      bVar7 = StallSystem__IsRainDay(pSVar4,(MethodInfo *)0x0);
      if (bVar7) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d2e494;
        pFVar18 = (pFVar1->fields).m_UIManager;
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 == (System_Object_array *)0x0) goto LAB_181d2e494;
        if ((STR______________2733660 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(STR______________2733660,
                                   (((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar11->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar11->m_Items[0] = STR______________2733660;
        if ((pLVar10 == (LanguageTools_o *)0x0) ||
           (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
           pSVar9 == (System_Object_array *)0x0)) goto LAB_181d2e494;
        if ((pSVar13 != (System_String_o *)0x0) &&
           (lVar12 = FUN_18011e180(pSVar13,(((pSVar9->obj).klass)->_1).element_class), lVar12 == 0))
        {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        goto LAB_181d2e44e;
      }
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pSVar4 = (pFVar2->fields).GetStallSystem, pSVar4 != (StallSystem_o *)0x0)) &&
       (pSVar5 = (pSVar4->fields).itemSellInfoList,
       pSVar5 != (System_Collections_Generic_List_ItemSellInfo__o *)0x0)) {
      if ((pSVar5->fields)._size < 1) {
        pFVar18 = (pFVar1->fields).m_UIManager;
        if (pFVar18 != (FrameWork_UIManager_o *)0x0) {
          pTVar14 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar18,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar9 != (System_Object_array *)0x0) {
            if ((STR________272a308 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR________272a308,(((pSVar9->obj).klass)->_1).element_class)
               , lVar12 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar9->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar9->m_Items[0] = STR________272a308;
            if ((pLVar10 != (LanguageTools_o *)0x0) &&
               (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar9,(MethodInfo *)0x0),
               plVar15 != (longlong *)0x0)) {
              if ((pSVar13 != (System_String_o *)0x0) &&
                 (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)plVar15[3] == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              plVar15[4] = (longlong)pSVar13;
              local_res18[0] = 3;
              lVar12 = FUN_18011de60(int_TypeInfo,local_res18);
              if ((lVar12 != 0) &&
                 (lVar16 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if (*(uint *)(plVar15 + 3) < 2) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              plVar15[5] = lVar12;
              if (pTVar14 != (TransitionPanel_o *)0x0) {
                (*(pTVar14->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar14,plVar15,(pTVar14->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
      else {
        action = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar6 = Method_SetupStallPanel_<OnInit>b__23_5__;
        (action->fields).super.super.method_ptr = *Method_SetupStallPanel_<OnInit>b__23_5__;
        (action->fields).super.super.method = (intptr_t)piVar6;
        (action->fields).super.super.m_target = (Il2CppObject *)__this;
        __this_01 = (__this->fields).settime;
        if (__this_01 != (setStallTime_o *)0x0) {
          setStallTime__ShowPanel(__this_01,action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  else {
    pFVar18 = (pFVar1->fields).m_UIManager;
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_181d2e494;
    if ((STR________________2732af0 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR________________2732af0,(((pSVar11->obj).klass)->_1).element_class
                              ), lVar12 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar11->m_Items[0] = STR________________2732af0;
    if ((pLVar10 == (LanguageTools_o *)0x0) ||
       (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
       pSVar9 == (System_Object_array *)0x0)) goto LAB_181d2e494;
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar12 = FUN_18011e180(pSVar13,(((pSVar9->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
LAB_181d2e44e:
    pSVar9->m_Items[0] = (Il2CppObject *)pSVar13;
    if (pFVar18 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar18,0xc,true,pSVar9,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d2e494:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$<OnInit>b__23_5 @ 181d2e560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__<OnInit>b__23_5(SetupStallPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  StallSystem_o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_UIManager_o *pFVar5;
  undefined8 *puVar6;
  char cVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_res18 [4];
  
  if (DAT_1826d579b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d579b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).GetStallSystem, pSVar3 != (StallSystem_o *)0x0)) {
    (pSVar3->fields).curDayPlaceId = (__this->fields)._______;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pSVar3 = (pFVar2->fields).GetStallSystem, pSVar3 != (StallSystem_o *)0x0 &&
        (pSVar4 = (pSVar3->fields).DayAlreadyPlaceIdList,
        pSVar4 != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar7 = FUN_180002540(pSVar4,(__this->fields)._______);
      if (cVar7 == '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || ((pSVar3 = (pFVar2->fields).GetStallSystem, pSVar3 == (StallSystem_o *)0x0 ||
               (pSVar4 = (pSVar3->fields).DayAlreadyPlaceIdList,
               pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_181d2e826;
        FUN_180003cf0(pSVar4,(__this->fields)._______);
      }
      (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                (__this,(__this->klass->vtable)._6_OnFrozen.method);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar5 = (pFVar1->fields).m_UIManager;
        pSVar8 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar5,0x18,false,pSVar8,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar5 = (pFVar1->fields).m_UIManager;
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res18[0] = 1;
            pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if (pSVar8 != (System_Object_array *)0x0) {
              if (pIVar9 != (Il2CppObject *)0x0) {
                lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class);
                if (lVar10 == 0) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
              }
              if ((int)pSVar8->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar8->m_Items[0] = pIVar9;
              pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar6 = Method_SetupStallPanel_<OnInit>b__23_6__;
              pIVar9[1].klass = (Il2CppClass *)*Method_SetupStallPanel_<OnInit>b__23_6__;
              pIVar9[2].monitor = puVar6;
              pIVar9[2].klass = (Il2CppClass *)__this;
              lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class);
              if (lVar10 == 0) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((uint)pSVar8->max_length < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar8->m_Items[1] = pIVar9;
              if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(pFVar5,0x11,false,pSVar8,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_181d2e826:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel$$<OnInit>b__23_6 @ 181d2e860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel__<OnInit>b__23_6(SetupStallPanel_o *__this,MethodInfo *method)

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
  SetupStallPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d5802 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x431ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5802 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_181d2e91b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d2e91b:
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
  FUN_181c9fa90(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SetupStallPanel_<<OnInit>b__23_6>d>__
               );
  return;
}


// ==== SetupStallPanel.<>c$$.cctor @ 181d2edc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<>c___cctor(MethodInfo *method)

{
  SetupStallPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5776 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5776 = '\x01';
  }
  pSVar1 = (SetupStallPanel___c_o *)FUN_18011e230(SetupStallPanel_<>c_TypeInfo);
  SetupStallPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SetupStallPanel.<>c$$<OnInit>b__23_0 @ 181d2ee40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<>c__<OnInit>b__23_0(SetupStallPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5775 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5775 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x25,(MethodInfo *)0x0);
  return;
}


// ==== SetupStallPanel.<>c__DisplayClass20_0$$<OnWillShowPanel>b__0 @ 181d2eee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<>c__DisplayClass20_0__<OnWillShowPanel>b__0
               (SetupStallPanel___c__DisplayClass20_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  SetupStallPanel_o *pSVar2;
  System_Collections_Generic_List_BagPanel_ItemBgInfo__o *pSVar3;
  BagPanel_ItemBgInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a5 = '\x01';
  }
  pSVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pSVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pSVar2 = (__this->fields).__4__this;
  if (pSVar2 != (SetupStallPanel_o *)0x0) {
    pSVar3 = (pSVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagPanel_ItemBgInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagPanel_ItemBgInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel.<>c__DisplayClass23_0$$<OnInit>b__2 @ 181d2efe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<>c__DisplayClass23_0__<OnInit>b__2
               (SetupStallPanel___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  BagPanel_ItemBgInfo_o *pBVar5;
  System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar8;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar9;
  FrameWork_PlayerManager_o *pFVar10;
  StallSystem_o *pSVar11;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar12;
  longlong lVar13;
  ItemStallConfig_o *pIVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_Transform_o *pUVar16;
  ResTools_o *__this_01;
  intptr_t *piVar17;
  char cVar18;
  TransitionPanel_o *pTVar19;
  longlong *plVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  longlong lVar23;
  System_String_o *pSVar24;
  longlong lVar25;
  code *pcVar26;
  Il2CppObject *pIVar27;
  char *pcVar28;
  Il2CppClass *pIVar29;
  char *pcVar30;
  void *pvVar31;
  System_Action_Sprite__o *action;
  undefined8 uVar32;
  undefined8 uVar33;
  uint uVar34;
  SetupStallPanel_o *pSVar35;
  uint uVar36;
  float fVar37;
  float local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d57bb == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ff4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57bb = '\x01';
  }
  pBVar5 = (__this->fields).item;
  if (pBVar5 == (BagPanel_ItemBgInfo_o *)0x0) goto LAB_181d2ff0e;
  bVar2 = (pBVar5->fields).isXuanze;
  if (bVar2 == false) {
    pSVar35 = (__this->fields).__4__this;
    if ((pSVar35 == (SetupStallPanel_o *)0x0) ||
       (pSVar6 = (pSVar35->fields).stallItemInfoList,
       pSVar6 == (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)0x0))
    goto LAB_181d2ff0e;
    if (4 < (pSVar6->fields)._size) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar7->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar22 != (System_Object_array *)0x0) {
          if ((STR__________2722098 != (Il2CppObject *)0x0) &&
             (lVar23 = FUN_18011e180(STR__________2722098,(((pSVar22->obj).klass)->_1).element_class
                                    ), lVar23 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((int)pSVar22->max_length == 0) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          pSVar22->m_Items[0] = STR__________2722098;
          if ((pLVar21 != (LanguageTools_o *)0x0) &&
             (pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0),
             plVar20 != (longlong *)0x0)) {
            if ((pSVar24 != (System_String_o *)0x0) &&
               (lVar23 = FUN_18011e180(pSVar24,*(undefined8 *)(*plVar20 + 0x40)), lVar23 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if ((int)plVar20[3] == 0) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            plVar20[4] = (longlong)pSVar24;
            local_res8[0] = 5.60519e-45;
            lVar23 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar23 != 0) &&
               (lVar25 = FUN_18011e180(lVar23,*(undefined8 *)(*plVar20 + 0x40)), lVar25 == 0)) {
              uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            if (*(uint *)(plVar20 + 3) < 2) {
              uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar33,0);
            }
            plVar20[5] = lVar23;
            if (pTVar19 != (TransitionPanel_o *)0x0) {
              (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar19,plVar20,(pTVar19->klass->vtable)._10_ShowPanel.method);
              return;
            }
          }
        }
      }
      goto LAB_181d2ff0e;
    }
  }
  (pBVar5->fields).isXuanze = bVar2 == false;
  pBVar5 = (__this->fields).item;
  if ((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
     (pUVar8 = (pBVar5->fields).xuanzeBtn, pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar26 == (code *)0x0) {
        uVar33 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar33,0);
      }
      DAT_1826cdc30 = pcVar26;
    }
    lVar23 = (*DAT_1826cdc30)(pUVar8);
    if ((lVar23 != 0) &&
       (lVar23 = UnityEngine_Transform__Find(lVar23,STR_spxz_271d1f8,0), lVar23 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar26 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar26 == (code *)0x0) {
          uVar33 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cda70 = pcVar26;
      }
      lVar23 = (*DAT_1826cda70)(lVar23);
      pBVar5 = (__this->fields).item;
      if ((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
         (bVar2 = (pBVar5->fields).isXuanze, lVar23 != 0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar26 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar26 == (code *)0x0) {
            uVar33 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar33,0);
          }
          DAT_1826ccce0 = pcVar26;
        }
        (*DAT_1826ccce0)(lVar23,bVar2);
        pBVar5 = (__this->fields).item;
        if (pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) {
          if ((pBVar5->fields).isXuanze == false) {
            pSVar35 = (__this->fields).__4__this;
            if (pSVar35 != (SetupStallPanel_o *)0x0) {
              pSVar6 = (pSVar35->fields).stallItemInfoList;
              lVar23 = 0x20;
              uVar36 = 0;
              if (pSVar6 != (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)0x0)
              {
                while( true ) {
                  uVar3 = (pSVar6->fields)._size;
                  if ((int)uVar3 <= (int)uVar36) {
                    return;
                  }
                  if (pSVar6 == (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)
                                0x0) goto LAB_181d2ff0e;
                  if (uVar3 <= uVar36) goto LAB_181d2ffb9;
                  lVar25 = *(longlong *)
                            ((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
                  if (lVar25 == 0) goto LAB_181d2ff0e;
                  if ((*(FrameWork_knapsackManager_StallItemInfo_o **)(lVar25 + 0x48) !=
                       (FrameWork_knapsackManager_StallItemInfo_o *)0x0) &&
                     (pFVar9 = (pBVar5->fields).info,
                     *(FrameWork_knapsackManager_StallItemInfo_o **)(lVar25 + 0x48) == pFVar9))
                  break;
                  uVar36 = uVar36 + 1;
                  lVar23 = lVar23 + 8;
                }
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                   (((pFVar10 = (pFVar7->fields).m_PlayerManager,
                     pFVar10 != (FrameWork_PlayerManager_o *)0x0 &&
                     (pSVar11 = (pFVar10->fields).GetStallSystem, pSVar11 != (StallSystem_o *)0x0))
                    && (pSVar12 = (pSVar11->fields).itemSellInfoList,
                       pSVar12 != (System_Collections_Generic_List_ItemSellInfo__o *)0x0)))) {
                  uVar3 = (pSVar12->fields)._size;
                  if ((0 < (int)uVar3) && (uVar34 = uVar3 - 1, -1 < (int)uVar34)) {
                    lVar23 = (longlong)(int)uVar34 * 8 + 0x20;
                    do {
                      if (uVar3 <= uVar34) {
LAB_181d2ffb9:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      lVar13 = *(longlong *)
                                ((longlong)((pSVar12->fields)._items)->m_Items + lVar23 + -0x20);
                      if (((lVar13 == 0) || (lVar13 = *(longlong *)(lVar13 + 0x10), lVar13 == 0)) ||
                         ((pFVar9 == (FrameWork_knapsackManager_StallItemInfo_o *)0x0 ||
                          (pIVar14 = (pFVar9->fields).config, pIVar14 == (ItemStallConfig_o *)0x0)))
                         ) goto LAB_181d2ff0e;
                      if (*(int *)(lVar13 + 0x10) == (pIVar14->fields).itemID) {
                        System_Collections_Generic_List<SerieData>__RemoveAt
                                  (pSVar12,uVar34,
                                   Method_System_Collections_Generic_List<ItemSellInfo>_RemoveAt__);
                        break;
                      }
                      lVar23 = lVar23 + -8;
                      uVar34 = uVar34 - 1;
                    } while (-1 < (int)uVar34);
                  }
                  pSVar35 = (__this->fields).__4__this;
                  if (pSVar35 != (SetupStallPanel_o *)0x0) {
                    piVar1 = &(pSVar35->fields).StallShowItem;
                    *piVar1 = *piVar1 + -1;
                    pSVar35 = (__this->fields).__4__this;
                    if (pSVar35 != (SetupStallPanel_o *)0x0) {
                      if ((pSVar35->fields).StallShowItem < 1) {
                        pUVar15 = (pSVar35->fields).warningTips;
                        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d2ff0e;
                        UnityEngine_GameObject__SetActive(pUVar15,1,0);
                      }
                      *(undefined8 *)(lVar25 + 0x48) = 0;
                      if (*(longlong *)(lVar25 + 0x10) != 0) {
                        UnityEngine_GameObject__SetActive(*(longlong *)(lVar25 + 0x10),0,0);
                        uVar33 = *(undefined8 *)(lVar25 + 0x10);
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        UnityEngine_Object__DestroyImmediate(uVar33,0);
                        pSVar35 = (__this->fields).__4__this;
                        if ((pSVar35 != (SetupStallPanel_o *)0x0) &&
                           (pSVar6 = (pSVar35->fields).stallItemInfoList,
                           pSVar6 != (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o
                                      *)0x0)) {
                          System_Collections_Generic_List<SerieData>__RemoveAt
                                    (pSVar6,uVar36,
                                     Method_System_Collections_Generic_List<SetupStallPanel_StallItemInfo>_RemoveAt__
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
          else {
            pIVar27 = (Il2CppObject *)FUN_18011e230(SetupStallPanel_<>c__DisplayClass23_1_TypeInfo);
            if (pIVar27 != (Il2CppObject *)0x0) {
              pIVar27[1].monitor = __this;
              uVar36 = 0;
              pSVar35 = (__this->fields).__4__this;
              if (pSVar35 != (SetupStallPanel_o *)0x0) {
                lVar23 = 0x20;
                while( true ) {
                  pSVar6 = (pSVar35->fields).stallItemInfoList;
                  if ((pSVar6 == (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *
                                 )0x0) || (pSVar35 == (SetupStallPanel_o *)0x0)) goto LAB_181d2ff0e;
                  if ((pSVar6->fields)._size <= (int)uVar36) break;
                  pSVar6 = (pSVar35->fields).stallItemInfoList;
                  if (pSVar6 == (System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o *)
                                0x0) goto LAB_181d2ff0e;
                  if ((uint)(pSVar6->fields)._size <= uVar36) goto LAB_181d2ffb9;
                  lVar25 = *(longlong *)
                            ((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
                  if (lVar25 == 0) goto LAB_181d2ff0e;
                  uVar33 = *(undefined8 *)(lVar25 + 0x10);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar18 = UnityEngine_Object__op_Inequality(uVar33,0,0);
                  if (cVar18 != '\0') {
                    if (((*(longlong *)(lVar25 + 0x48) == 0) ||
                        (lVar25 = *(longlong *)(*(longlong *)(lVar25 + 0x48) + 0x18), lVar25 == 0))
                       || ((pBVar5 = (__this->fields).item, pBVar5 == (BagPanel_ItemBgInfo_o *)0x0
                           || ((pFVar9 = (pBVar5->fields).info,
                               pFVar9 == (FrameWork_knapsackManager_StallItemInfo_o *)0x0 ||
                               (pIVar14 = (pFVar9->fields).config,
                               pIVar14 == (ItemStallConfig_o *)0x0)))))) goto LAB_181d2ff0e;
                    if (*(int *)(lVar25 + 0x10) == (pIVar14->fields).itemID) {
                      return;
                    }
                  }
                  uVar36 = uVar36 + 1;
                  lVar23 = lVar23 + 8;
                  pSVar35 = (__this->fields).__4__this;
                  if (pSVar35 == (SetupStallPanel_o *)0x0) goto LAB_181d2ff0e;
                }
                pUVar15 = (pSVar35->fields).stallItemGo;
                pUVar16 = (pSVar35->fields).stallItemParent;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pcVar28 = (char *)UnityEngine_Object__Instantiate<object>(pUVar15,pUVar16);
                pIVar29 = (Il2CppClass *)FUN_18011e230(SetupStallPanel_StallItemInfo_TypeInfo);
                pIVar27[1].klass = pIVar29;
                if (pIVar29 != (Il2CppClass *)0x0) {
                  (pIVar29->_1).name = pcVar28;
                  pIVar29 = pIVar27[1].klass;
                  if ((((pIVar29 != (Il2CppClass *)0x0) &&
                       (pcVar30 = (pIVar29->_1).name, pcVar30 != (char *)0x0)) &&
                      (lVar23 = UnityEngine_GameObject__get_transform(pcVar30,0), lVar23 != 0)) &&
                     (lVar23 = UnityEngine_Transform__Find(lVar23,STR_item_26eab68), lVar23 != 0)) {
                    pcVar30 = (char *)UnityEngine_Component__GetComponent<Renderer>
                                                (lVar23,
                                                 Method_UnityEngine_Component_GetComponent<Image>__)
                    ;
                    (pIVar29->_1).namespaze = pcVar30;
                    pIVar29 = pIVar27[1].klass;
                    if (((pIVar29 != (Il2CppClass *)0x0) &&
                        (pcVar30 = (pIVar29->_1).name, pcVar30 != (char *)0x0)) &&
                       ((lVar23 = UnityEngine_GameObject__get_transform(pcVar30,0), lVar23 != 0 &&
                        (lVar23 = UnityEngine_Transform__Find(lVar23,STR_number_Text_26f93a0),
                        lVar23 != 0)))) {
                      pvVar31 = (void *)UnityEngine_Component__GetComponent<Renderer>
                                                  (lVar23,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      (pIVar29->_1).byval_arg.data = pvVar31;
                      pIVar29 = pIVar27[1].klass;
                      if (((pIVar29 != (Il2CppClass *)0x0) &&
                          (pcVar30 = (pIVar29->_1).name, pcVar30 != (char *)0x0)) &&
                         ((lVar23 = UnityEngine_GameObject__get_transform(pcVar30,0), lVar23 != 0 &&
                          (lVar23 = UnityEngine_Transform__Find(lVar23,STR_ItemName_2720818),
                          lVar23 != 0)))) {
                        uVar33 = UnityEngine_Component__GetComponent<Renderer>
                                           (lVar23,Method_UnityEngine_Component_GetComponent<Text>__
                                           );
                        *(undefined8 *)&(pIVar29->_1).byval_arg.bits = uVar33;
                        pIVar29 = pIVar27[1].klass;
                        if ((((pIVar29 != (Il2CppClass *)0x0) &&
                             (pcVar30 = (pIVar29->_1).name, pcVar30 != (char *)0x0)) &&
                            (lVar23 = UnityEngine_GameObject__get_transform(pcVar30,0), lVar23 != 0)
                            ) && (lVar23 = UnityEngine_Transform__Find(lVar23,STR_ItemPrice_2728220)
                                 , lVar23 != 0)) {
                          pvVar31 = (void *)UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar23,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                          ;
                          (pIVar29->_1).this_arg.data = pvVar31;
                          pIVar29 = pIVar27[1].klass;
                          if (((pIVar29 != (Il2CppClass *)0x0) &&
                              (pcVar30 = (pIVar29->_1).name, pcVar30 != (char *)0x0)) &&
                             ((lVar23 = UnityEngine_GameObject__get_transform(pcVar30,0),
                              lVar23 != 0 &&
                              (lVar23 = UnityEngine_Transform__Find
                                                  (lVar23,STR_ItemPrice_profilt_2727c88),
                              lVar23 != 0)))) {
                            uVar33 = UnityEngine_Component__GetComponent<Renderer>
                                               (lVar23,
                                                Method_UnityEngine_Component_GetComponent<Text>__);
                            *(undefined8 *)&(pIVar29->_1).this_arg.bits = uVar33;
                            if (pcVar28 != (char *)0x0) {
                              UnityEngine_GameObject__SetActive(pcVar28);
                              pSVar35 = (__this->fields).__4__this;
                              if (pSVar35 != (SetupStallPanel_o *)0x0) {
                                piVar1 = &(pSVar35->fields).StallShowItem;
                                *piVar1 = *piVar1 + 1;
                                pSVar35 = (__this->fields).__4__this;
                                if ((pSVar35 != (SetupStallPanel_o *)0x0) &&
                                   ((pSVar35->fields).warningTips != (UnityEngine_GameObject_o *)0x0
                                   )) {
                                  UnityEngine_GameObject__SetActive();
                                  lVar23 = FUN_18011e230(ItemSellInfo_TypeInfo);
                                  pBVar5 = (__this->fields).item;
                                  if ((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                     ((pFVar9 = (pBVar5->fields).info,
                                      pFVar9 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0 &&
                                      (lVar23 != 0)))) {
                                    pIVar14 = (pFVar9->fields).config;
                                    *(ItemStallConfig_o **)(lVar23 + 0x10) = pIVar14;
                                    pBVar5 = (__this->fields).item;
                                    if ((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                       ((pFVar9 = (pBVar5->fields).info,
                                        pFVar9 != (FrameWork_knapsackManager_StallItemInfo_o *)0x0
                                        && (*(int *)(lVar23 + 0x18) = (int)(pFVar9->fields).num,
                                           pIVar14 != (ItemStallConfig_o *)0x0)))) {
                                      iVar4 = (pIVar14->fields).sellPrice;
                                      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      fVar37 = Tools__FloatToN2((float)iVar4,(MethodInfo *)0x0);
                                      *(float *)(lVar23 + 0x20) = fVar37;
                                      pBVar5 = (__this->fields).item;
                                      if ((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                         (pIVar27[1].klass != (Il2CppClass *)0x0)) {
                                        ((pIVar27[1].klass)->_1).castClass =
                                             (Il2CppClass *)(pBVar5->fields).info;
                                        if ((pIVar27[1].klass != (Il2CppClass *)0x0) &&
                                           (((pIVar27[1].klass)->_1).name != (char *)0x0)) {
                                          UnityEngine_GameObject__SetActive();
                                          if (pIVar27[1].klass != (Il2CppClass *)0x0) {
                                            plVar20 = ((pIVar27[1].klass)->_1).byval_arg.data;
                                            pBVar5 = (__this->fields).item;
                                            if ((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                               (pFVar9 = (pBVar5->fields).info,
                                               pFVar9 != (FrameWork_knapsackManager_StallItemInfo_o
                                                          *)0x0)) {
                                              local_res8[0] =
                                                   Tools__FloatToN2((pFVar9->fields).num,
                                                                    (MethodInfo *)0x0);
                                              uVar33 = FUN_18011de60(float_TypeInfo,local_res8);
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar22 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              pBVar5 = (__this->fields).item;
                                              if ((((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                                   (pFVar9 = (pBVar5->fields).info,
                                                   pFVar9 != (
                                                  FrameWork_knapsackManager_StallItemInfo_o *)0x0))
                                                  && (pIVar14 = (pFVar9->fields).config,
                                                     pIVar14 != (ItemStallConfig_o *)0x0)) &&
                                                 (pSVar24 = (pIVar14->fields).itemUnit,
                                                 pSVar22 != (System_Object_array *)0x0)) {
                                                if ((pSVar24 != (System_String_o *)0x0) &&
                                                   (lVar25 = FUN_18011e180(pSVar24,(((pSVar22->obj).
                                                                                    klass)->_1).
                                                                                   element_class),
                                                   lVar25 == 0)) {
                                                  uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar33,0);
                                                }
                                                if ((int)pSVar22->max_length == 0) {
                                                  uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar33,0);
                                                }
                                                pSVar22->m_Items[0] = (Il2CppObject *)pSVar24;
                                                if (pLVar21 != (LanguageTools_o *)0x0) {
                                                  pSVar24 = LanguageTools__GetLanguage
                                                                      (pLVar21,pSVar22,
                                                                       (MethodInfo *)0x0);
                                                  uVar33 = System_String__Concat(uVar33,pSVar24,0);
                                                  if (plVar20 != (longlong *)0x0) {
                                                    (**(code **)(*plVar20 + 0x5e0))
                                                              (plVar20,uVar33,
                                                               *(undefined8 *)(*plVar20 + 0x5e8));
                                                    pFVar7 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
                                                      __this_01 = (pFVar7->fields).m_ResTools;
                                                      pBVar5 = (__this->fields).item;
                                                      if (((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0)
                                                          && (pFVar9 = (pBVar5->fields).info,
                                                             pFVar9 != (
                                                  FrameWork_knapsackManager_StallItemInfo_o *)0x0))
                                                  && (pIVar14 = (pFVar9->fields).config,
                                                     pIVar14 != (ItemStallConfig_o *)0x0)) {
                                                    local_res8[0] = (float)(pIVar14->fields).itemID;
                                                    uVar33 = FUN_18011de60(int_TypeInfo,local_res8);
                                                    pSVar24 = (System_String_o *)
                                                              System_String__Concat
                                                                        (STR_item__26f53d8,uVar33,0)
                                                    ;
                                                    action = (System_Action_Sprite__o *)
                                                             FUN_18011e230(
                                                  System_Action<Sprite>_TypeInfo);
                                                  piVar17 = 
                                                  Method_SetupStallPanel_<>c__DisplayClass23_1_<OnInit>b__4__
                                                  ;
                                                  (action->fields).super.super.method_ptr =
                                                       *
                                                  Method_SetupStallPanel_<>c__DisplayClass23_1_<OnInit>b__4__
                                                  ;
                                                  (action->fields).super.super.method =
                                                       (intptr_t)piVar17;
                                                  (action->fields).super.super.m_target = pIVar27;
                                                  if (__this_01 != (ResTools_o *)0x0) {
                                                    ResTools__LoadSprite
                                                              (__this_01,pSVar24,action,
                                                               (MethodInfo *)0x0);
                                                    if (pIVar27[1].klass != (Il2CppClass *)0x0) {
                                                      plVar20 = *(longlong **)
                                                                 &((pIVar27[1].klass)->_1).byval_arg
                                                                  .bits;
                                                      pLVar21 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar22 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      pBVar5 = (__this->fields).item;
                                                      if ((((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0)
                                                           && (pFVar9 = (pBVar5->fields).info,
                                                              pFVar9 != (
                                                  FrameWork_knapsackManager_StallItemInfo_o *)0x0))
                                                  && (pIVar14 = (pFVar9->fields).config,
                                                     pIVar14 != (ItemStallConfig_o *)0x0)) &&
                                                  (pSVar24 = (pIVar14->fields).itemName,
                                                  pSVar22 != (System_Object_array *)0x0)) {
                                                    if ((pSVar24 != (System_String_o *)0x0) &&
                                                       (lVar25 = FUN_18011e180(pSVar24,(((pSVar22->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar25 == 0)) {
                                                    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar33,0);
                                                  }
                                                  if ((int)pSVar22->max_length == 0) {
                                                    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar33,0);
                                                  }
                                                  pSVar22->m_Items[0] = (Il2CppObject *)pSVar24;
                                                  if ((pLVar21 != (LanguageTools_o *)0x0) &&
                                                     (pSVar24 = LanguageTools__GetLanguage
                                                                          (pLVar21,pSVar22,
                                                                           (MethodInfo *)0x0),
                                                     plVar20 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar20 + 0x5e0))(plVar20,pSVar24)
                                                    ;
                                                    if (pIVar27[1].klass != (Il2CppClass *)0x0) {
                                                      plVar20 = ((pIVar27[1].klass)->_1).this_arg.
                                                                data;
                                                      pLVar21 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar22 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar22 != (System_Object_array *)0x0) {
                                                        if ((STR______271f880 != (Il2CppObject *)0x0
                                                            ) && (lVar25 = FUN_18011e180(
                                                  STR______271f880,
                                                  (((pSVar22->obj).klass)->_1).element_class),
                                                  lVar25 == 0)) {
                                                    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar33,0);
                                                  }
                                                  if ((int)pSVar22->max_length == 0) {
                                                    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar33,0);
                                                  }
                                                  pSVar22->m_Items[0] = STR______271f880;
                                                  if (pLVar21 != (LanguageTools_o *)0x0) {
                                                    pSVar24 = LanguageTools__GetLanguage
                                                                        (pLVar21,pSVar22,
                                                                         (MethodInfo *)0x0);
                                                    pBVar5 = (__this->fields).item;
                                                    if (((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                                        (pFVar9 = (pBVar5->fields).info,
                                                        pFVar9 != (
                                                  FrameWork_knapsackManager_StallItemInfo_o *)0x0))
                                                  && (pIVar14 = (pFVar9->fields).config,
                                                     pIVar14 != (ItemStallConfig_o *)0x0)) {
                                                    local_res8[0] =
                                                         (float)(pIVar14->fields).sellPrice;
                                                    uVar33 = FUN_18011de60(int_TypeInfo,local_res8);
                                                    uVar33 = System_String__Concat
                                                                       (pSVar24,STR____26f2588,
                                                                        uVar33,0);
                                                    if (plVar20 != (longlong *)0x0) {
                                                      (**(code **)(*plVar20 + 0x5e0))
                                                                (plVar20,uVar33);
                                                      if (pIVar27[1].klass != (Il2CppClass *)0x0) {
                                                        plVar20 = *(longlong **)
                                                                   &((pIVar27[1].klass)->_1).
                                                                    this_arg.bits;
                                                        pLVar21 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar22 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar22 != (System_Object_array *)0x0) {
                                                          if ((STR____26d5f40 != (Il2CppObject *)0x0
                                                              ) && (lVar25 = FUN_18011e180(
                                                  STR____26d5f40,
                                                  (((pSVar22->obj).klass)->_1).element_class),
                                                  lVar25 == 0)) {
                                                    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar33,0);
                                                  }
                                                  if ((int)pSVar22->max_length == 0) {
                                                    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar33,0);
                                                  }
                                                  pSVar22->m_Items[0] = STR____26d5f40;
                                                  if (pLVar21 != (LanguageTools_o *)0x0) {
                                                    pSVar24 = LanguageTools__GetLanguage
                                                                        (pLVar21,pSVar22,
                                                                         (MethodInfo *)0x0);
                                                    pBVar5 = (__this->fields).item;
                                                    if (((pBVar5 != (BagPanel_ItemBgInfo_o *)0x0) &&
                                                        (pFVar9 = (pBVar5->fields).info,
                                                        pFVar9 != (
                                                  FrameWork_knapsackManager_StallItemInfo_o *)0x0))
                                                  && (pIVar14 = (pFVar9->fields).config,
                                                     pIVar14 != (ItemStallConfig_o *)0x0)) {
                                                    local_res8[0] = (float)(pIVar14->fields).profit;
                                                    uVar32 = FUN_18011de60(int_TypeInfo,local_res8);
                                                    uVar33 = STR___0____1___2721308;
                                                    local_68 = 0;
                                                    uStack_60 = 0;
                                                    local_58 = 0;
                                                    uStack_50 = 0;
                                                    FUN_181694f60(&local_68,pSVar24,uVar32);
                                                    local_48 = local_68;
                                                    uStack_40 = uStack_60;
                                                    local_38 = (undefined4)local_58;
                                                    uStack_34 = local_58._4_4_;
                                                    uStack_30 = (undefined4)uStack_50;
                                                    uStack_2c = uStack_50._4_4_;
                                                    uVar33 = System_String__FormatHelper
                                                                       (0,uVar33,&local_48,0);
                                                    if (plVar20 != (longlong *)0x0) {
                                                      (**(code **)(*plVar20 + 0x5e0))
                                                                (plVar20,uVar33,
                                                                 *(undefined8 *)(*plVar20 + 0x5e8));
                                                      pSVar35 = (__this->fields).__4__this;
                                                      if ((pSVar35 != (SetupStallPanel_o *)0x0) &&
                                                         (pSVar6 = (pSVar35->fields).
                                                                   stallItemInfoList,
                                                         pSVar6 != (
                                                  System_Collections_Generic_List_SetupStallPanel_StallItemInfo__o
                                                  *)0x0)) {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar6,pIVar27[1].klass,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<SetupStallPanel_StallItemInfo>_Add__
                                                  );
                                                  pFVar7 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                                                     (((pFVar10 = (pFVar7->fields).m_PlayerManager,
                                                       pFVar10 != (FrameWork_PlayerManager_o *)0x0
                                                       && (pSVar11 = (pFVar10->fields).
                                                                     GetStallSystem,
                                                          pSVar11 != (StallSystem_o *)0x0)) &&
                                                      (pSVar12 = (pSVar11->fields).itemSellInfoList,
                                                      pSVar12 !=
                                                      (
                                                  System_Collections_Generic_List_ItemSellInfo__o *)
                                                  0x0)))) {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar12,lVar23,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<ItemSellInfo>_Add__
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
LAB_181d2ff0e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel.<>c__DisplayClass23_0$$<OnInit>b__3 @ 181d30040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<>c__DisplayClass23_0__<OnInit>b__3
               (SetupStallPanel___c__DisplayClass23_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  SetupStallPanel_o *__this_01;
  
  if (DAT_1826d577e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ffc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d577e = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (SetupStallPanel_o *)0x0) {
      SetupStallPanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SetupStallPanel.<>c__DisplayClass23_1$$<OnInit>b__4 @ 181d4d4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetupStallPanel_<>c__DisplayClass23_1__<OnInit>b__4
               (SetupStallPanel___c__DisplayClass23_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  SetupStallPanel___c__DisplayClass23_0_o *pSVar1;
  SetupStallPanel_o *pSVar2;
  SetupStallPanel_StallItemInfo_o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58f2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5204c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f2 = '\x01';
  }
  pSVar1 = (__this->fields).CS___8__locals1;
  if (pSVar1 == (SetupStallPanel___c__DisplayClass23_0_o *)0x0) {
LAB_181d4d5d2:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar2 = (pSVar1->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pSVar2,0,0);
  if (cVar6 == '\0') {
    pSVar3 = (__this->fields).newinfo;
    if ((pSVar3 == (SetupStallPanel_StallItemInfo_o *)0x0) ||
       (pUVar4 = (pSVar3->fields).go, pUVar4 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_181d4d5d2;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cc9b8 = pcVar7;
    }
    cVar6 = (*DAT_1826cc9b8)(pUVar4);
    if (cVar6 != '\0') {
      pSVar3 = (__this->fields).newinfo;
      if ((pSVar3 == (SetupStallPanel_StallItemInfo_o *)0x0) ||
         (pUVar5 = (pSVar3->fields).image, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_181d4d5d2;
      UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
    }
  }
  return;
}


