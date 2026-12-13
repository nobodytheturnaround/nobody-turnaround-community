// ==== FrameWork.TimerManager$$AddTimer @ 18076f670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_Timer_o *
FrameWork_TimerManager__AddTimer
          (FrameWork_TimerManager_o *__this,System_String_o *pKey,float pTick,
          FrameWork_TimerCallback_o *pCallback,bool pInvokeNow,int32_t maxCount,bool timeScale,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  uint uVar4;
  FrameWork_Timer_o *pFVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c44d4 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfb4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d4 = '\x01';
  }
  if ((pTick <= 0.0) || (pCallback == (FrameWork_TimerCallback_o *)0x0)) {
    return (FrameWork_Timer_o *)0x0;
  }
  pSVar1 = (__this->fields).m_TimerMap;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_Timer>_TryGetValue__ + 0x18)
                + 0xc0) + 0x88);
    uVar4 = (*(code *)*puVar2)(pSVar1,pKey,puVar2);
    if ((int)uVar4 < 0) {
      pFVar5 = (FrameWork_Timer_o *)FUN_18011e230(FrameWork_Timer_TypeInfo);
      (pFVar5->fields).key = pKey;
      (pFVar5->fields)._Tick_k__BackingField = pTick;
      (pFVar5->fields)._Callback_k__BackingField = pCallback;
      if (!pInvokeNow) {
        pTick = 0.0;
      }
      (pFVar5->fields).m_fTimeCount = pTick;
      (pFVar5->fields).m_curCount = 0;
      (pFVar5->fields).m_maxCount = maxCount;
      (pFVar5->fields).m_bPause = false;
      (pFVar5->fields)._ShouldRemove_k__BackingField = false;
      (pFVar5->fields)._InvokeWhenRemove_k__BackingField = false;
      (pFVar5->fields).timeScale = timeScale;
      pSVar1 = (__this->fields).m_TimerMap;
      if (pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_Timer>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar1,pKey,pFVar5,2,puVar2);
        return pFVar5;
      }
    }
    else {
      pSVar3 = (pSVar1->fields).entries;
      if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
        if ((uint)pSVar3->max_length <= uVar4) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pFVar5 = (FrameWork_Timer_o *)pSVar3->m_Items[(int)uVar4].fields.value;
        if (pFVar5 != (FrameWork_Timer_o *)0x0) {
          (pFVar5->fields).m_fTimeCount = 0.0;
          (pFVar5->fields).m_curCount = 0;
          (pFVar5->fields).m_bPause = false;
          (pFVar5->fields)._Tick_k__BackingField = pTick;
          (pFVar5->fields)._Callback_k__BackingField = pCallback;
          if (pInvokeNow) {
            (pFVar5->fields).m_fTimeCount = pTick;
          }
          (pFVar5->fields)._ShouldRemove_k__BackingField = false;
          return pFVar5;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TimerManager$$GetTimer @ 18076f860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_Timer_o *
FrameWork_TimerManager__GetTimer
          (FrameWork_TimerManager_o *__this,System_String_o *pKey,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  FrameWork_Timer_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pFVar4 = (FrameWork_Timer_o *)0x0;
  if (DAT_1826c44a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a9 = '\x01';
  }
  pSVar1 = (__this->fields).m_TimerMap;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
LAB_18076f92b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<string,_Timer>_ContainsKey__ + 0x18) +
              0xc0) + 0x88);
  iVar3 = (*(code *)*puVar2)(pSVar1,pKey,puVar2);
  if (-1 < iVar3) {
    pSVar1 = (__this->fields).m_TimerMap;
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) goto LAB_18076f92b;
    pFVar4 = (FrameWork_Timer_o *)
             System_Collections_Generic_Dictionary<object,_object>__get_Item
                       (pSVar1,pKey,
                        Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__);
  }
  return pFVar4;
}


