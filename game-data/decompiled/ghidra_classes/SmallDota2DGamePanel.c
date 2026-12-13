// ==== LOLMini.SmallDota2DGamePanel.<GameOver>d__10$$MoveNext @ 1800741a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel_<GameOver>d__10__MoveNext
               (LOLMini_SmallDota2DGamePanel__GameOver_d__10_o *__this,MethodInfo *method)

{
  FUN_180ecc040(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<LoadSprite>d__12$$MoveNext @ 1800741b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel_<LoadSprite>d__12__MoveNext
               (LOLMini_SmallDota2DGamePanel__LoadSprite_d__12_o *__this,MethodInfo *method)

{
  FUN_180ecc4e0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<LoadSprite>d__13$$MoveNext @ 1800741c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel_<LoadSprite>d__13__MoveNext
               (LOLMini_SmallDota2DGamePanel__LoadSprite_d__13_o *__this,MethodInfo *method)

{
  FUN_180ecc820(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<StartBattle>d__5$$MoveNext @ 1800741d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel_<StartBattle>d__5__MoveNext
               (LOLMini_SmallDota2DGamePanel__StartBattle_d__5_o *__this,MethodInfo *method)

{
  FUN_180eccb90(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LOLMini.SmallDota2DGamePanel$$StartSelect @ 180ecb360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__StartSelect
               (LOLMini_SmallDota2DGamePanel_o *__this,MethodInfo *method)

{
  LOLMini_GamePlay_o *pLVar1;
  HeroSelect_o *pHVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pLVar1 = (__this->fields).gamePlay;
  if (pLVar1 != (LOLMini_GamePlay_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pLVar1);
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
      (*DAT_1826ccce0)(lVar4,0);
      pHVar2 = (__this->fields).heroSelect;
      if (pHVar2 != (HeroSelect_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pHVar2);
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
                    /* WARNING: Could not recover jumptable at 0x000180ecb44f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.SmallDota2DGamePanel$$StartBattle @ 180ecb4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__StartBattle
               (LOLMini_SmallDota2DGamePanel_o *__this,System_Collections_Generic_List_int__o *red,
               System_Collections_Generic_List_int__o *blue,int32_t mheroid,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  LOLMini_SmallDota2DGamePanel_o *local_40;
  System_Collections_Generic_List_int__o *local_38;
  System_Collections_Generic_List_int__o *local_30;
  int32_t local_28;
  undefined8 local_24;
  undefined4 local_1c;
  
  if (DAT_1826c7916 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444d4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7916 = '\x01';
  }
  local_64 = 0;
  local_24 = 0;
  local_1c = 0;
  local_40 = __this;
  local_38 = red;
  local_30 = blue;
  local_28 = mheroid;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180ecb5ac;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ecb5ac:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_60 = (undefined4)local_88;
  uStack_5c = local_88._4_4_;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_68 = 0xffffffff;
  local_88 = plVar2;
  FUN_180c22b40(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<StartBattle>d__5>__
               );
  return;
}


// ==== LOLMini.SmallDota2DGamePanel$$OnInit @ 180ecb610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__OnInit(LOLMini_SmallDota2DGamePanel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ca = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== LOLMini.SmallDota2DGamePanel$$ShowPanel @ 180ecb6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__ShowPanel
               (LOLMini_SmallDota2DGamePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  float fVar6;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).isSurfInternet = false;
  (__this->fields).NetBarTime = 0.0;
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    (__this->fields).isSurfInternet = true;
    if ((int)objs->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_180ecb796;
    uVar2 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar6 = (float)System_Number__ParseSingle(uVar2,0xe7,uVar3,0);
    (__this->fields).NetBarTime = fVar6;
  }
  (*(__this->klass->vtable)._9_OnWillShowPanel.methodPtr)
            (__this,(__this->klass->vtable)._9_OnWillShowPanel.method);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar2 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x000180ecb793. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826ccce0)(lVar5,1);
    return;
  }
LAB_180ecb796:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.SmallDota2DGamePanel$$GameOver @ 180ecb7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__GameOver
               (LOLMini_SmallDota2DGamePanel_o *__this,MethodInfo *method)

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
  LOLMini_SmallDota2DGamePanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c7889 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7889 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180ecb89b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ecb89b:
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
  FUN_180c22870(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<GameOver>d__10>__
               );
  return;
}


// ==== LOLMini.SmallDota2DGamePanel$$HidePanel @ 180ecb900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__HidePanel
               (LOLMini_SmallDota2DGamePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o **ppSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  longlong lVar4;
  undefined8 *puVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar6;
  ulonglong uVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *pSVar12;
  undefined8 uVar13;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__Fields local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  System_Collections_Generic_Dictionary_TKey__TValue__o *local_38;
  ulonglong uStack_30;
  
  if (DAT_1826c78c3 == '\0') {
    local_68.dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c3 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance =
       (LOLMini_SmallDota2DGamePanel_o *)0x0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_00,0xad,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(__this);
    if (lVar11 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar11,0);
      lVar11 = 
      Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_get_Values__
      ;
      ppSVar1 = &(__this->fields).addSpriteDic;
      pSVar3 = *ppSVar1;
      if (pSVar3 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *
                    )0x0) {
        pSVar12 = (pSVar3->fields).values;
        if (pSVar12 == (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)
        {
          lVar4 = *(longlong *)
                   (*(longlong *)
                     (*(longlong *)
                       (
                       Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_get_Values__
                       + 0x18) + 0xc0) + 0x78);
          if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
            FUN_180114120(lVar4);
          }
          pSVar12 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)
                    FUN_18011e230(lVar4);
          puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0) + 0x80);
          (*(code *)*puVar5)(pSVar12,pSVar3,puVar5);
          (pSVar3->fields).values = pSVar12;
          if (pSVar12 ==
              (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)
          goto LAB_180ecbbfa;
        }
        local_68.dictionary = (pSVar12->fields).dictionary;
        local_58 = 0;
        uStack_50 = 0;
        if (local_68.dictionary != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
          uStack_3c = ((local_68.dictionary)->fields).version;
          uStack_60 = (ulonglong)uStack_3c << 0x20;
          local_68.dictionary._4_4_ = (undefined4)((ulonglong)local_68.dictionary >> 0x20);
          local_48 = local_68.dictionary._0_4_;
          uStack_44 = local_68.dictionary._4_4_;
          uStack_40 = 0;
          local_38 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
          uStack_30 = 0;
          while( true ) {
            cVar8 = FUN_180f574d0(&local_48,
                                  Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                                 );
            pSVar6 = local_38;
            lVar11 = 
            Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
            ;
            if (cVar8 == '\0') break;
            if (local_38 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
              lVar4 = *(longlong *)
                       (
                       Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
                       + 0x18);
              if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
                FUN_180114120(lVar4);
              }
              lVar11 = *(longlong *)(lVar11 + 0x18);
              if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
                FUN_180114120(lVar11);
              }
              iVar9 = (**(code **)**(undefined8 **)(lVar11 + 0xc0))
                                (pSVar6,**(undefined8 **)(lVar4 + 0xc0));
              uVar7 = uStack_30;
              if (iVar9 == (int)uStack_30) {
                if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0)
                   && ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0
                      )) {
                  FUN_180125050();
                }
                local_68.dictionary = pSVar6;
                uStack_60 = uVar7 & 0xffffffff;
                UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_68,0);
              }
            }
          }
          if (*ppSVar1 !=
              (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0)
          {
            FUN_18000aa80();
            return;
          }
        }
      }
    }
  }
LAB_180ecbbfa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.SmallDota2DGamePanel$$LoadSprite @ 180ecbc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__LoadSprite
               (LOLMini_SmallDota2DGamePanel_o *__this,UnityEngine_UI_Image_o *im,
               System_String_o *spriteName,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  LOLMini_SmallDota2DGamePanel_o *local_50;
  System_String_o *local_48;
  UnityEngine_UI_Image_o *local_40;
  UnityEngine_Events_UnityAction_o *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826c7893 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444bc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7893 = '\x01';
  }
  local_74 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_50 = __this;
  local_48 = spriteName;
  local_40 = im;
  local_38 = action;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180ecbd31;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ecbd31:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_98._0_4_ = SUB84(plVar2,0);
  local_98._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_70 = (undefined4)local_98;
  uStack_6c = local_98._4_4_;
  uStack_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_78 = 0xffffffff;
  local_98 = plVar2;
  FUN_180c22960(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<LoadSprite>d__12>__
               );
  return;
}


// ==== LOLMini.SmallDota2DGamePanel$$LoadSprite @ 180ecbda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel__LoadSprite
               (LOLMini_SmallDota2DGamePanel_o *__this,System_String_o *spriteName,
               UnityEngine_Events_UnityAction_Sprite__o *action,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  LOLMini_SmallDota2DGamePanel_o *local_40;
  System_String_o *local_38;
  UnityEngine_Events_UnityAction_Sprite__o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c78e3 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444c4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e3 = '\x01';
  }
  local_64 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_40 = __this;
  local_38 = spriteName;
  local_30 = action;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180ecbe87;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ecbe87:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_88._0_4_ = SUB84(plVar2,0);
  local_88._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_60 = (undefined4)local_88;
  uStack_5c = local_88._4_4_;
  uStack_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_68 = 0xffffffff;
  local_88 = plVar2;
  FUN_180c22a50(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<LoadSprite>d__13>__
               );
  return;
}


// ==== LOLMini.SmallDota2DGamePanel$$.ctor @ 180ecbef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel___ctor(LOLMini_SmallDota2DGamePanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d4 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                        );
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (
               Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
               + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).addSpriteDic = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== LOLMini.SmallDota2DGamePanel.<>c$$.cctor @ 180ecbfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SmallDota2DGamePanel_<>c___cctor(MethodInfo *method)

{
  LOLMini_SmallDota2DGamePanel___c_o *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d6 = '\x01';
  }
  pLVar1 = (LOLMini_SmallDota2DGamePanel___c_o *)
           FUN_18011e230(LOLMini_SmallDota2DGamePanel_<>c_TypeInfo);
  LOLMini_SmallDota2DGamePanel_<>c_TypeInfo->static_fields->__9 = pLVar1;
  return;
}


