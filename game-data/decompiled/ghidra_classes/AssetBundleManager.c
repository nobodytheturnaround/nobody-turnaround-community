// ==== FrameWork.AssetBundleManager.<LoadBundleAsync>d__19$$MoveNext @ 180002b20

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager_<LoadBundleAsync>d__19__MoveNext
               (FrameWork_AssetBundleManager__LoadBundleAsync_d__19_o *__this,MethodInfo *method)

{
  FUN_180277c30((System_Action_o **)
                ((longlong)&(__this->fields).__t__builder.fields.m_builder.fields.m_coreState.fields
                + 8));
  return;
}


// ==== FrameWork.AssetBundleManager.<LoadBundleAsync>d__19$$SetStateMachine @ 180002b30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager_<LoadBundleAsync>d__19__SetStateMachine
               (FrameWork_AssetBundleManager__LoadBundleAsync_d__19_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  FUN_180c994f0(&(__this->fields).__t__builder.fields.m_builder.fields.m_task);
  return;
}


// ==== FrameWork.AssetBundleManager.<LoadCommonAssetBundles>d__18$$MoveNext @ 180002b40

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager_<LoadCommonAssetBundles>d__18__MoveNext
               (FrameWork_AssetBundleManager__LoadCommonAssetBundles_d__18_o *__this,
               MethodInfo *method)

{
  FUN_180277e90((System_Action_o **)
                ((longlong)&(__this->fields).__t__builder.fields.m_builder.fields.m_coreState.fields
                + 8));
  return;
}


// ==== FrameWork.AssetBundleManager.<LoadOneBundleAsync>d__20$$MoveNext @ 180002b50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager_<LoadOneBundleAsync>d__20__MoveNext
               (FrameWork_AssetBundleManager__LoadOneBundleAsync_d__20_o *__this,MethodInfo *method)

{
  FUN_180278bf0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== FrameWork.AssetBundleManager.<LoadOneBundleAsync>d__20$$SetStateMachine @ 180002b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager_<LoadOneBundleAsync>d__20__SetStateMachine
               (FrameWork_AssetBundleManager__LoadOneBundleAsync_d__20_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0914 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fda8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0914 = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== FrameWork.AssetBundleManager$$get_AssetBundleManifest @ 180275e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AssetBundleManifest_o *
FrameWork_AssetBundleManager__get_AssetBundleManifest(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f9 = '\x01';
  }
  return FrameWork_AssetBundleManager_TypeInfo->static_fields->_AssetBundleManifest_k__BackingField;
}


// ==== FrameWork.AssetBundleManager$$set_AssetBundleManifest @ 180275f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager__set_AssetBundleManifest
               (UnityEngine_AssetBundleManifest_o *value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c085c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8aa0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8aa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c085c = '\x01';
  }
  FrameWork_AssetBundleManager_TypeInfo->static_fields->_AssetBundleManifest_k__BackingField = value
  ;
  return;
}


// ==== FrameWork.AssetBundleManager$$get_MessageManager @ 180275f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_MessageManager_o *
FrameWork_AssetBundleManager__get_MessageManager
          (FrameWork_AssetBundleManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c091e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c091e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar1->fields).m_MessageManager;
}


