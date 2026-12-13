// ==== PurchaseRestaurantPanel.<UpdateChildSprite>d__40$$MoveNext -> FUN_181ceb840 @ 181ceb840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_181ceb840(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  PurchaseGoodItem_o *__this;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this_00;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 *puVar6;
  bool bVar7;
  intptr_t *piVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  ItemGoodsConfig_o *pIVar13;
  longlong lVar14;
  System_Action_Sprite__o *action;
  code *pcVar15;
  longlong lVar16;
  longlong *plVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_UI_Image_o *pUVar19;
  undefined8 uVar20;
  longlong *plVar21;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar22;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826d56c6 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53914 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c6 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 0xe);
  if (*param_1 == 0) {
    pEVar22 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14);
    if (pEVar22 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar22 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar22->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar22->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar22);
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar16 = FUN_18011e230(PurchaseRestaurantPanel_<>c__DisplayClass40_0_TypeInfo);
    *(longlong *)(param_1 + 0x10) = lVar16;
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(param_1 + 10);
    uVar10 = param_1[0xc];
    *(System_String_o **)(param_1 + 0x12) = string_TypeInfo->static_fields->Empty;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar20 = *(undefined8 *)(lVar2 + 0xe8);
    lVar16 = *(longlong *)(lVar2 + 0x108);
    if (*(int *)(lVar2 + 0xf0) == 1) {
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar16 + 0x18) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x20 + (longlong)(int)uVar10 * 8);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = *(PurchaseGoodItem_o **)(lVar16 + 0x20);
      if (__this == (PurchaseGoodItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar13 = PurchaseGoodItem__get_itemGoodsConfig(__this,(MethodInfo *)0x0);
      if (pIVar13 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                    CONCAT44(local_res10._4_4_,(pIVar13->fields).itemID);
      uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar20 = System_String__Concat(uVar20,uVar12,0);
    }
    else {
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar16 + 0x18) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x20 + (longlong)(int)uVar10 * 8);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = *(longlong *)(lVar16 + 0x28);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar16 + 0x10));
      uVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar20 = System_String__Concat(uVar20,uVar12,0);
    }
    *(undefined8 *)(param_1 + 0x12) = uVar20;
    pSVar4 = STR_GoodsPic_26eadb0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar16);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16,pSVar4,0);
    if (DAT_1826c4cb8 == '\0') {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar16 + 200) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Object__get_name(*(longlong *)(lVar16 + 200),0);
    lVar16 = *(longlong *)(param_1 + 0x12);
    if (lVar14 == lVar16) goto LAB_181cebea2;
    if (((lVar14 != 0) && (lVar16 != 0)) &&
       (iVar11 = *(int *)(lVar14 + 0x10), iVar11 == *(int *)(lVar16 + 0x10))) {
      plVar17 = (longlong *)(lVar14 + 0x14);
      plVar21 = (longlong *)(lVar16 + 0x14);
      if (0xb < iVar11) {
        do {
          if (((*plVar17 != *plVar21) ||
              (*(longlong *)((lVar14 - lVar16) + 8 + (longlong)plVar21) != plVar21[1])) ||
             (*(longlong *)((lVar14 - lVar16) + 0x10 + (longlong)plVar21) != plVar21[2])) {
            bVar7 = true;
            goto LAB_181cebbee;
          }
          plVar17 = plVar17 + 3;
          plVar21 = plVar21 + 3;
          iVar11 = iVar11 + -0xc;
        } while (0xb < iVar11);
      }
      if (0 < iVar11) {
        lVar14 = (longlong)plVar21 - (longlong)plVar17;
        do {
          if ((int)*plVar17 != *(int *)(lVar14 + (longlong)plVar17)) break;
          plVar17 = (longlong *)((longlong)plVar17 + 4);
          iVar11 = iVar11 + -2;
        } while (0 < iVar11);
      }
      bVar7 = 0 < iVar11;
LAB_181cebbee:
      if (!bVar7) goto LAB_181cebea2;
    }
    lVar14 = *(longlong *)(lVar2 + 0x110);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar10 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                             + 0x18) + 0xc0) + 0x88))(lVar14,lVar16);
    if (-1 < (int)uVar10) {
      lVar2 = *(longlong *)(lVar14 + 0x18);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar10) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      puVar6 = (undefined8 *)((longlong)(int)uVar10 * 0x20 + 0x30 + lVar2);
      local_48 = *puVar6;
      uStack_40 = puVar6[1];
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar18 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(*(longlong *)(param_1 + 0x10) + 0x10),
                           STR_GoodsPic_26eadb0,(MethodInfo *)0x0);
      pUVar19 = Extension__Image(pUVar18,(MethodInfo *)0x0);
      uVar20 = FUN_1817d3be0(&local_48,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (pUVar19 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(pUVar19,uVar20);
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar18 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(*(longlong *)(param_1 + 0x10) + 0x10),
                           STR_GoodsPic_26eadb0,(MethodInfo *)0x0);
      pUVar19 = Extension__Image(pUVar18,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (*(pUVar19->klass->vtable)._23_set_color.methodPtr)
                (pUVar19,&local_48,(pUVar19->klass->vtable)._23_set_color.method);
      goto LAB_181cebea2;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).m_ResTools;
    pSVar4 = *(System_String_o **)(param_1 + 0x12);
    pIVar5 = *(Il2CppObject **)(param_1 + 0x10);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar8 = Method_PurchaseRestaurantPanel_<>c__DisplayClass40_0_<UpdateChildSprite>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_PurchaseRestaurantPanel_<>c__DisplayClass40_0_<UpdateChildSprite>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar8;
    (action->fields).super.super.m_target = pIVar5;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar22 = ResTools__LoadSprite(__this_00,pSVar4,action,(MethodInfo *)0x0);
    if (pEVar22 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar22;
    if ((pEVar22->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14) = pEVar22;
      FUN_1812493e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_PurchaseRestaurantPanel_<UpdateChildSprite>d__40>__
                   );
      return;
    }
  }
  if (pEVar22 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_48,pEVar22,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar20 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Equality(uVar20,0,0);
  pSVar4 = STR_GoodsPic_26eadb0;
  if (cVar9 == '\0') {
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar16);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16,pSVar4,0);
    if (DAT_1826c4cb8 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar17 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_68 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_60 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_68,*(undefined8 *)(*plVar17 + 0x2a8));
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar11 = (*(code *)*puVar6)(*(longlong *)(lVar2 + 0x110),*(undefined8 *)(param_1 + 0x12),puVar6)
    ;
    if (iVar11 < 0) {
      if (*(longlong *)(lVar2 + 0x110) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar6 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                    + 0x18) + 0xc0) + 0x90);
      (*(code *)*puVar6)(*(longlong *)(lVar2 + 0x110),*(undefined8 *)(param_1 + 0x12),&local_48,2,
                         puVar6);
    }
  }
LAB_181cebea2:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


