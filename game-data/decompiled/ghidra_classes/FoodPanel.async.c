// ==== FoodPanel.<UpdatePageData>d__30$$MoveNext -> FUN_180272920 @ 180272920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180272920(undefined4 *param_1,undefined8 param_2)

{
  void *pvVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  ResTools_o *__this;
  intptr_t *piVar11;
  char cVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  Il2CppObject *pIVar15;
  longlong lVar16;
  code *pcVar17;
  undefined8 *puVar18;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar19;
  System_Action_Sprite__o *action;
  longlong *plVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 local_res10;
  ulonglong local_res18;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar22 = 0;
  local_res18 = 0;
  local_res10 = param_2;
  if (DAT_1826c0900 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53974 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0900 = '\x01';
  }
  pvVar1 = *(void **)(param_1 + 10);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)((longlong)pvVar1 + 0xa4) = 0;
  *(undefined4 *)((longlong)pvVar1 + 0xa8) = 0x3f800000;
  plVar20 = *(longlong **)((longlong)pvVar1 + 0x38);
  local_res10._0_4_ = *(undefined4 *)((longlong)pvVar1 + 0x80);
  uVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
  local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)((longlong)pvVar1 + 0x84));
  uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
  uVar13 = System_String__Concat(uVar13,STR___2712dd8,uVar14,0);
  if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar20 + 0x5e0))(plVar20,uVar13);
  while( true ) {
    while( true ) {
      lVar16 = *(longlong *)((longlong)pvVar1 + 0x18);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar21 = (uint)uVar22;
      if (*(int *)(lVar16 + 0x18) <= (int)uVar21) {
        *(undefined1 *)((longlong)pvVar1 + 0xa0) = 1;
        if (*(int *)(lVar16 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x20);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar16 = *(longlong *)(lVar16 + 0x38);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Toggle__Set(lVar16,1,1,0);
        lVar16 = *(longlong *)((longlong)pvVar1 + 0x18);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar16 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x20);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar16 = *(longlong *)(lVar16 + 0x38);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar16 = *(longlong *)(lVar16 + 0x110);
        if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent<bool>__Invoke
                  (lVar16,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
        *param_1 = 0xfffffffe;
        if (*(longlong *)(param_1 + 2) != 0) {
          FUN_180c999f0();
        }
        return;
      }
      pIVar15 = (Il2CppObject *)FUN_18011e230(FoodPanel_<>c__DisplayClass30_0_TypeInfo);
      if (pIVar15 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar15[1].monitor = pvVar1;
      lVar16 = *(longlong *)((longlong)pvVar1 + 0x18);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar16 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pIVar2 = *(Il2CppClass **)(*(longlong *)(lVar16 + 0x10) + 0x20 + (longlong)(int)uVar21 * 8);
      pIVar15[1].klass = pIVar2;
      iVar23 = uVar21 + *(int *)((longlong)pvVar1 + 0x80) * 9;
      uVar21 = iVar23 - 9;
      if (pIVar2 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvVar3 = (pIVar2->_1).this_arg.data;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pvVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar17 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdea0 = pcVar17;
      }
      (*DAT_1826cdea0)(lVar16,0);
      lVar16 = *(longlong *)((longlong)pvVar1 + 0x20);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)uVar21 <= (int)(*(uint *)(lVar16 + 0x18) - 1)) break;
      if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvVar3 = ((pIVar15[1].klass)->_1).this_arg.data;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = UnityEngine_GameObject__get_transform(pvVar3,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(local_68,0);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_88 = *puVar18;
      local_80 = *(undefined4 *)(puVar18 + 1);
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cae70 = pcVar17;
      }
      (*DAT_1826cae70)(lVar16,&local_88);
      if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)&((pIVar15[1].klass)->_1).castClass = 0;
      uVar22 = (ulonglong)((int)local_res18 + 1);
      local_res18 = uVar22;
    }
    if (*(uint *)(lVar16 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pIVar2 = *(Il2CppClass **)(*(longlong *)(lVar16 + 0x10) + -0x28 + (longlong)iVar23 * 8);
    if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)&((pIVar15[1].klass)->_1).castClass = 1;
    if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar3 = ((pIVar15[1].klass)->_1).this_arg.data;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_GameObject__get_transform(pvVar3,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(local_78,0);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98 = *puVar18;
    local_90 = *(undefined4 *)(puVar18 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar17 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cae70 = pcVar17;
    }
    (*DAT_1826cae70)(lVar16,&local_98);
    if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar20 = *(longlong **)&((pIVar15[1].klass)->_1).byval_arg.bits;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pIVar2 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar4 = (Il2CppObject *)(pIVar2->_1).namespaze;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pIVar4 != (Il2CppObject *)0x0) {
      lVar16 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class);
      if (lVar16 == 0) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pars->m_Items[0] = pIVar4;
    if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
    if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar20 + 0x5e0))(plVar20,pSVar19,*(undefined8 *)(*plVar20 + 0x5e8));
    if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)&((pIVar15[1].klass)->_1).name = *(undefined4 *)&(pIVar2->_1).name;
    if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ((pIVar15[1].klass)->_1).element_class = pIVar2;
    iVar23 = *(int *)&(pIVar2->_1).generic_class;
    pIVar5 = pIVar15[1].klass;
    if (iVar23 == 1) {
      if (pIVar5 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar20 = (longlong *)(pIVar5->_1).namespaze;
      if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = CONCAT44(_UNK_182366ec4,_DAT_182366ec0);
      uStack_50 = CONCAT44(_UNK_182366ecc,_UNK_182366ec8);
      (**(code **)(*plVar20 + 0x2a0))(plVar20,&local_58);
    }
    else {
      if (iVar23 == 2) {
        if (pIVar5 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar20 = (longlong *)(pIVar5->_1).namespaze;
        if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar24 = _DAT_182367280;
        uVar25 = _UNK_182367284;
        uVar26 = _UNK_182367288;
        uVar27 = _UNK_18236728c;
      }
      else {
        if (pIVar5 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar20 = (longlong *)(pIVar5->_1).namespaze;
        if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar24 = _DAT_182366ed0;
        uVar25 = _UNK_182366ed4;
        uVar26 = _UNK_182366ed8;
        uVar27 = _UNK_182366edc;
      }
      local_58 = CONCAT44(uVar25,uVar24);
      uStack_50 = CONCAT44(uVar27,uVar26);
      (**(code **)(*plVar20 + 0x2a0))(plVar20,&local_58);
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) break;
    pPVar8 = (pFVar7->fields).GetPlayerDataSystem;
    if (pPVar8 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar9 = (pPVar8->fields).model;
    if (pPVar9 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (pPVar9->fields).activeFoodList;
    if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar10 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar12 = FUN_180002540(pSVar10,*(undefined4 *)&((pIVar15[1].klass)->_1).name);
    if (cVar12 == '\0') {
      if (pIVar15[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvVar3 = ((pIVar15[1].klass)->_1).byval_arg.data;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(pvVar3,*(undefined8 *)((longlong)pvVar1 + 0x88));
      uVar22 = (ulonglong)((int)local_res18 + 1);
      local_res18 = uVar22;
    }
    else {
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar6->fields).m_ResTools;
      pIVar2 = (pIVar2->_1).declaringType;
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar11 = Method_FoodPanel_<>c__DisplayClass30_0_<UpdatePageData>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_FoodPanel_<>c__DisplayClass30_0_<UpdatePageData>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar11;
      (action->fields).super.super.m_target = pIVar15;
      if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ResTools__LoadSprite(__this,(System_String_o *)pIVar2,action,(MethodInfo *)0x0);
      uVar22 = (ulonglong)((int)local_res18 + 1);
      local_res18 = uVar22;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