// ==== FrameWork.AssetBundleManager$$OnDispose @ 180276010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager__OnDispose
               (FrameWork_AssetBundleManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar1;
  char cVar2;
  System_Collections_Generic_Dictionary_string__ABInfo__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_string__ABInfo__o *local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  if (DAT_1826c091a == '\0') {
    local_70 = (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a4c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c091a = '\x01';
  }
  pSVar1 = (__this->fields).bundles;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
    local_50 = 2;
    uStack_68 = (ulonglong)(uint)(pSVar1->fields).version;
    uStack_40 = uStack_68;
    local_38 = 0;
    lStack_30 = 0;
    local_28 = 2;
    local_70 = pSVar1;
    local_48 = pSVar1;
    while( true ) {
      cVar2 = FUN_180c85da0(&local_48,
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_ABInfo>_MoveNext__
                           );
      if (cVar2 == '\0') break;
      if ((lStack_30 != 0) && (*(longlong *)(lStack_30 + 0x20) != 0)) {
        UnityEngine_AssetBundle__Unload(*(longlong *)(lStack_30 + 0x20),1,0);
      }
    }
    pSVar1 = (__this->fields).bundles;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                (pSVar1,Method_System_Collections_Generic_Dictionary<string,_ABInfo>_Clear__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$OnReset @ 180276150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager__OnReset
               (FrameWork_AssetBundleManager_o *__this,MethodInfo *method)

{
  FrameWork_AssetBundleManager_Fields *pFVar1;
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar2;
  System_Int32_array *pSVar3;
  int iVar4;
  char cVar5;
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined4 local_b8 [4];
  System_Collections_Generic_Dictionary_string__ABInfo__o *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined4 *local_80;
  FrameWork_AssetBundleManager_Fields *local_78;
  System_Collections_Generic_Dictionary_string__ABInfo__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  
  if (DAT_1826c0859 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a54 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0859 = '\x01';
  }
  local_80 = local_b8;
  pSVar6 = (System_Collections_Generic_Dictionary_string__ABInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
  pFVar1 = &__this->fields;
  pSVar2 = pFVar1->bundles;
  local_78 = pFVar1;
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
    local_88 = 2;
    uStack_a0 = (ulonglong)(uint)(pSVar2->fields).version;
    uStack_68 = uStack_a0;
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 2;
    local_a8 = pSVar2;
    local_70 = pSVar2;
    while (cVar5 = FUN_180c85da0(&local_70,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<string,_ABInfo>_MoveNext__
                                ), cVar5 != '\0') {
      if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lStack_58 + 0x1c) == '\0') {
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar6,local_60,Method_System_Collections_Generic_List<string>_Add__);
      }
    }
    local_b8[0] = 0x50;
    if (pSVar6 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
      uStack_a0 = (ulonglong)*(uint *)((longlong)&(pSVar6->fields).entries + 4);
      uStack_68 = uStack_a0 << 0x20;
      uStack_a0 = uStack_a0 << 0x20;
      uVar10 = 0;
      local_a8 = pSVar6;
      local_70 = pSVar6;
      while( true ) {
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar4 = uStack_a0._4_4_;
        if ((uStack_a0._4_4_ != *(int *)((longlong)&(pSVar6->fields).entries + 4)) ||
           (*(uint *)&(pSVar6->fields).entries <= uVar10)) {
          if ((*(byte *)(*(longlong *)
                          (Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__ +
                          0x18) + 0x12e) & 1) == 0) {
            FUN_180114120();
          }
          if (iVar4 != *(int *)((longlong)&(pSVar6->fields).entries + 4)) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowInvalidOperationException(0x20);
          }
          return;
        }
        pSVar3 = (pSVar6->fields).buckets;
        if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar3->max_length <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        uVar9 = *(undefined8 *)(pSVar3->m_Items + (longlong)(int)uVar10 * 2);
        uVar10 = uVar10 + 1;
        if (pFVar1->bundles == (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (pFVar1->bundles,uVar9,
                           Method_System_Collections_Generic_Dictionary<string,_ABInfo>_get_Item__);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined8 *)(lVar7 + 0x28) = 0;
        lVar7 = *(longlong *)(lVar7 + 0x20);
        if (lVar7 != 0) {
          if (DAT_1826d4dd0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.AssetBundle::Unload(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.AssetBundle::Unload(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d4dd0 = pcVar8;
          }
          (*DAT_1826d4dd0)(lVar7,1);
        }
        if (pFVar1->bundles == (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0)
        break;
        System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                  (pFVar1->bundles,uVar9,
                   Method_System_Collections_Generic_Dictionary<string,_ABInfo>_Remove__);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$_GetDependenciesFromCache @ 1802764d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
FrameWork_AssetBundleManager___GetDependenciesFromCache
          (FrameWork_AssetBundleManager_o *__this,System_String_o *assetbundleName,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__string____o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  code *pcVar8;
  System_String_array *pSVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c086d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c086d = '\x01';
  }
  FUN_18010dcc0(string___TypeInfo,0);
  pSVar1 = (__this->fields).DependenciesCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__string____o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_string[]>_TryGetValue__ +
                  0x18) + 0xc0) + 0x88);
    uVar5 = (*(code *)*puVar2)(pSVar1,assetbundleName,puVar2);
    if ((int)uVar5 < 0) {
      uVar6 = FUN_180296d00();
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Equality(uVar6,0,0);
      if (cVar4 != '\0') {
        return (System_String_array *)0x0;
      }
      lVar7 = FUN_180296d00();
      if (lVar7 != 0) {
        if (DAT_1826d4df0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.AssetBundleManifest::GetDirectDependencies(System.String)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.AssetBundleManifest::GetDirectDependencies(System.String)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d4df0 = pcVar8;
        }
        pSVar9 = (System_String_array *)(*DAT_1826d4df0)(lVar7,assetbundleName);
        pSVar1 = (__this->fields).DependenciesCache;
        if (pSVar1 != (System_Collections_Generic_Dictionary_string__string____o *)0x0) {
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<string,_string[]>_Add__ + 0x18
                        ) + 0xc0) + 0x90);
          (*(code *)*puVar2)(pSVar1,assetbundleName,pSVar9,2,puVar2);
          return pSVar9;
        }
      }
    }
    else {
      pSVar3 = (pSVar1->fields).entries;
      if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
        if ((uint)pSVar3->max_length <= uVar5) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        return (System_String_array *)pSVar3->m_Items[(int)uVar5].fields.value;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$_GetSortedDependencies @ 1802766d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
FrameWork_AssetBundleManager___GetSortedDependencies
          (FrameWork_AssetBundleManager_o *__this,System_String_o *assetbundleName,
          MethodInfo *method)

{
  undefined8 *puVar1;
  Il2CppObject *pIVar2;
  longlong lVar3;
  intptr_t *piVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_string__int__o *note;
  System_Collections_Generic_List_string__o *heads;
  System_Func_KeyValuePair_string__int___int__o *pSVar6;
  undefined8 uVar7;
  System_Func_KeyValuePair_string__int___string__o *pSVar8;
  System_String_array *pSVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f3 = '\x01';
  }
  note = (System_Collections_Generic_Dictionary_string__int__o *)
         FUN_18011e230(System_Collections_Generic_Dictionary<string,_int>_TypeInfo);
  if (note == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<string,_int>__ctor__ + 0x18) + 0xc0);
  (*(code *)*puVar1)(note,0,0,puVar1);
  heads = (System_Collections_Generic_List_string__o *)
          FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (heads,Method_System_Collections_Generic_List<string>__ctor__);
  FrameWork_AssetBundleManager___CollectDependencies
            (__this,heads,assetbundleName,note,(MethodInfo *)0x0);
  if ((((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar6 = FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9__12_0;
  if (pSVar6 == (System_Func_KeyValuePair_string__int___int__o *)0x0) {
    if ((((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9;
    pSVar6 = (System_Func_KeyValuePair_string__int___int__o *)
             FUN_18011e230(System_Func<KeyValuePair<string,_int>,_int>_TypeInfo);
    piVar4 = Method_FrameWork_AssetBundleManager_<>c_<_GetSortedDependencies>b__12_0__;
    (pSVar6->fields).super.super.method_ptr =
         *Method_FrameWork_AssetBundleManager_<>c_<_GetSortedDependencies>b__12_0__;
    (pSVar6->fields).super.super.method = (intptr_t)piVar4;
    (pSVar6->fields).super.super.m_target = pIVar2;
    FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9__12_0 = pSVar6;
  }
  lVar5 = Method_System_Linq_Enumerable_OrderByDescending<KeyValuePair<string,_int>,_int>__;
  lVar3 = **(longlong **)
            (Method_System_Linq_Enumerable_OrderByDescending<KeyValuePair<string,_int>,_int>__ +
            0x30);
  if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar3);
  }
  uVar7 = FUN_18011e230(lVar3);
  puVar1 = *(undefined8 **)(*(longlong *)(lVar5 + 0x30) + 8);
  (*(code *)*puVar1)(uVar7,note,pSVar6,0,1,puVar1);
  if ((((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar8 = FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9__12_1;
  if (pSVar8 == (System_Func_KeyValuePair_string__int___string__o *)0x0) {
    if ((((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_AssetBundleManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9;
    pSVar8 = (System_Func_KeyValuePair_string__int___string__o *)
             FUN_18011e230(System_Func<KeyValuePair<string,_int>,_string>_TypeInfo);
    piVar4 = Method_FrameWork_AssetBundleManager_<>c_<_GetSortedDependencies>b__12_1__;
    (pSVar8->fields).super.super.method_ptr =
         *Method_FrameWork_AssetBundleManager_<>c_<_GetSortedDependencies>b__12_1__;
    (pSVar8->fields).super.super.method = (intptr_t)piVar4;
    (pSVar8->fields).super.super.m_target = pIVar2;
    FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9__12_1 = pSVar8;
  }
  uVar7 = System_Linq_Enumerable__Select<KeyValuePair<object,_int>,_object>
                    (uVar7,pSVar8,
                     Method_System_Linq_Enumerable_Select<KeyValuePair<string,_int>,_string>__);
  pSVar9 = (System_String_array *)
           System_Linq_Enumerable__ToArray<object>
                     (uVar7,Method_System_Linq_Enumerable_ToArray<string>__);
  return pSVar9;
}


// ==== FrameWork.AssetBundleManager$$_CollectDependencies @ 180276970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager___CollectDependencies
               (FrameWork_AssetBundleManager_o *__this,
               System_Collections_Generic_List_string__o *heads,System_String_o *assetbundleName,
               System_Collections_Generic_Dictionary_string__int__o *note,MethodInfo *method)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  System_String_array *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  uint uVar7;
  System_String_o *assetbundleName_00;
  undefined4 local_e8 [4];
  int local_d8;
  undefined4 *local_d0;
  System_String_array *local_c8;
  System_Collections_Generic_List_string__o *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  System_String_array *local_a8;
  longlong local_a0;
  undefined4 *local_98;
  System_String_o *local_90;
  undefined8 local_88;
  undefined4 uStack_80;
  uint uStack_7c;
  Il2CppObject *local_78;
  int32_t *local_70;
  System_String_array *local_68;
  il2cpp_array_size_t *local_60;
  
  if (DAT_1826c092c == '\0') {
    local_c0 = (System_Collections_Generic_List_string__o *)0x0;
    lStack_b8 = 0;
    local_b0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a5c + DAT_1826bf490),&local_c0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c092c = '\x01';
  }
  local_a0 = 0;
  local_d0 = local_e8;
  local_d8 = 0xffffffff;
  local_98 = local_d0;
  if (heads != (System_Collections_Generic_List_string__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add(heads,assetbundleName);
    pSVar4 = FrameWork_AssetBundleManager___GetDependenciesFromCache
                       (__this,assetbundleName,(MethodInfo *)0x0);
    local_70 = &(heads->fields)._version;
    uStack_7c = *local_70;
    lStack_b8 = (ulonglong)uStack_7c << 0x20;
    local_b0 = 0;
    uStack_80 = 0;
    local_78 = (Il2CppObject *)0x0;
    local_c8 = pSVar4;
    local_c0 = heads;
    local_a8 = pSVar4;
    local_88 = heads;
    while( true ) {
      cVar2 = FUN_180c27ae0(&local_88,
                            Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
      pIVar5 = local_78;
      if (cVar2 == '\0') break;
      if (note == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar1 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__ + 0x18)
                  + 0xc0) + 0x88);
      iVar3 = (*(code *)*puVar1)(note,local_78,puVar1);
      if (iVar3 < 0) {
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar1)(note,pIVar5,0,2,puVar1);
      }
      iVar3 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (note,pIVar5,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      if (pSVar4 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar1 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_int>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar1)(note,pIVar5,(int)pSVar4->max_length + iVar3,1,puVar1);
    }
    local_d8 = 0;
    local_e8[0] = 99;
    iVar3 = -1;
    if (pSVar4 != (System_String_array *)0x0) {
      local_60 = &pSVar4->max_length;
      if (*local_60 != 0) {
        uVar7 = 0;
        local_d8 = iVar3;
        local_68 = pSVar4;
        while( true ) {
          local_c8 = (System_String_array *)CONCAT44(local_c8._4_4_,uVar7);
          if ((int)(uint)*local_60 <= (int)uVar7) break;
          if ((uint)*local_60 <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          assetbundleName_00 = pSVar4->m_Items[(int)uVar7];
          local_90 = assetbundleName_00;
          cVar2 = System_Collections_Generic_List<Node>__Contains
                            (heads,assetbundleName_00,
                             Method_System_Collections_Generic_List<string>_Contains__);
          if (cVar2 != '\0') {
            pIVar5 = (Il2CppObject *)
                     System_String__Concat
                               (STR______________270fb50,assetbundleName,STR___depend___2710dc8,
                                assetbundleName_00,0);
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(pIVar5,(MethodInfo *)0x0);
            Log__Error(STR_parents_____27124e0,(MethodInfo *)0x0);
            uStack_7c = *local_70;
            lStack_b8 = (ulonglong)uStack_7c << 0x20;
            local_b0 = 0;
            uStack_80 = 0;
            local_78 = (Il2CppObject *)0x0;
            local_c0 = heads;
            local_88 = heads;
            while( true ) {
              cVar2 = FUN_180c27ae0(&local_88);
              assetbundleName_00 = local_90;
              if (cVar2 == '\0') break;
              if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Log_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              Log__Error(local_78,(MethodInfo *)0x0);
            }
            local_d8 = iVar3 + 1;
            local_d0[(longlong)iVar3 + 1] = 0xd0;
            if (local_a0 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(local_a0,0);
            }
            if (((local_d8 != -1) && (local_d0[local_d8] == 0xd0)) && (-1 < local_d8)) {
              local_d8 = iVar3;
            }
            iVar3 = local_d8;
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(STR___27104f8,(MethodInfo *)0x0);
          }
          FrameWork_AssetBundleManager___CollectDependencies
                    (__this,heads,assetbundleName_00,note,(MethodInfo *)0x0);
          uVar7 = uVar7 + 1;
          pSVar4 = local_a8;
        }
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (heads,(heads->fields)._size + -1,
                   Method_System_Collections_Generic_List<string>_RemoveAt__);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$_UnloadOneBundle @ 180276e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager___UnloadOneBundle
               (FrameWork_AssetBundleManager_o *__this,System_String_o *assetbundleName,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  FrameWork_ABInfo_o *__this_00;
  System_String_o *pSVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  Il2CppObject *message;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a70 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ca = '\x01';
  }
  if (assetbundleName != (System_String_o *)0x0) {
    uVar8 = System_String__ToLower(assetbundleName,0);
    pSVar2 = (__this->fields).bundles;
    if (pSVar2 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_ABInfo>_TryGetValue__ +
                    0x18) + 0xc0) + 0x88);
      uVar7 = (*(code *)*puVar3)(pSVar2,uVar8,puVar3);
      if ((int)uVar7 < 0) {
        message = (Il2CppObject *)System_String__Concat(STR_not_found_assetBundle___2712aa0,uVar8,0)
        ;
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(message,(MethodInfo *)0x0);
        return;
      }
      pSVar4 = (pSVar2->fields).entries;
      if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
        if ((uint)pSVar4->max_length <= uVar7) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        __this_00 = (FrameWork_ABInfo_o *)pSVar4->m_Items[(int)uVar7].fields.value;
        if (__this_00 != (FrameWork_ABInfo_o *)0x0) {
          piVar1 = &(__this_00->fields).refCount;
          *piVar1 = *piVar1 + -1;
          if ((__this_00->fields).refCount < 1) {
            pSVar5 = (__this_00->fields)._Name_k__BackingField;
            if (pSVar5 == (System_String_o *)0x0) goto LAB_180276fb0;
            cVar6 = System_String__Contains(pSVar5,STR_common_2711b10,0);
            if (cVar6 == '\0') {
              FrameWork_ABInfo__Dispose(__this_00,(MethodInfo *)0x0);
              pSVar2 = (__this->fields).bundles;
              if (pSVar2 == (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0)
              goto LAB_180276fb0;
              System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                        (pSVar2,uVar8,
                         Method_System_Collections_Generic_Dictionary<string,_ABInfo>_Remove__);
            }
          }
          return;
        }
      }
    }
  }
LAB_180276fb0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$HasAsset @ 180276fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_AssetBundleManager__HasAsset
               (FrameWork_AssetBundleManager_o *__this,System_String_o *bundleName,
               System_String_o *assetName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar1;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar2;
  FrameWork_ABInfo_o *__this_00;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0951 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0951 = '\x01';
  }
  pSVar1 = (__this->fields).bundles;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
    uVar4 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<string,_ABInfo>_TryGetValue__
                            + 0x18) + 0xc0) + 0x88))(pSVar1,bundleName);
    if ((int)uVar4 < 0) {
      return false;
    }
    pSVar2 = (pSVar1->fields).entries;
    if (pSVar2 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar2->max_length <= uVar4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      __this_00 = (FrameWork_ABInfo_o *)pSVar2->m_Items[(int)uVar4].fields.value;
      if (__this_00 != (FrameWork_ABInfo_o *)0x0) {
        bVar3 = FrameWork_ABInfo__ContainsAsset(__this_00,assetName,(MethodInfo *)0x0);
        return bVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$GetAsset @ 1802770d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
FrameWork_AssetBundleManager__GetAsset
          (FrameWork_AssetBundleManager_o *__this,System_String_o *bundleName,
          System_String_o *assetName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar1;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar2;
  FrameWork_ABInfo_o *__this_00;
  System_Collections_Generic_Dictionary_string__Object__o *pSVar3;
  bool bVar4;
  uint uVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Object_o *pUVar7;
  undefined8 uVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  pUVar7 = (UnityEngine_Object_o *)0x0;
  if (DAT_1826c095a == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a24 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c095a = '\x01';
  }
  pSVar1 = (__this->fields).bundles;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
    uVar5 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<string,_ABInfo>_TryGetValue__
                            + 0x18) + 0xc0) + 0x88))(pSVar1,bundleName);
    uVar8 = STR_not_found_bundle___0_____1__2710bc8;
    if ((int)uVar5 < 0) {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694f60(&local_48,bundleName,assetName);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      pIVar6 = (Il2CppObject *)System_String__FormatHelper(0,uVar8,&local_28,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(pIVar6,(MethodInfo *)0x0);
      return (UnityEngine_Object_o *)0x0;
    }
    pSVar2 = (pSVar1->fields).entries;
    if (pSVar2 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar2->max_length <= uVar5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      __this_00 = (FrameWork_ABInfo_o *)pSVar2->m_Items[(int)uVar5].fields.value;
      if (__this_00 != (FrameWork_ABInfo_o *)0x0) {
        if (DAT_1826c0872 == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c0872 = '\x01';
        }
        bVar4 = FrameWork_ABInfo__ContainsAsset(__this_00,assetName,(MethodInfo *)0x0);
        if (bVar4) {
          pSVar3 = (__this_00->fields)._AssetsCache_k__BackingField;
          if (pSVar3 == (System_Collections_Generic_Dictionary_string__Object__o *)0x0)
          goto LAB_180277318;
          pUVar7 = (UnityEngine_Object_o *)
                   System_Collections_Generic_Dictionary<object,_object>__get_Item
                             (pSVar3,assetName,
                              Method_System_Collections_Generic_Dictionary<string,_Object>_get_Item__
                             );
        }
        else {
          pIVar6 = (Il2CppObject *)
                   System_String__Concat
                             (STR_asset_is_not_find__bundle____2710b78,
                              (__this_00->fields)._Name_k__BackingField,STR___assetName____270fed0,
                              assetName,0);
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(pIVar6,(MethodInfo *)0x0);
        }
        return pUVar7;
      }
    }
  }
LAB_180277318:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$UnloadBundle @ 180277320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager__UnloadBundle
               (FrameWork_AssetBundleManager_o *__this,System_String_o *assetbundleName,
               MethodInfo *method)

{
  uint uVar1;
  System_String_o *pSVar2;
  System_String_array *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  
  if (assetbundleName != (System_String_o *)0x0) {
    pSVar2 = (System_String_o *)System_String__ToLower(assetbundleName,0);
    pSVar3 = FrameWork_AssetBundleManager___GetSortedDependencies(__this,pSVar2,(MethodInfo *)0x0);
    uVar5 = 0;
    if (pSVar3 != (System_String_array *)0x0) {
      while( true ) {
        uVar1 = (uint)pSVar3->max_length;
        if ((int)uVar1 <= (int)uVar5) {
          return;
        }
        if (uVar1 <= uVar5) break;
        pSVar2 = pSVar3->m_Items[(int)uVar5];
        if ((pSVar2 != (System_String_o *)0x0) && ((pSVar2->fields).m_stringLength != 0)) {
          FrameWork_AssetBundleManager___UnloadOneBundle(__this,pSVar2,(MethodInfo *)0x0);
        }
        uVar5 = uVar5 + 1;
      }
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$LoadCommonAssetBundles @ 1802773c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_o *
FrameWork_AssetBundleManager__LoadCommonAssetBundles
          (FrameWork_AssetBundleManager_o *__this,MethodInfo *method)

{
  System_Threading_Tasks_Task_o *pSVar1;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  FrameWork_AssetBundleManager_o *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c0868 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a3c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0868 = '\x01';
  }
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_48 = __this;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).bitflags2 & 2) != 0)
     && ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).cctor_finished == 0))
  {
    FUN_180125050();
  }
  local_78 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  FUN_1810c20b0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<AssetBundleManager_<LoadCommonAssetBundles>d__18>__
               );
  pSVar1 = (System_Threading_Tasks_Task_o *)FUN_180c99570(&uStack_60);
  return pSVar1;
}


// ==== FrameWork.AssetBundleManager$$LoadBundleAsync @ 1802774c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_o *
FrameWork_AssetBundleManager__LoadBundleAsync
          (FrameWork_AssetBundleManager_o *__this,System_String_o *assetbundleName,bool isCommon,
          MethodInfo *method)

{
  System_Threading_Tasks_Task_o *pSVar1;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  System_String_o *local_38;
  FrameWork_AssetBundleManager_o *local_30;
  undefined1 local_28;
  undefined8 local_27;
  undefined8 local_1f;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c08df == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a34 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08df = '\x01';
  }
  local_54 = 0;
  local_27 = 0;
  local_1f = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_38 = assetbundleName;
  local_30 = __this;
  local_28 = isCommon;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).bitflags2 & 2) != 0)
     && ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo->_2).cctor_finished == 0))
  {
    FUN_180125050();
  }
  local_68 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_58 = 0xffffffff;
  FUN_181298cf0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start<AssetBundleManager_<LoadBundleAsync>d__19>__
               );
  pSVar1 = (System_Threading_Tasks_Task_o *)FUN_180c99570(&local_50);
  return pSVar1;
}


