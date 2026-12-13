// ==== GoodsPage.<UpdateChildSprite>d__42$$MoveNext -> FUN_1807b1d00 @ 1807b1d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1807b1d00(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  OnLineShopItem_o *__this;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_00;
  System_String_o *name;
  undefined8 *puVar5;
  bool bVar6;
  intptr_t *piVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  Il2CppObject *pIVar11;
  void *pvVar12;
  ItemGoodsConfig_o *pIVar13;
  undefined8 uVar14;
  longlong lVar15;
  System_Action_Sprite__o *action;
  longlong *plVar16;
  longlong *plVar17;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar18;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c470d == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53924 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c470d = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar18 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar18 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar11 = (Il2CppObject *)FUN_18011e230(GoodsPage_<>c__DisplayClass42_0_TypeInfo);
    if (pIVar11 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar11[1].klass = *(Il2CppClass **)(param_1 + 10);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar12 = (void *)UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(param_1 + 0xc),
                                 Method_UnityEngine_GameObject_GetComponent<GoodItemInfo>__);
    pIVar11[1].monitor = pvVar12;
    *(System_String_o **)(param_1 + 0x10) = string_TypeInfo->static_fields->Empty;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(lVar2 + 0xa8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar3 + 0x18) <= (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this = *(OnLineShopItem_o **)(*(longlong *)(lVar3 + 0x10) + 0x20 + (longlong)param_1[0xe] * 8)
    ;
    if (__this == (OnLineShopItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar13 = OnLineShopItem__get_itemGoodsConfig(__this,(MethodInfo *)0x0);
    if (pIVar13 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,(pIVar13->fields).itemID);
    uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar14 = System_String__Concat(STR_item__26f53d8,uVar14,0);
    *(undefined8 *)(param_1 + 0x10) = uVar14;
    if (pIVar11[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)((longlong)pIVar11[1].monitor + 0x18);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(lVar3 + 200);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Object__get_name(lVar3,0);
    lVar3 = *(longlong *)(param_1 + 0x10);
    if (lVar15 == lVar3) goto LAB_1807b2113;
    if (((lVar15 != 0) && (lVar3 != 0)) &&
       (iVar10 = *(int *)(lVar15 + 0x10), iVar10 == *(int *)(lVar3 + 0x10))) {
      plVar17 = (longlong *)(lVar15 + 0x14);
      plVar16 = (longlong *)(lVar3 + 0x14);
      if (0xb < iVar10) {
        do {
          if (((*plVar17 != *plVar16) ||
              (*(longlong *)((lVar15 - lVar3) + 8 + (longlong)plVar16) != plVar16[1])) ||
             (*(longlong *)((lVar15 - lVar3) + 0x10 + (longlong)plVar16) != plVar16[2])) {
            bVar6 = true;
            goto LAB_1807b1f7e;
          }
          plVar17 = plVar17 + 3;
          plVar16 = plVar16 + 3;
          iVar10 = iVar10 + -0xc;
        } while (0xb < iVar10);
      }
      if (0 < iVar10) {
        lVar15 = (longlong)plVar16 - (longlong)plVar17;
        do {
          if ((int)*plVar17 != *(int *)(lVar15 + (longlong)plVar17)) break;
          plVar17 = (longlong *)((longlong)plVar17 + 4);
          iVar10 = iVar10 + -2;
        } while (0 < iVar10);
      }
      bVar6 = 0 < iVar10;
LAB_1807b1f7e:
      if (!bVar6) goto LAB_1807b2113;
    }
    lVar15 = *(longlong *)(lVar2 + 0xa0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar9 = (*(code *)*puVar5)(lVar15,lVar3,puVar5);
    if (-1 < (int)uVar9) {
      lVar2 = *(longlong *)(lVar15 + 0x18);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar9) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      puVar5 = (undefined8 *)((longlong)(int)uVar9 * 0x20 + 0x30 + lVar2);
      local_48 = *puVar5;
      uStack_40 = puVar5[1];
      if (pIVar11[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar2 = *(longlong *)((longlong)pIVar11[1].monitor + 0x18);
      uVar14 = FUN_1817d3be0(&local_48,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar2,uVar14,0);
      if (pIVar11[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar17 = *(longlong **)((longlong)pIVar11[1].monitor + 0x18);
      if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_48,*(undefined8 *)(*plVar17 + 0x2a8));
      goto LAB_1807b2113;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar4->fields).m_ResTools;
    name = *(System_String_o **)(param_1 + 0x10);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar7 = Method_GoodsPage_<>c__DisplayClass42_0_<UpdateChildSprite>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_GoodsPage_<>c__DisplayClass42_0_<UpdateChildSprite>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar7;
    (action->fields).super.super.m_target = pIVar11;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar18 = ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar18;
      FUN_1812436a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_GoodsPage_<UpdateChildSprite>d__42>__
                   );
      return;
    }
  }
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_48,pEVar18,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(lVar2,0,0);
  if (cVar8 == '\0') {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar10 = (*(code *)*puVar5)(*(longlong *)(lVar2 + 0xa0),*(undefined8 *)(param_1 + 0x10),puVar5);
    if (iVar10 < 0) {
      if (*(longlong *)(lVar2 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                    + 0x18) + 0xc0) + 0x90);
      (*(code *)*puVar5)(*(longlong *)(lVar2 + 0xa0),*(undefined8 *)(param_1 + 0x10),&local_48,2,
                         puVar5);
    }
  }
LAB_1807b2113:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