// ==== FrameWork.TimerManager$$RemoveTimer @ 18076f940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerManager__RemoveTimer
               (FrameWork_TimerManager_o *__this,System_String_o *pKey,bool pDoInvoke,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f6 = '\x01';
  }
  pSVar1 = (__this->fields).m_TimerMap;
  if ((pSVar1 == (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) ||
     (puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_Timer>_ContainsKey__ +
                    0x18) + 0xc0) + 0x88), iVar3 = (*(code *)*puVar2)(pSVar1,pKey,puVar2), iVar3 < 0
     )) {
    return;
  }
  pSVar1 = (__this->fields).m_TimerMap;
  if ((pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) &&
     (lVar4 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                        (pSVar1,pKey,
                         Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__),
     lVar4 != 0)) {
    *(undefined1 *)(lVar4 + 0x18) = 1;
    pSVar1 = (__this->fields).m_TimerMap;
    if ((pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) &&
       (lVar4 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (pSVar1,pKey,
                           Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__),
       lVar4 != 0)) {
      *(bool *)(lVar4 + 0x19) = pDoInvoke;
      pSVar1 = (__this->fields).m_TimerMap;
      if ((pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) &&
         (lVar4 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                            (pSVar1,pKey,
                             Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__)
         , lVar4 != 0)) {
        if ((*(char *)(lVar4 + 0x19) != '\0') &&
           (*(FrameWork_TimerCallback_o **)(lVar4 + 0x20) != (FrameWork_TimerCallback_o *)0x0)) {
          FrameWork_TimerCallback__Invoke
                    (*(FrameWork_TimerCallback_o **)(lVar4 + 0x20),(MethodInfo *)0x0);
        }
        *(undefined8 *)(lVar4 + 0x20) = 0;
        pSVar1 = (__this->fields).m_TimerMap;
        if (pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
          System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                    (pSVar1,pKey,
                     Method_System_Collections_Generic_Dictionary<string,_Timer>_Remove__);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TimerManager$$Clear @ 18076fab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerManager__Clear
               (FrameWork_TimerManager_o *__this,bool pDoInvoke,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar1;
  char cVar2;
  System_Collections_Generic_Dictionary_string__Timer__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_string__Timer__o *local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  if (DAT_1826c44e1 == '\0') {
    local_70 = (System_Collections_Generic_Dictionary_string__Timer__o *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfbc + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e1 = '\x01';
  }
  pSVar1 = (__this->fields).m_TimerMap;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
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
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_Timer>_MoveNext__
                           );
      if (cVar2 == '\0') break;
      if (lStack_30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(lStack_30 + 0x18) = 1;
      *(bool *)(lStack_30 + 0x19) = pDoInvoke;
    }
    pSVar1 = (__this->fields).m_TimerMap;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                (pSVar1,Method_System_Collections_Generic_Dictionary<string,_Timer>_Clear__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TimerManager$$OnInitialize @ 18076fc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerManager__OnInitialize(FrameWork_TimerManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d8 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__Timer__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_Timer>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<string,_Timer>__ctor__ + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).m_TimerMap = pSVar2;
  pSVar3 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).m_InvokeList = pSVar3;
  pSVar3 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).m_RemoveList = pSVar3;
  return;
}


// ==== FrameWork.TimerManager$$OnUpdate @ 18076fd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerManager__OnUpdate(FrameWork_TimerManager_o *__this,MethodInfo *method)

{
  FrameWork_TimerManager_Fields *pFVar1;
  float *pfVar2;
  float *pfVar3;
  int32_t *piVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar8;
  System_Collections_Generic_List_string__o *pSVar9;
  undefined8 *puVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  FrameWork_Timer_o *pFVar14;
  undefined8 uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  float fVar19;
  longlong local_res8;
  undefined4 uVar20;
  ulonglong uStack_a0;
  System_Collections_Generic_Dictionary_string__Timer__o *local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  FrameWork_Timer_o *pFStack_60;
  undefined8 local_58;
  
  if (DAT_1826c449b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449b = '\x01';
  }
  pFVar1 = &__this->fields;
  pSVar8 = pFVar1->m_TimerMap;
  if (pSVar8 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
    if ((pSVar8->fields).count == (pSVar8->fields).freeCount) {
      return;
    }
    if (DAT_1826cb400 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_unscaledDeltaTime()");
      if (pcVar13 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Time::get_unscaledDeltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cb400 = pcVar13;
    }
    fVar19 = (float)(*DAT_1826cb400)();
    pfVar2 = &(__this->fields).scaletime;
    fVar5 = *pfVar2;
    pSVar8 = pFVar1->m_TimerMap;
    if (pSVar8 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
      uStack_a0 = (ulonglong)(uint)(pSVar8->fields).version;
      uStack_70 = uStack_a0;
      local_68 = 0;
      pFStack_60 = (FrameWork_Timer_o *)0x0;
      local_58 = 2;
      local_78 = pSVar8;
      while (cVar11 = FUN_180c85da0(&local_78,
                                    Method_System_Collections_Generic_Dictionary_Enumerator<string,_Timer>_MoveNext__
                                   ), pFVar14 = pFStack_60, uVar15 = local_68, cVar11 != '\0') {
        if (pFStack_60 == (FrameWork_Timer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFStack_60->fields)._ShouldRemove_k__BackingField == false) {
          FrameWork_Timer__Update(pFStack_60,fVar5 + fVar19,(MethodInfo *)0x0);
          uVar15 = local_68;
        }
        else {
          pSVar9 = (__this->fields).m_RemoveList;
          if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar9,local_68);
        }
        fVar6 = (pFVar14->fields).m_fTimeCount;
        pfVar3 = &(pFVar14->fields)._Tick_k__BackingField;
        if (*pfVar3 <= fVar6 && fVar6 != *pfVar3) {
          pSVar9 = (__this->fields).m_InvokeList;
          if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar9,uVar15);
        }
      }
      uVar20 = 0x9f;
      pSVar9 = (__this->fields).m_InvokeList;
      if (pSVar9 != (System_Collections_Generic_List_string__o *)0x0) {
        iVar7 = (pSVar9->fields)._size;
        local_res8 = 0x20;
        if (0 < iVar7) {
          uVar16 = 0;
          lVar17 = 0;
          lVar18 = 0x20;
          do {
            pSVar9 = (__this->fields).m_InvokeList;
            if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180770113;
            if ((uint)(pSVar9->fields)._size <= uVar16) goto LAB_180770149;
            uVar15 = *(undefined8 *)((longlong)((pSVar9->fields)._items)->m_Items + lVar18 + -0x20);
            if (pFVar1->m_TimerMap == (System_Collections_Generic_Dictionary_string__Timer__o *)0x0)
            goto LAB_180770113;
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<string,_Timer>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88);
            iVar12 = (*(code *)*puVar10)(pFVar1->m_TimerMap,uVar15,puVar10,puVar10,uVar20);
            if (-1 < iVar12) {
              if ((pFVar1->m_TimerMap ==
                   (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) ||
                 (pFVar14 = (FrameWork_Timer_o *)
                            System_Collections_Generic_Dictionary<object,_object>__get_Item
                                      (pFVar1->m_TimerMap,uVar15,
                                       Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__
                                      ), pFVar14 == (FrameWork_Timer_o *)0x0)) goto LAB_180770113;
              FrameWork_Timer__Invoke(pFVar14,(MethodInfo *)0x0);
            }
            uVar16 = uVar16 + 1;
            lVar17 = lVar17 + 1;
            lVar18 = lVar18 + 8;
          } while (lVar17 < iVar7);
          pSVar9 = (__this->fields).m_InvokeList;
          if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180770113;
          iVar7 = (pSVar9->fields)._size;
          if (0 < iVar7) {
            System_Array__Clear((pSVar9->fields)._items,0,iVar7,0);
            (pSVar9->fields)._size = 0;
          }
          piVar4 = &(pSVar9->fields)._version;
          *piVar4 = *piVar4 + 1;
        }
        pSVar9 = (__this->fields).m_RemoveList;
        if (pSVar9 != (System_Collections_Generic_List_string__o *)0x0) {
          iVar7 = (pSVar9->fields)._size;
          if (0 < iVar7) {
            uVar16 = 0;
            if (0 < (longlong)iVar7) {
              lVar17 = 0;
              do {
                pSVar9 = (__this->fields).m_RemoveList;
                if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180770113;
                if ((uint)(pSVar9->fields)._size <= uVar16) {
LAB_180770149:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                uVar15 = *(undefined8 *)
                          ((longlong)((pSVar9->fields)._items)->m_Items + local_res8 + -0x20);
                if ((pFVar1->m_TimerMap ==
                     (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) ||
                   (lVar18 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                       (pFVar1->m_TimerMap,uVar15,
                                        Method_System_Collections_Generic_Dictionary<string,_Timer>_get_Item__
                                       ), lVar18 == 0)) goto LAB_180770113;
                if ((*(char *)(lVar18 + 0x19) != '\0') &&
                   (*(FrameWork_TimerCallback_o **)(lVar18 + 0x20) !=
                    (FrameWork_TimerCallback_o *)0x0)) {
                  FrameWork_TimerCallback__Invoke
                            (*(FrameWork_TimerCallback_o **)(lVar18 + 0x20),(MethodInfo *)0x0);
                }
                *(undefined8 *)(lVar18 + 0x20) = 0;
                if (pFVar1->m_TimerMap ==
                    (System_Collections_Generic_Dictionary_string__Timer__o *)0x0)
                goto LAB_180770113;
                System_Collections_Generic_Dictionary<IResourceLocation,_ContentCatalogProvider_InternalOp>__Remove
                          (pFVar1->m_TimerMap,uVar15,
                           Method_System_Collections_Generic_Dictionary<string,_Timer>_Remove__);
                uVar16 = uVar16 + 1;
                lVar17 = lVar17 + 1;
                local_res8 = local_res8 + 8;
              } while (lVar17 < iVar7);
            }
            pSVar9 = (__this->fields).m_RemoveList;
            if (pSVar9 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180770113;
            iVar7 = (pSVar9->fields)._size;
            if (0 < iVar7) {
              System_Array__Clear((pSVar9->fields)._items,0,iVar7,0);
              (pSVar9->fields)._size = 0;
            }
            piVar4 = &(pSVar9->fields)._version;
            *piVar4 = *piVar4 + 1;
          }
          *pfVar2 = 0.0;
          return;
        }
      }
    }
  }
LAB_180770113:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.TimerManager$$OnDispose @ 180770160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_TimerManager__OnDispose(FrameWork_TimerManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_string__Timer__o *pSVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  longlong lVar5;
  char cVar6;
  System_Collections_Generic_Dictionary_string__Timer__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_string__Timer__o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c44b8 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_string__Timer__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfcc + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44b8 = '\x01';
  }
  pSVar3 = (__this->fields).m_TimerMap;
  if (pSVar3 != (System_Collections_Generic_Dictionary_string__Timer__o *)0x0) {
    local_60 = 2;
    uStack_78 = (ulonglong)(uint)(pSVar3->fields).version;
    uStack_50 = uStack_78;
    local_48 = 0;
    lStack_40 = 0;
    local_38 = 2;
    local_80 = pSVar3;
    local_58 = pSVar3;
    while( true ) {
      cVar6 = FUN_180c85da0(&local_58);
      lVar5 = lStack_40;
      if (cVar6 == '\0') break;
      if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((*(char *)(lStack_40 + 0x19) != '\0') &&
         (*(FrameWork_TimerCallback_o **)(lStack_40 + 0x20) != (FrameWork_TimerCallback_o *)0x0)) {
        FrameWork_TimerCallback__Invoke
                  (*(FrameWork_TimerCallback_o **)(lStack_40 + 0x20),(MethodInfo *)0x0);
      }
      *(undefined8 *)(lVar5 + 0x20) = 0;
    }
    (__this->fields).m_TimerMap = (System_Collections_Generic_Dictionary_string__Timer__o *)0x0;
    pSVar4 = (__this->fields).m_RemoveList;
    if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0,0x3b);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this->fields).m_RemoveList = (System_Collections_Generic_List_string__o *)0x0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