// ==== FrameWork.AssetBundleManager$$LoadOneBundleAsync @ 1802775f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_ABInfo__o *
FrameWork_AssetBundleManager__LoadOneBundleAsync
          (FrameWork_AssetBundleManager_o *__this,System_String_o *assetbundleName,bool isCommon,
          MethodInfo *method)

{
  System_Threading_Tasks_Task_ABInfo__o *pSVar1;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  FrameWork_AssetBundleManager_o *local_58;
  System_String_o *pSStack_50;
  ulonglong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c08e2 == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a44 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e2 = '\x01';
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_48 = (ulonglong)isCommon;
  local_58 = __this;
  pSStack_50 = assetbundleName;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_TypeInfo->_2).bitflags2 & 2)
       != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_TypeInfo->_2).cctor_finished
      == 0)) {
    FUN_180125050();
  }
  local_88 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  FUN_1810c64b0(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_Start<AssetBundleManager_<LoadOneBundleAsync>d__20>__
               );
  pSVar1 = (System_Threading_Tasks_Task_ABInfo__o *)
           FUN_181649b80(&uStack_70,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_get_Task__
                        );
  return pSVar1;
}


// ==== FrameWork.AssetBundleManager$$DebugString @ 180277730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
FrameWork_AssetBundleManager__DebugString(FrameWork_AssetBundleManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar1;
  undefined8 uVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  undefined4 local_res8 [2];
  undefined8 local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  System_Object_array *local_30;
  
  if (DAT_1826c0876 == '\0') {
    local_80 = 0;
    lStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a1c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0876 = '\x01';
  }
  plVar4 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar4,0x10);
  pSVar1 = (__this->fields).bundles;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
    lVar5 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<string,_ABInfo>_get_Values__);
    if (lVar5 != 0) {
      local_80 = *(longlong *)(lVar5 + 0x10);
      local_70 = 0;
      if (local_80 != 0) {
        uStack_5c = *(uint *)(local_80 + 0x24);
        lStack_78 = (ulonglong)uStack_5c << 0x20;
        local_70 = 0;
        local_80._4_4_ = (undefined4)((ulonglong)local_80 >> 0x20);
        local_68 = (undefined4)local_80;
        uStack_64 = local_80._4_4_;
        uStack_60 = 0;
        local_58 = 0;
        while( true ) {
          cVar3 = FUN_180f573b0(&local_68,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<string,_ABInfo>_MoveNext__
                               );
          if (cVar3 == '\0') break;
          if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar7 = *(undefined8 *)(local_58 + 0x10);
          local_res8[0] = *(undefined4 *)(local_58 + 0x18);
          uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar2 = STR__0___1___2713820;
          if (DAT_1826cd60d == '\0') {
            local_80 = 0;
            lStack_78 = 0;
            local_70 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 + DAT_1826bf490),
                          &local_80);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cd60d = '\x01';
          }
          if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(System_ParamsArray_TypeInfo);
          }
          local_30 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
          local_38 = 0;
          local_48 = uVar7;
          local_40 = uVar6;
          uVar7 = System_String__FormatHelper(0,uVar2,&local_48,0);
          if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Text_StringBuilder__Append(plVar4,uVar7,0);
        }
        if (plVar4 != (longlong *)0x0) {
          pSVar8 = (System_String_o *)
                   (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
          return pSVar8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager$$.ctor @ 1802779c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager___ctor(FrameWork_AssetBundleManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar2;
  System_Collections_Generic_Dictionary_string__string____o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0958 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0958 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__ABInfo__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_ABInfo>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_ABInfo>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).bundles = pSVar2;
    pSVar3 = (System_Collections_Generic_Dictionary_string__string____o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<string,_string[]>_TypeInfo);
    if (pSVar3 != (System_Collections_Generic_Dictionary_string__string____o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<string,_string[]>__ctor__ + 0x18) +
                 0xc0);
      (*(code *)*puVar1)(pSVar3,0,0,puVar1);
      (__this->fields).DependenciesCache = pSVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetBundleManager.<>c$$.cctor @ 180277ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetBundleManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_AssetBundleManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0959 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0959 = '\x01';
  }
  pFVar1 = (FrameWork_AssetBundleManager___c_o *)
           FUN_18011e230(FrameWork_AssetBundleManager_<>c_TypeInfo);
  FrameWork_AssetBundleManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.AssetBundleManager.<>c$$<_GetSortedDependencies>b__12_0 @ 180277b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_AssetBundleManager_<>c__<_GetSortedDependencies>b__12_0
                  (FrameWork_AssetBundleManager___c_o *__this,
                  System_Collections_Generic_KeyValuePair_string__int__o *x,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c086e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c086e = 1;
    return (x->fields).value;
  }
  return (x->fields).value;
}


// ==== FrameWork.AssetBundleManager.<>c$$<_GetSortedDependencies>b__12_1 @ 180277bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
FrameWork_AssetBundleManager_<>c__<_GetSortedDependencies>b__12_1
          (FrameWork_AssetBundleManager___c_o *__this,
          System_Collections_Generic_KeyValuePair_string__int__o *x,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0850 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0850 = 1;
    return (x->fields).key;
  }
  return (x->fields).key;
}


