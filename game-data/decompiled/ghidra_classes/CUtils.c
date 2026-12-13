// ==== CUtils$$GetArrList<object> @ 18038f1b0

/* WARNING: Removing unreachable block (ram,0x00018038f49e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_List_T___o *
CUtils__GetArrList<object>
          (System_Collections_Generic_List_T__o *source,System_Predicate_T__o *take,
          MethodInfo_38F1B0 *method)

{
  ushort uVar1;
  Il2CppClass *pIVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  System_Collections_Generic_List_List_T___o *pSVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  VirtualInvokeData *pVVar12;
  MethodInfo_38F1B0_RGCTXs **ppMVar13;
  ushort uVar14;
  ulonglong uVar15;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  Il2CppClass *local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  
  uVar15 = 0;
  if (DAT_1826c2e2f == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe410 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe414 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e2f = '\x01';
  }
  ppMVar13 = &method->rgctx_data;
  pIVar2 = (*ppMVar13)->_0_System_Collections_Generic_List_List_T__;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  pSVar8 = (System_Collections_Generic_List_List_T___o *)FUN_18011e230(pIVar2);
  (*(*ppMVar13)->_1_System_Collections_Generic_List_List_T____ctor->methodPointer)
            (pSVar8,(*ppMVar13)->_1_System_Collections_Generic_List_List_T____ctor);
  bVar4 = false;
  if (source == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar9 = (undefined8 *)
           (*(*ppMVar13)->_2_System_Collections_Generic_List_T__GetEnumerator->methodPointer)
                     (&local_60,source,
                      (*ppMVar13)->_2_System_Collections_Generic_List_T__GetEnumerator);
  local_78 = *puVar9;
  uStack_70 = puVar9[1];
  local_68 = puVar9[2];
  while (cVar6 = FUN_180c27ae0(&local_78,
                               (*ppMVar13)->
                               _11_System_Collections_Generic_List_Enumerator_T__MoveNext),
        uVar5 = local_68, cVar6 != '\0') {
    if (take == (System_Predicate_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar6 = (*(*ppMVar13)->_4_System_Predicate_T__Invoke->methodPointer)(take,local_68);
    if (cVar6 == '\0') {
      bVar4 = false;
    }
    else {
      if (bVar4) {
        if (pSVar8 == (System_Collections_Generic_List_List_T___o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        bVar4 = true;
        pIVar2 = (*ppMVar13)->_5_System_Collections_Generic_List_T_;
        if (((pIVar2->_2).bitflags1 & 1) == 0) {
          FUN_180114120(pIVar2);
        }
        uVar10 = FUN_18011e230(pIVar2);
        (*(*ppMVar13)->_6_System_Collections_Generic_List_T___ctor->methodPointer)
                  (uVar10,(*ppMVar13)->_6_System_Collections_Generic_List_T___ctor);
        if (pSVar8 == (System_Collections_Generic_List_List_T___o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(*ppMVar13)->_7_System_Collections_Generic_List_List_T___Add->methodPointer)
                  (pSVar8,uVar10,(*ppMVar13)->_7_System_Collections_Generic_List_List_T___Add);
      }
      iVar7 = (*(*ppMVar13)->_8_System_Collections_Generic_List_List_T___get_Count->methodPointer)
                        (pSVar8,(*ppMVar13)->_8_System_Collections_Generic_List_List_T___get_Count);
      lVar11 = (*(*ppMVar13)->_9_System_Collections_Generic_List_List_T___get_Item->methodPointer)
                         (pSVar8,(ulonglong)(iVar7 - 1),
                          (*ppMVar13)->_9_System_Collections_Generic_List_List_T___get_Item);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (*(*ppMVar13)->_10_System_Collections_Generic_List_T__Add->methodPointer)(lVar11,uVar5);
    }
  }
  pIVar2 = (*ppMVar13)->_12_System_Collections_Generic_List_Enumerator_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  local_58 = 0xffffffffffffffff;
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = (undefined4)uStack_70;
  uStack_44 = uStack_70._4_4_;
  local_40 = local_68;
  uVar1 = (pIVar2->_2).interface_offsets_count;
  local_60 = pIVar2;
  if (uVar1 != 0) {
    pIVar3 = (pIVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar15].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
        pVVar12 = pIVar2->vtable + (uint)pIVar3[uVar15].offset;
        goto LAB_18038f445;
      }
      uVar14 = (short)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while (uVar14 < uVar1);
  }
  pVVar12 = (VirtualInvokeData *)FUN_180114510(&local_60,System_IDisposable_TypeInfo,0);
LAB_18038f445:
  (*pVVar12->methodPtr)(&local_60,pVVar12->method);
  return pSVar8;
}


// ==== CUtils$$Split<object> @ 18038f4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_List_T___o *
CUtils__Split<object>
          (System_Collections_Generic_List_T__o *source,System_Predicate_T__o *split,
          MethodInfo_38F4B0 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  System_Collections_Generic_List_List_T___o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_List_T__;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pSVar6 = (System_Collections_Generic_List_List_T___o *)FUN_18011e230(pIVar1);
  pMVar2 = method->rgctx_data->_1_System_Collections_Generic_List_List_T____ctor;
  (*pMVar2->methodPointer)(pSVar6,pMVar2);
  uVar11 = 0;
  bVar3 = false;
  uVar10 = 0;
  if (source == (System_Collections_Generic_List_T__o *)0x0) {
LAB_18038f647:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    while( true ) {
      pMVar2 = method->rgctx_data->_10_System_Collections_Generic_List_T__get_Count;
      iVar5 = (*pMVar2->methodPointer)(source,pMVar2);
      if (iVar5 <= (int)uVar10) {
        return pSVar6;
      }
      pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
      uVar7 = (*pMVar2->methodPointer)(source,uVar11,pMVar2);
      if (split == (System_Predicate_T__o *)0x0) goto LAB_18038f647;
      pMVar2 = method->rgctx_data->_3_System_Predicate_T__Invoke;
      cVar4 = (*pMVar2->methodPointer)(split,uVar7,pMVar2);
      if (cVar4 == '\0') break;
      bVar3 = false;
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    }
    if (bVar3) {
      if (pSVar6 == (System_Collections_Generic_List_List_T___o *)0x0) goto LAB_18038f647;
    }
    else {
      bVar3 = true;
      pIVar1 = method->rgctx_data->_4_System_Collections_Generic_List_T_;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar1);
      }
      uVar8 = FUN_18011e230(pIVar1);
      pMVar2 = method->rgctx_data->_5_System_Collections_Generic_List_T___ctor;
      (*pMVar2->methodPointer)(uVar8,pMVar2);
      if (pSVar6 == (System_Collections_Generic_List_List_T___o *)0x0) goto LAB_18038f647;
      pMVar2 = method->rgctx_data->_6_System_Collections_Generic_List_List_T___Add;
      (*pMVar2->methodPointer)(pSVar6,uVar8,pMVar2);
    }
    pMVar2 = method->rgctx_data->_7_System_Collections_Generic_List_List_T___get_Count;
    iVar5 = (*pMVar2->methodPointer)(pSVar6,pMVar2);
    pMVar2 = method->rgctx_data->_8_System_Collections_Generic_List_List_T___get_Item;
    lVar9 = (*pMVar2->methodPointer)(pSVar6,(ulonglong)(iVar5 - 1),pMVar2);
    if (lVar9 == 0) goto LAB_18038f647;
    pMVar2 = method->rgctx_data->_9_System_Collections_Generic_List_T__Add;
    (*pMVar2->methodPointer)(lVar9,uVar7,pMVar2);
    uVar10 = (int)uVar11 + 1;
    uVar11 = (ulonglong)uVar10;
  } while( true );
}


// ==== CUtils$$BuildListFromString<object> @ 18038f650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
CUtils__BuildListFromString<object>
          (System_String_o *values,uint16_t split,MethodInfo_38F650 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  Il2CppType *pIVar3;
  System_Collections_Generic_List_T__o *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  MethodInfo_38F650_RGCTXs *pMVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2e54 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe398 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe39c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e54 = '\x01';
  }
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pSVar4 = (System_Collections_Generic_List_T__o *)FUN_18011e230(pIVar1);
  pMVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T___ctor;
  (*pMVar2->methodPointer)(pSVar4,pMVar2);
  if ((values == (System_String_o *)0x0) || ((values->fields).m_stringLength == 0)) {
    return pSVar4;
  }
  lVar5 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    *(uint16_t *)(lVar5 + 0x20) = split;
    lVar5 = System_String__SplitInternal(values,lVar5,0x7fffffff,0,0);
    uVar11 = 0;
    if (lVar5 != 0) {
      while( true ) {
        if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar11) {
          return pSVar4;
        }
        if (*(uint *)(lVar5 + 0x18) <= uVar11) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        uVar9 = *(undefined8 *)(lVar5 + 0x20 + (longlong)(int)uVar11 * 8);
        pIVar3 = method->rgctx_data->_2_T;
        if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar6 = System_Type__GetTypeFromHandle(pIVar3,0);
        if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = System_Convert__ChangeType(uVar9,uVar6,0);
        pMVar8 = method->rgctx_data;
        pIVar1 = pMVar8->_3_T;
        if (((pIVar1->_2).bitflags1 & 1) == 0) {
          FUN_180114120(pIVar1);
          pMVar8 = method->rgctx_data;
        }
        if (lVar7 == 0) {
          lVar10 = 0;
        }
        else {
          lVar10 = FUN_18011e180(lVar7,pIVar1);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(lVar7,pIVar1);
          }
          pMVar8 = method->rgctx_data;
        }
        if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) break;
        (*pMVar8->_4_System_Collections_Generic_List_T__Add->methodPointer)(pSVar4,lVar10);
        uVar11 = uVar11 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CUtils$$GetObjectInRange<object> @ 18038f8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
CUtils__GetObjectInRange<object>
          (UnityEngine_Vector3_o *position,float radius,int32_t layerMask,MethodInfo_38F8A0 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  Il2CppType *pIVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_T__o *pSVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 local_res8;
  undefined4 local_res10 [2];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_88 [80];
  
  if (DAT_1826c2e37 == '\0') {
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe478 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe47c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e37 = '\x01';
  }
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pSVar5 = (System_Collections_Generic_List_T__o *)FUN_18011e230(pIVar1);
  pMVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T___ctor;
  (*pMVar2->methodPointer)(pSVar5,pMVar2);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res8._0_4_ = (position->fields).x;
  local_res8._4_4_ = (position->fields).y;
  local_c0 = CONCAT44((int)((ulonglong)local_c0 >> 0x20),(position->fields).z);
  local_c8 = local_res8;
  if ((((UnityEngine_Physics2D_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Physics2D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826d2a7a == '\0') {
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38bbc + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d2a7a = '\x01';
  }
  puVar6 = (undefined8 *)
           UnityEngine_ContactFilter2D__CreateLegacyFilter
                     (local_88,layerMask,DAT_182366b58,DAT_1823668bc,0);
  local_a8 = *puVar6;
  uStack_a0 = puVar6[1];
  local_98 = puVar6[2];
  local_90 = *(undefined4 *)(puVar6 + 3);
  if ((((UnityEngine_Physics2D_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Physics2D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res10[0] = 0;
  if (DAT_1826d2b69 == '\0') {
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38bb4 + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d2b69 = '\x01';
  }
  if ((((UnityEngine_Physics2D_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Physics2D_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826d2958 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Physics2D::OverlapCircleAll_Internal_Injected(UnityEngine.PhysicsScene2D&,UnityEngine.Vector2&,System.Single,UnityEngine.ContactFilter2D&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240(
                            "UnityEngine.Physics2D::OverlapCircleAll_Internal_Injected(UnityEngine.PhysicsScene2D&,UnityEngine.Vector2&,System.Single,UnityEngine.ContactFilter2D&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826d2958 = pcVar7;
  }
  lVar8 = (*DAT_1826d2958)(local_res10,&local_res8,radius,&local_a8);
  uVar12 = 0;
  if (lVar8 != 0) {
    while( true ) {
      if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar12) {
        return pSVar5;
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      lVar9 = *(longlong *)(lVar8 + 0x20 + (longlong)(int)uVar12 * 8);
      if (lVar9 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar9 = (*DAT_1826cda70)(lVar9);
      pIVar3 = method->rgctx_data->_2_T;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar10 = System_Type__GetTypeFromHandle(pIVar3,0);
      if (lVar9 == 0) break;
      uVar10 = UnityEngine_GameObject__GetComponent(lVar9,uVar10,0);
      if (pSVar5 == (System_Collections_Generic_List_T__o *)0x0) break;
      pIVar1 = method->rgctx_data->_3_T;
      if (((pIVar1->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar1);
      }
      pIVar4 = method->rgctx_data->_3_T;
      if (((pIVar4->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar4);
      }
      lVar9 = FUN_18011e180(uVar10,pIVar4);
      if (lVar9 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = FUN_18011e180(lVar9,pIVar1);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(lVar9,pIVar1);
        }
      }
      (*method->rgctx_data->_4_System_Collections_Generic_List_T__Add->methodPointer)(pSVar5,lVar11)
      ;
      uVar12 = uVar12 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CUtils$$ToList<object> @ 18038fce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
CUtils__ToList<object>(Il2CppObject *obj,MethodInfo_38FCE0 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pSVar3 = (System_Collections_Generic_List_T__o *)FUN_18011e230(pIVar1);
  pMVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T___ctor;
  (*pMVar2->methodPointer)(pSVar3,pMVar2);
  if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__Add;
  (*pMVar2->methodPointer)(pSVar3,obj,pMVar2);
  return pSVar3;
}


// ==== CUtils.<CachePicture>d__74$$MoveNext @ 180518e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils_<CachePicture>d__74__MoveNext(CUtils__CachePicture_d__74_o *__this,MethodInfo *method)

{
  int iVar1;
  char cVar2;
  System_String_o *pSVar3;
  UnityEngine_WWW_o *pUVar4;
  longlong lVar5;
  undefined8 uVar6;
  System_Action_bool__o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3779 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f3dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3779 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar3 = (__this->fields).url;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pSVar3 = CUtils__GetLocalPath(pSVar3,(MethodInfo *)0x0);
    (__this->fields)._localPath_5__2 = pSVar3;
    pSVar3 = (__this->fields).url;
    pUVar4 = (UnityEngine_WWW_o *)FUN_18011e230(UnityEngine_WWW_TypeInfo);
    UnityEngine_WWW___ctor(pUVar4,pSVar3,0);
    (__this->fields)._www_5__3 = pUVar4;
    (__this->fields).__2__current = (Il2CppObject *)pUVar4;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pUVar4 = (__this->fields)._www_5__3;
  if (pUVar4 == (UnityEngine_WWW_o *)0x0) {
LAB_180518ff8:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = UnityEngine_WWW__get_isDone(pUVar4,0);
  if (cVar2 != '\0') {
    pUVar4 = (__this->fields)._www_5__3;
    if (pUVar4 == (UnityEngine_WWW_o *)0x0) goto LAB_180518ff8;
    lVar5 = UnityEngine_WWW__get_error(pUVar4,0);
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
      pSVar3 = (__this->fields)._localPath_5__2;
      pUVar4 = (__this->fields)._www_5__3;
      if (pUVar4 == (UnityEngine_WWW_o *)0x0) goto LAB_180518ff8;
      uVar6 = UnityEngine_WWW__get_bytes(pUVar4,0);
      System_IO_File__WriteAllBytes(pSVar3,uVar6,0);
      pSVar7 = (__this->fields).result;
      if (pSVar7 == (System_Action_bool__o *)0x0) {
        return false;
      }
      uVar6 = 1;
      goto LAB_180518fcd;
    }
  }
  pSVar7 = (__this->fields).result;
  if (pSVar7 == (System_Action_bool__o *)0x0) {
    return false;
  }
  uVar6 = 0;
LAB_180518fcd:
  UnityEngine_AudioSettings_AudioConfigurationChangeHandler__Invoke
            (pSVar7,uVar6,Method_System_Action<bool>_Invoke__);
  return false;
}


// ==== CUtils.<CachePicture>d__74$$System.Collections.IEnumerator.Reset @ 180519000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils_<CachePicture>d__74__System_Collections_IEnumerator_Reset
               (CUtils__CachePicture_d__74_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3749 == '\0') {
    FUN_18011c880(0x9e7c);
    DAT_1826c3749 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_CUtils_<CachePicture>d__74_System_Collections_IEnumerator_Reset__);
}


// ==== CUtils.<ConnectUrl>d__63$$MoveNext @ 180519050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils_<ConnectUrl>d__63__MoveNext(CUtils__ConnectUrl_d__63_o *__this,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  UnityEngine_WWW_o *pUVar3;
  longlong lVar4;
  System_Action_int__o *pSVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37cd = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar2 = (__this->fields).url;
    pUVar3 = (UnityEngine_WWW_o *)FUN_18011e230(UnityEngine_WWW_TypeInfo);
    UnityEngine_WWW___ctor(pUVar3,pSVar2,0);
    (__this->fields)._www_5__2 = pUVar3;
    (__this->fields).__2__current = (Il2CppObject *)pUVar3;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pUVar3 = (__this->fields)._www_5__2;
    if (pUVar3 == (UnityEngine_WWW_o *)0x0) {
LAB_18051919a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = UnityEngine_WWW__get_error(pUVar3,0);
    if (lVar4 == 0) {
      pUVar3 = (__this->fields)._www_5__2;
      if (pUVar3 == (UnityEngine_WWW_o *)0x0) goto LAB_18051919a;
      lVar4 = UnityEngine_WWW__get_text(pUVar3,0);
      pSVar5 = (__this->fields).connectionListener;
      if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
        if (pSVar5 == (System_Action_int__o *)0x0) goto LAB_18051919a;
        uVar6 = 2;
      }
      else {
        if (pSVar5 == (System_Action_int__o *)0x0) goto LAB_18051919a;
        uVar6 = 0;
      }
    }
    else {
      pSVar5 = (__this->fields).connectionListener;
      if (pSVar5 == (System_Action_int__o *)0x0) goto LAB_18051919a;
      uVar6 = 1;
    }
    Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke
              (pSVar5,uVar6,Method_System_Action<int>_Invoke__);
  }
  return false;
}


// ==== CUtils.<ConnectUrl>d__63$$System.Collections.IEnumerator.Reset @ 1805191a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils_<ConnectUrl>d__63__System_Collections_IEnumerator_Reset
               (CUtils__ConnectUrl_d__63_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3736 == '\0') {
    FUN_18011c880(0x9ea0);
    DAT_1826c3736 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_CUtils_<ConnectUrl>d__63_System_Collections_IEnumerator_Reset__);
}


// ==== CUtils.<ConnectUrl>d__65$$MoveNext @ 1805191f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils_<ConnectUrl>d__65__MoveNext(CUtils__ConnectUrl_d__65_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_TimerCallback_o *__this_00;
  System_String_o *pSVar2;
  longlong lVar3;
  UnityEngine_WWW_o *pUVar4;
  Il2CppObject *pIVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f50c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ce = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar2 = (__this->fields).url;
    pUVar4 = (UnityEngine_WWW_o *)FUN_18011e230(UnityEngine_WWW_TypeInfo);
    UnityEngine_WWW___ctor(pUVar4,pSVar2,0);
    (__this->fields).__1__state = 1;
LAB_180519388:
    (__this->fields).__2__current = (Il2CppObject *)pUVar4;
    (__this->fields)._www_5__2 = pUVar4;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pUVar4 = (__this->fields)._www_5__2;
    if (pUVar4 == (UnityEngine_WWW_o *)0x0) {
LAB_1805193a2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = UnityEngine_WWW__get_error(pUVar4,0);
    if (lVar3 != 0) {
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar5[1].klass = 0x40000000;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      pSVar2 = (__this->fields).url;
      pUVar4 = (UnityEngine_WWW_o *)FUN_18011e230(UnityEngine_WWW_TypeInfo);
      UnityEngine_WWW___ctor(pUVar4,pSVar2,0);
      (__this->fields).__1__state = 3;
      goto LAB_180519388;
    }
    if (iVar1 == 3) {
      (__this->fields).__1__state = -1;
      if ((__this->fields)._www_5__2 != (UnityEngine_WWW_o *)0x0) {
        lVar3 = UnityEngine_WWW__get_error();
        if (lVar3 == 0) {
          return false;
        }
        __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onDisconnected;
        if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
          return false;
        }
      }
      goto LAB_1805193a2;
    }
  }
  return false;
}


// ==== CUtils.<ConnectUrl>d__65$$System.Collections.IEnumerator.Reset @ 1805193b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils_<ConnectUrl>d__65__System_Collections_IEnumerator_Reset
               (CUtils__ConnectUrl_d__65_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c37b4 == '\0') {
    FUN_18011c880(0x9ea2);
    DAT_1826c37b4 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_CUtils_<ConnectUrl>d__65_System_Collections_IEnumerator_Reset__);
}


// ==== CUtils.<LoadPicture>d__72$$MoveNext @ 180519400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils_<LoadPicture>d__72__MoveNext(CUtils__LoadPicture_d__72_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  int32_t iVar3;
  System_Action_Texture2D__o *pSVar4;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  UnityEngine_Networking_UnityWebRequest_o *pUVar5;
  UnityEngine_Networking_DownloadHandler_o *pUVar6;
  bool bVar7;
  char cVar8;
  System_String_o *pSVar9;
  UnityEngine_WWW_o *pUVar10;
  longlong lVar11;
  code *pcVar12;
  Il2CppObject *o;
  undefined8 uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3757 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdbc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3757 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar9 = (__this->fields).url;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pSVar9 = CUtils__GetLocalPath(pSVar9,(MethodInfo *)0x0);
    (__this->fields)._localPath_5__2 = pSVar9;
    if ((__this->fields).useCached != false) {
      pSVar4 = (__this->fields).callback;
      iVar2 = (__this->fields).width;
      iVar3 = (__this->fields).height;
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar7 = CUtils__LoadFromLocal(pSVar4,pSVar9,iVar2,iVar3,(MethodInfo *)0x0);
      if (bVar7) {
        return false;
      }
    }
    pSVar9 = (__this->fields).url;
    pUVar10 = (UnityEngine_WWW_o *)FUN_18011e230(UnityEngine_WWW_TypeInfo);
    UnityEngine_WWW___ctor(pUVar10,pSVar9,0);
    (__this->fields)._www_5__3 = pUVar10;
    (__this->fields).__2__current = (Il2CppObject *)pUVar10;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pUVar10 = (__this->fields)._www_5__3;
  if (pUVar10 == (UnityEngine_WWW_o *)0x0) goto LAB_180519782;
  cVar8 = UnityEngine_WWW__get_isDone(pUVar10,0);
  if (cVar8 != '\0') {
    pUVar10 = (__this->fields)._www_5__3;
    if (pUVar10 == (UnityEngine_WWW_o *)0x0) goto LAB_180519782;
    lVar11 = UnityEngine_WWW__get_error(pUVar10,0);
    if ((lVar11 == 0) || (*(int *)(lVar11 + 0x10) == 0)) {
      __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
                  (__this->fields).callback;
      pUVar10 = (__this->fields)._www_5__3;
      if (pUVar10 == (UnityEngine_WWW_o *)0x0) goto LAB_180519782;
      if (DAT_1826d4e75 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57318 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5731c + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d4e75 = '\x01';
      }
      cVar8 = UnityEngine_WWW__WaitUntilDoneIfPossible(pUVar10,0);
      if (cVar8 == '\0') {
        o = (Il2CppObject *)FUN_18011e230(UnityEngine_Texture2D_TypeInfo);
        UnityEngine_Texture2D___ctor(o,2,2,0);
      }
      else {
        pUVar5 = (pUVar10->fields)._uwr;
        if (pUVar5 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_180519782;
        if (DAT_1826d3b50 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Networking.UnityWebRequest::get_isNetworkError()"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::get_isNetworkError()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826d3b50 = pcVar12;
        }
        cVar8 = (*DAT_1826d3b50)(pUVar5);
        if (cVar8 == '\0') {
          pUVar5 = (pUVar10->fields)._uwr;
          if (pUVar5 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_180519782;
          pUVar6 = (pUVar5->fields).m_DownloadHandler;
          if (pUVar6 != (UnityEngine_Networking_DownloadHandler_o *)0x0) {
            o = (Il2CppObject *)FUN_18011e230(UnityEngine_Texture2D_TypeInfo);
            UnityEngine_Texture2D___ctor(o,2,2,0);
            uVar13 = (*(pUVar6->klass->vtable)._5_GetData.methodPtr)
                               (pUVar6,(pUVar6->klass->vtable)._5_GetData.method);
            UnityEngine_ImageConversion__LoadImage(o,uVar13,0,0);
            goto LAB_1805196c3;
          }
        }
        o = (Il2CppObject *)0x0;
      }
LAB_1805196c3:
      if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
LAB_180519782:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                (__this_00,o,Method_System_Action<Texture2D>_Invoke__);
      pSVar9 = (__this->fields)._localPath_5__2;
      pUVar10 = (__this->fields)._www_5__3;
      if (pUVar10 == (UnityEngine_WWW_o *)0x0) goto LAB_180519782;
      uVar13 = UnityEngine_WWW__get_bytes(pUVar10,0);
      System_IO_File__WriteAllBytes(pSVar9,uVar13,0);
      goto LAB_180519749;
    }
  }
  pSVar4 = (__this->fields).callback;
  pSVar9 = (__this->fields)._localPath_5__2;
  iVar2 = (__this->fields).width;
  iVar3 = (__this->fields).height;
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  CUtils__LoadFromLocal(pSVar4,pSVar9,iVar2,iVar3,(MethodInfo *)0x0);
LAB_180519749:
  (__this->fields)._www_5__3 = (UnityEngine_WWW_o *)0x0;
  return false;
}


// ==== CUtils.<LoadPicture>d__72$$System.Collections.IEnumerator.Reset @ 180519790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils_<LoadPicture>d__72__System_Collections_IEnumerator_Reset
               (CUtils__LoadPicture_d__72_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c37a1 == '\0') {
    FUN_18011c880(0x9fb8);
    DAT_1826c37a1 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_CUtils_<LoadPicture>d__72_System_Collections_IEnumerator_Reset__);
}


// ==== CUtils$$RateGame @ 180aead50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__RateGame(MethodInfo *method)

{
  JobWorker_o *pJVar1;
  FrameWork_TimerCallback_o *__this;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a0b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe508 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe50c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0b = '\x01';
  }
  pJVar1 = JobWorker_TypeInfo->static_fields->instance;
  if (pJVar1 == (JobWorker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (FrameWork_TimerCallback_o *)(pJVar1->fields).onLink2Store;
  if (__this != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this,(MethodInfo *)0x0);
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c5a25 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe588 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe58c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a25 = '\x01';
  }
  return;
}


// ==== CUtils$$LikeFacebookPage @ 180aeae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__LikeFacebookPage(System_String_o *faceID,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e5 = '\x01';
  }
  uVar1 = System_String__Concat(STR_https___www_facebook_com__2727910,faceID,0);
  if (DAT_1826ce030 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar1 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar1,0);
    }
    DAT_1826ce030 = pcVar2;
  }
  (*DAT_1826ce030)(uVar1);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c599c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe570 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c599c = '\x01';
  }
  System_String__Concat(STR_like_page__2727428,faceID,0);
  return;
}


// ==== CUtils$$ReadFileContent @ 180aeafc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CUtils__ReadFileContent(System_String_o *path,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  longlong *plVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a60 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe510 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a60 = '\x01';
  }
  plVar4 = (longlong *)UnityEngine_Resources__Load(path,0);
  plVar8 = (longlong *)0x0;
  if (plVar4 != (longlong *)0x0) {
    bVar1 = (UnityEngine_TextAsset_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar4 + 0x128) < bVar1) ||
       (*(UnityEngine_TextAsset_c **)(*(longlong *)(*plVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        UnityEngine_TextAsset_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      plVar8 = plVar4;
    }
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(plVar8,0,0);
  if (cVar3 != '\0') {
    return (System_String_o *)0x0;
  }
  if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cb6d8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.TextAsset::get_text()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.TextAsset::get_text()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb6d8 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aeb0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar6 = (System_String_o *)(*DAT_1826cb6d8)(plVar8);
  return pSVar6;
}


// ==== CUtils$$CopyVector3 @ 180aeb100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CUtils__CopyVector3(UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *ori,
                   MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (ori->fields).z;
  fVar2 = (ori->fields).x;
  (__return_storage_ptr__->fields).y = (ori->fields).y;
  (__return_storage_ptr__->fields).x = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// ==== CUtils$$EqualVector3 @ 180aeb130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__EqualVector3(UnityEngine_Vector3_o *v1,UnityEngine_Vector3_o *v2,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a4b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4b = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (v2->fields).x;
  uVar3 = (v2->fields).y;
  uVar2 = (v1->fields).x;
  uVar4 = (v1->fields).y;
  fVar5 = (v1->fields).z - (v2->fields).z;
  return ((float)uVar4 - (float)uVar3) * ((float)uVar4 - (float)uVar3) +
         ((float)uVar2 - (float)uVar1) * ((float)uVar2 - (float)uVar1) + fVar5 * fVar5 <=
         DAT_182365c40;
}


// ==== CUtils$$GetSign @ 180aeb220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CUtils__GetSign(UnityEngine_Vector3_o *A,UnityEngine_Vector3_o *B,UnityEngine_Vector3_o *M,
                     MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fStack_74;
  float fStack_64;
  float fStack_54;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5a20 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe480 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe484 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a20 = '\x01';
  }
  fVar5 = (B->fields).x;
  uVar2 = (M->fields).y;
  uVar3 = (A->fields).y;
  uVar4 = (B->fields).y;
  local_48._0_4_ = (A->fields).x;
  local_48._4_4_ = (A->fields).y;
  fVar1 = (M->fields).x;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (((float)uVar2 - (float)uVar3) * (fVar5 - (A->fields).x) -
      ((float)uVar4 - local_48._4_4_) * (fVar1 - (A->fields).x) < 0.0) {
    fVar5 = DAT_182366964;
  }
  else {
    fVar5 = DAT_182365f50;
  }
  return fVar5;
}


// ==== CUtils$$RotatePointAroundPivot @ 180aeb350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CUtils__RotatePointAroundPivot
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *point,
          UnityEngine_Vector3_o *pivot,UnityEngine_Vector3_o *angles,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c5a2a == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe520 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe524 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a2a = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_68._0_4_ = (pivot->fields).x;
  local_68._4_4_ = (pivot->fields).y;
  local_78._0_4_ = (point->fields).x;
  local_78._4_4_ = (point->fields).y;
  uStack_50 = CONCAT44((int)((ulonglong)uStack_50 >> 0x20),(pivot->fields).z);
  local_70 = (point->fields).z;
  local_60 = (pivot->fields).z;
  fVar6 = (float)(undefined4)local_78 - (float)(undefined4)local_68;
  fVar5 = (float)local_78._4_4_ - (float)local_68._4_4_;
  fVar7 = local_70 - local_60;
  local_58 = local_68;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_68._0_4_ = (angles->fields).x;
  local_68._4_4_ = (angles->fields).y;
  local_60 = (angles->fields).z;
  local_78 = CONCAT44(fVar5,fVar6);
  local_70 = fVar7;
  puVar4 = (undefined8 *)UnityEngine_Quaternion__Euler(&local_58,&local_68,0);
  local_58 = *puVar4;
  uStack_50 = puVar4[1];
  puVar4 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(&local_68,&local_58,&local_78,0);
  uVar1 = (pivot->fields).x;
  uVar3 = (pivot->fields).y;
  fVar5 = (pivot->fields).z;
  uVar2 = *puVar4;
  fVar6 = *(float *)(puVar4 + 1);
  (point->fields).x = (float)uVar1 + (float)uVar2;
  (point->fields).y = (float)uVar3 + (float)((ulonglong)uVar2 >> 0x20);
  (point->fields).z = fVar5 + fVar6;
  fVar5 = (point->fields).y;
  (__return_storage_ptr__->fields).x = (point->fields).x;
  (__return_storage_ptr__->fields).y = fVar5;
  (__return_storage_ptr__->fields).z = (point->fields).z;
  return __return_storage_ptr__;
}


// ==== CUtils$$SeparateLines @ 180aeb560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array * CUtils__SeparateLines(System_String_o *lines,MethodInfo *method)

{
  undefined2 uVar1;
  longlong lVar2;
  longlong lVar3;
  System_String_array *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe528 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe52c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f8 = '\x01';
  }
  if (lines != (System_String_o *)0x0) {
    lVar2 = System_String__Replace(lines,STR____26e96d0,STR___270a5d0,0);
    if (lVar2 != 0) {
      lVar2 = System_String__Replace(lVar2,STR___272eb80,STR___270a5d0,0);
      lVar3 = FUN_18010dcc0(char___TypeInfo,1);
      if (STR___270a5d0 != 0) {
        uVar1 = System_String__get_Chars(STR___270a5d0,0,0);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          *(undefined2 *)(lVar3 + 0x20) = uVar1;
          if (lVar2 != 0) {
            pSVar4 = (System_String_array *)System_String__SplitInternal(lVar2,lVar3,0x7fffffff,0,0)
            ;
            return pSVar4;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CUtils$$ChangeSortingLayerRecursively @ 180aeb690

/* WARNING: Removing unreachable block (ram,0x000180aeb96d) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__ChangeSortingLayerRecursively
               (UnityEngine_Transform_o *root,System_String_o *sortingLayerName,int32_t offsetOrder,
               MethodInfo *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  code *pcVar5;
  UnityEngine_Transform_o *root_00;
  undefined8 uVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c599a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c599a = '\x01';
  }
  if (root == (UnityEngine_Transform_o *)0x0) {
LAB_180aeb978:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (root,Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
  if (cVar2 != '\0') {
    if (lVar4 == 0) goto LAB_180aeb978;
    if (DAT_1826ced88 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_sortingLayerName(System.String)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::set_sortingLayerName(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ced88 = pcVar5;
    }
    (*DAT_1826ced88)(lVar4,sortingLayerName);
    if (DAT_1826ce6e8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Renderer::get_sortingOrder()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::get_sortingOrder()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce6e8 = pcVar5;
    }
    iVar3 = (*DAT_1826ce6e8)(lVar4);
    if (DAT_1826ceb50 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_sortingOrder(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::set_sortingOrder(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ceb50 = pcVar5;
    }
    (*DAT_1826ceb50)(lVar4,iVar3 + offsetOrder);
  }
  lVar4 = UnityEngine_Transform__GetEnumerator(root,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar2 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar4);
    if (cVar2 == '\0') {
      lVar4 = FUN_18011e180(lVar4,System_IDisposable_TypeInfo);
      if (lVar4 != 0) {
        FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar4);
      }
      return;
    }
    root_00 = (UnityEngine_Transform_o *)
              FUN_1800022d0(1,System_Collections_IEnumerator_TypeInfo,lVar4);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    if (root_00 == (UnityEngine_Transform_o *)0x0) {
      root_00 = (UnityEngine_Transform_o *)0x0;
    }
    else {
      bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
      if (((root_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((root_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(root_00);
      }
    }
    CUtils__ChangeSortingLayerRecursively(root_00,sortingLayerName,offsetOrder,(MethodInfo *)0x0);
  } while( true );
}


// ==== CUtils$$ChangeRendererColorRecursively @ 180aeb980

/* WARNING: Removing unreachable block (ram,0x000180aebbbe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__ChangeRendererColorRecursively
               (UnityEngine_Transform_o *root,UnityEngine_Color_o *color,MethodInfo *method)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *root_00;
  undefined8 uVar5;
  undefined8 in_R9;
  undefined4 uVar6;
  UnityEngine_Color_Fields local_48;
  undefined8 local_38;
  
  if (DAT_1826c599b == '\0') {
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c599b = '\x01';
  }
  if (root == (UnityEngine_Transform_o *)0x0) {
LAB_180aebbc9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (root,Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
  if (cVar2 != '\0') {
    if (lVar3 == 0) goto LAB_180aebbc9;
    local_48.r = (color->fields).r;
    local_48.g = (color->fields).g;
    local_48.b = (color->fields).b;
    local_48.a = (color->fields).a;
    if (DAT_1826caaa0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.SpriteRenderer::set_color_Injected(UnityEngine.Color&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.SpriteRenderer::set_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826caaa0 = pcVar4;
    }
    (*DAT_1826caaa0)(lVar3,&local_48);
  }
  lVar3 = UnityEngine_Transform__GetEnumerator(root,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar2 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar3);
    if (cVar2 == '\0') {
      uVar6 = 0x4c;
      lVar3 = FUN_18011e180(lVar3,System_IDisposable_TypeInfo);
      if (lVar3 != 0) {
        FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar3,in_R9,uVar6);
      }
      return;
    }
    root_00 = (UnityEngine_Transform_o *)FUN_1800022d0(1,System_Collections_IEnumerator_TypeInfo);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    local_48.r = (color->fields).r;
    local_48.g = (color->fields).g;
    local_48.b = (color->fields).b;
    local_48.a = (color->fields).a;
    if (root_00 == (UnityEngine_Transform_o *)0x0) {
      root_00 = (UnityEngine_Transform_o *)0x0;
    }
    else {
      bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
      if (((root_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((root_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(root_00);
      }
    }
    CUtils__ChangeRendererColorRecursively
              (root_00,(UnityEngine_Color_o *)&local_48,(MethodInfo *)0x0);
  } while( true );
}


// ==== CUtils$$ChangeImageColorRecursively @ 180aebbd0

/* WARNING: Removing unreachable block (ram,0x000180aebdd5) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__ChangeImageColorRecursively
               (UnityEngine_Transform_o *root,UnityEngine_Color_o *color,MethodInfo *method)

{
  byte bVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  UnityEngine_Transform_o *root_00;
  undefined8 in_R9;
  undefined4 uVar5;
  UnityEngine_Color_Fields local_48;
  undefined8 local_38;
  
  if (DAT_1826c5a22 == '\0') {
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a22 = '\x01';
  }
  if (root == (UnityEngine_Transform_o *)0x0) {
LAB_180aebde0:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar3 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (root,Method_UnityEngine_Component_GetComponent<Image>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(plVar3,0,0);
  if (cVar2 != '\0') {
    if (plVar3 == (longlong *)0x0) goto LAB_180aebde0;
    local_48.r = (color->fields).r;
    local_48.g = (color->fields).g;
    local_48.b = (color->fields).b;
    local_48.a = (color->fields).a;
    (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_48,*(undefined8 *)(*plVar3 + 0x2a8));
  }
  lVar4 = UnityEngine_Transform__GetEnumerator(root,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar2 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar4);
    if (cVar2 == '\0') {
      uVar5 = 0x4c;
      lVar4 = FUN_18011e180(lVar4,System_IDisposable_TypeInfo);
      if (lVar4 != 0) {
        FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar4,in_R9,uVar5);
      }
      return;
    }
    root_00 = (UnityEngine_Transform_o *)FUN_1800022d0(1,System_Collections_IEnumerator_TypeInfo);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    local_48.r = (color->fields).r;
    local_48.g = (color->fields).g;
    local_48.b = (color->fields).b;
    local_48.a = (color->fields).a;
    if (root_00 == (UnityEngine_Transform_o *)0x0) {
      root_00 = (UnityEngine_Transform_o *)0x0;
    }
    else {
      bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
      if (((root_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((root_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(root_00);
      }
    }
    CUtils__ChangeImageColorRecursively(root_00,(UnityEngine_Color_o *)&local_48,(MethodInfo *)0x0);
  } while( true );
}


// ==== CUtils$$GetFacePictureURL @ 180aebdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CUtils__GetFacePictureURL
          (System_String_o *facebookID,System_Nullable_int__o width,System_Nullable_int__o height,
          System_String_o *type,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  System_Nullable_int__o local_res10;
  System_Nullable_int__o local_res18;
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
  
  local_res10.fields = width.fields;
  local_res18.fields = height.fields;
  if (DAT_1826c5a2b == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe440 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe444 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a2b = '\x01';
  }
  uVar3 = STR___0__picture_2726a20;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,facebookID);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar2 = (System_String_o *)System_String__FormatHelper(0,uVar3,&local_28,0);
  if (local_res10.fields.has_value == false) {
    lVar4 = STR__270fd88;
  }
  else {
    uVar3 = FUN_1800226c0(&local_res10);
    lVar4 = System_String__Concat(STR__width__2727630,uVar3,0);
  }
  lVar5 = STR__270fd88;
  if (local_res18.fields.has_value != false) {
    uVar3 = FUN_1800226c0(&local_res18);
    lVar5 = System_String__Concat(STR__height__2726db0,uVar3,0);
  }
  uVar3 = System_String__Concat(lVar4,lVar5,0);
  if (type == (System_String_o *)0x0) {
    lVar4 = STR__270fd88;
  }
  else {
    lVar4 = System_String__Concat(STR__type__2727330,type,0);
  }
  uVar3 = System_String__Concat(uVar3,lVar4,0);
  lVar4 = System_String__Concat(uVar3,STR__redirect_false_27275c8,0);
  if (lVar4 == STR__270fd88) {
    return pSVar2;
  }
  if (((lVar4 != 0) && (STR__270fd88 != 0)) &&
     (iVar7 = *(int *)(lVar4 + 0x10), iVar7 == *(int *)(STR__270fd88 + 0x10))) {
    plVar6 = (longlong *)(lVar4 + 0x14);
    plVar8 = (longlong *)(STR__270fd88 + 0x14);
    for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
      if (((*plVar6 != *plVar8) || (plVar6[1] != plVar8[1])) || (plVar6[2] != plVar8[2])) {
        bVar1 = false;
        goto LAB_180aebfe0;
      }
      plVar6 = plVar6 + 3;
      plVar8 = plVar8 + 3;
    }
    if (0 < iVar7) {
      lVar5 = (longlong)plVar8 - (longlong)plVar6;
      do {
        if ((int)*plVar6 != *(int *)(lVar5 + (longlong)plVar6)) break;
        plVar6 = (longlong *)((longlong)plVar6 + 4);
        iVar7 = iVar7 + -2;
      } while (0 < iVar7);
    }
    bVar1 = iVar7 < 1;
LAB_180aebfe0:
    if (bVar1) {
      return pSVar2;
    }
  }
  pSVar2 = (System_String_o *)System_String__Concat(pSVar2,STR__g_2726dc8,lVar4,0);
  return pSVar2;
}


// ==== CUtils$$GetCurrentTime @ 180aec030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CUtils__GetCurrentTime(MethodInfo *method)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe438 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe43c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59aa = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = System_DateTime__get_Now(0);
  if (DAT_1826ca751 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca751 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_DateTime__DateToTicks(0x7b2,1,1,0);
  lVar3 = System_DateTime__TimeToTicks(0,0,0,0);
  return (double)(longlong)((uVar1 & 0x3fffffffffffffff) - (lVar3 + lVar2 & 0x3fffffffffffffffU)) *
         DAT_182365d90;
}


// ==== CUtils$$GetCurrentTimeInDays @ 180aec190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CUtils__GetCurrentTimeInDays(MethodInfo *method)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a6f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe428 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe42c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a6f = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = System_DateTime__get_Now(0);
  if (DAT_1826ca751 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca751 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_DateTime__DateToTicks(0x7b2,1,1,0);
  lVar3 = System_DateTime__TimeToTicks(0,0,0,0);
  return (double)(longlong)((uVar1 & 0x3fffffffffffffff) - (lVar3 + lVar2 & 0x3fffffffffffffffU)) *
         _DAT_182365ce0;
}


// ==== CUtils$$GetCurrentTimeInMills @ 180aec2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CUtils__GetCurrentTimeInMills(MethodInfo *method)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe430 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe434 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e6 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = System_DateTime__get_Now(0);
  if (DAT_1826ca751 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca751 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_DateTime__DateToTicks(0x7b2,1,1,0);
  lVar3 = System_DateTime__TimeToTicks(0,0,0,0);
  dVar5 = (double)(longlong)((uVar1 & 0x3fffffffffffffff) - (lVar3 + lVar2 & 0x3fffffffffffffffU)) *
          DAT_182365e78;
  dVar4 = DAT_182366728;
  if ((dVar5 <= DAT_182366728) && (dVar4 = DAT_182366ad0, DAT_182366ad0 <= dVar5)) {
    dVar4 = dVar5;
  }
  return dVar4;
}


// ==== CUtils$$IsActionAvailable @ 180aec470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsActionAvailable
               (System_String_o *action,int32_t time,bool availableFirstTime,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  double dVar4;
  double dVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c59d2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d2 = '\x01';
  }
  uVar2 = System_String__Concat(action,STR__time_26ef470,0);
  if (DAT_1826ce978 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce978 = pcVar3;
  }
  cVar1 = (*DAT_1826ce978)(uVar2);
  if (cVar1 == '\0') {
    if (!availableFirstTime) {
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      CUtils__SetActionTime(action,(MethodInfo *)0x0);
    }
  }
  else {
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    dVar4 = CUtils__GetCurrentTime((MethodInfo *)0x0);
    dVar5 = CUtils__GetActionTime(action,(MethodInfo *)0x0);
    availableFirstTime = time <= (int)(dVar4 - dVar5);
  }
  return availableFirstTime;
}


// ==== CUtils$$GetActionDeltaTime @ 180aec5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CUtils__GetActionDeltaTime(System_String_o *action,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a6e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a6e = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = CUtils__GetActionTime(action,(MethodInfo *)0x0);
  if (dVar1 == 0.0) {
    return 0.0;
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = CUtils__GetCurrentTime((MethodInfo *)0x0);
  dVar2 = CUtils__GetActionTime(action,(MethodInfo *)0x0);
  return dVar1 - dVar2;
}


// ==== CUtils$$SetActionTime @ 180aec6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetActionTime(System_String_o *action,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe530 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f6 = '\x01';
  }
  System_String__Concat(action,STR__time_26ef470,0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  CUtils__GetCurrentTime((MethodInfo *)0x0);
  return;
}


// ==== CUtils$$SetActionTime @ 180aec760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetActionTime(System_String_o *action,double time,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe538 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe53c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c1 = '\x01';
  }
  System_String__Concat(action,STR__time_26ef470,0);
  return;
}


// ==== CUtils$$GetActionTime @ 180aec7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CUtils__GetActionTime(System_String_o *action,MethodInfo *method)

{
  System_String_o *key;
  double dVar1;
  
  if (DAT_1826c59c6 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c6 = '\x01';
  }
  key = (System_String_o *)System_String__Concat(action,STR__time_26ef470);
  dVar1 = CPlayerPrefs__GetDouble(key,0.0,(MethodInfo *)0x0);
  return dVar1;
}


// ==== CUtils$$GetGameController @ 180aec870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BaseController_o * CUtils__GetGameController(MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  BaseController_o *pBVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe448 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe44c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59cb = '\x01';
  }
  uVar4 = STR_GameController_2726868;
  if (DAT_1826cbf10 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::FindGameObjectWithTag(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::FindGameObjectWithTag(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf10 = pcVar1;
  }
  lVar2 = (*DAT_1826cbf10)(uVar4);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pBVar3 = (BaseController_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar2,Method_UnityEngine_GameObject_GetComponent<BaseController>__);
  return pBVar3;
}


// ==== CUtils$$SetLoggedInFb @ 180aec940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetLoggedInFb(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a52 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe578 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe57c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a52 = '\x01';
  }
  return;
}


// ==== CUtils$$IsLoggedInFb @ 180aec9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsLoggedInFb(MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826c5a26 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4e0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a26 = '\x01';
  }
  bVar1 = CPlayerPrefs__GetBool(STR_logged_in_fb_27271c0,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== CUtils$$SetBuyItem @ 180aeca30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetBuyItem(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe550 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a72 = '\x01';
  }
  return;
}


// ==== CUtils$$SetRemoveAds @ 180aecaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetRemoveAds(bool value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a2e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe590 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a2e = '\x01';
  }
  return;
}


// ==== CUtils$$IsAdsRemoved @ 180aecb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsAdsRemoved(MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826c5a41 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4b0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a41 = '\x01';
  }
  bVar1 = CPlayerPrefs__GetBool(STR_remove_ads_27278f8,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== CUtils$$IsBuyItem @ 180aecb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsBuyItem(MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826c5a5a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5a = '\x01';
  }
  bVar1 = CPlayerPrefs__GetBool(STR_buy_item_2727cc0,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== CUtils$$SetRateGame @ 180aecc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetRateGame(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a25 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe588 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe58c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a25 = '\x01';
  }
  return;
}


// ==== CUtils$$IsGameRated @ 180aecc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsGameRated(MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826c5a24 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4d0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a24 = '\x01';
  }
  bVar1 = CPlayerPrefs__GetBool(STR_rate_game_2726930,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== CUtils$$SetLikeFbPage @ 180aecd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetLikeFbPage(System_String_o *id,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c599c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe570 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c599c = '\x01';
  }
  System_String__Concat(STR_like_page__2727428,id,0);
  return;
}


// ==== CUtils$$IsLikedFbPage @ 180aecd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsLikedFbPage(System_String_o *id,MethodInfo *method)

{
  bool bVar1;
  System_String_o *key;
  
  if (DAT_1826c5a09 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a09 = '\x01';
  }
  key = (System_String_o *)System_String__Concat(STR_like_page__2727428);
  bVar1 = CPlayerPrefs__GetBool(key,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== CUtils$$SetInitGame @ 180aece10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetInitGame(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe560 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a6 = '\x01';
  }
  return;
}


// ==== CUtils$$IsGameInitialzied @ 180aece80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsGameInitialzied(MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826c59af == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4c8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59af = '\x01';
  }
  bVar1 = CPlayerPrefs__GetBool(STR_init_game_2726b58,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== CUtils$$SetAndroidVersion @ 180aecf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetAndroidVersion(System_String_o *version,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe540 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59fb = '\x01';
  }
  return;
}


// ==== CUtils$$SetIOSVersion @ 180aecf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetIOSVersion(System_String_o *version,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a38 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe558 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe55c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a38 = '\x01';
  }
  return;
}


// ==== CUtils$$SetWindowsPhoneVersion @ 180aecfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetWindowsPhoneVersion(System_String_o *version,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe5a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59dc = '\x01';
  }
  return;
}


// ==== CUtils$$GetAndroidVersion @ 180aed050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CUtils__GetAndroidVersion(MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a28 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe408 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe40c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a28 = '\x01';
  }
  uVar1 = STR_android_version_2727120;
  uVar4 = STR_1_0_26fe400;
  if (DAT_1826ce838 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce838 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aed0f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar3 = (System_String_o *)(*DAT_1826ce838)(uVar1,uVar4);
  return pSVar3;
}


// ==== CUtils$$GetIOSVersion @ 180aed110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CUtils__GetIOSVersion(MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe450 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59bc = '\x01';
  }
  uVar1 = STR_ios_version_2727bc0;
  uVar4 = STR_1_0_26fe400;
  if (DAT_1826ce838 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce838 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aed1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar3 = (System_String_o *)(*DAT_1826ce838)(uVar1,uVar4);
  return pSVar3;
}


// ==== CUtils$$GetWindowsPhoneVersion @ 180aed1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CUtils__GetWindowsPhoneVersion(MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a43 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe498 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe49c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a43 = '\x01';
  }
  uVar1 = STR_wp_version_2727bf8;
  uVar4 = STR_1_0_26fe400;
  if (DAT_1826ce838 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce838 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aed274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar3 = (System_String_o *)(*DAT_1826ce838)(uVar1,uVar4);
  return pSVar3;
}


// ==== CUtils$$SetVersionCode @ 180aed290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetVersionCode(int32_t versionCode,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c599f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe598 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe59c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c599f = '\x01';
  }
  return;
}


// ==== CUtils$$GetVersionCode @ 180aed300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CUtils__GetVersionCode(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a17 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe490 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a17 = '\x01';
  }
  uVar3 = STR_game_version_code_2727218;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aed393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  return iVar1;
}


// ==== CUtils$$BuildStringFromCollection @ 180aed3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CUtils__BuildStringFromCollection
          (System_Collections_ICollection_o *values,uint16_t split,MethodInfo *method)

{
  int iVar1;
  System_Collections_ICollection_c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  void *pvVar4;
  System_IDisposable_c *pSVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  VirtualInvokeData *pVVar13;
  undefined8 uVar14;
  longlong lVar15;
  ushort uVar16;
  ushort uVar17;
  longlong lVar18;
  longlong *plVar19;
  int iVar20;
  uint16_t local_res10 [4];
  undefined4 local_88 [4];
  longlong local_78;
  longlong *local_70;
  undefined4 *local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10[0] = split;
  if (DAT_1826c5a0f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0f = '\x01';
  }
  pSVar12 = STR__270fd88;
  local_78 = 0;
  local_68 = local_88;
  if (values == (System_Collections_ICollection_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar8 = (longlong *)FUN_1800022d0(0,System_Collections_IEnumerable_TypeInfo,values);
  iVar20 = 0;
  local_70 = plVar8;
  if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    cVar6 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar8);
    pSVar5 = System_IDisposable_TypeInfo;
    if (cVar6 == '\0') break;
    lVar15 = *plVar8;
    uVar16 = 0;
    if (*(ushort *)(lVar15 + 0x126) != 0) {
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar15 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar9 = (undefined8 *)
                   (((ulonglong)
                     (*(int *)(*(longlong *)(lVar15 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) + 1) +
                    0x13) * 0x10 + lVar15);
          goto LAB_180aed4ea;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(ushort *)(lVar15 + 0x126));
    }
    puVar9 = (undefined8 *)FUN_180114510(plVar8,System_Collections_IEnumerator_TypeInfo,1);
LAB_180aed4ea:
    pSVar10 = (System_String_o *)(*(code *)*puVar9)(plVar8,puVar9[1]);
    if (DAT_1826c7a7d == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a7d = '\x01';
    }
    if (pSVar12 == (System_String_o *)0x0) {
      pSVar12 = string_TypeInfo->static_fields->Empty;
    }
    if (pSVar10 == (System_String_o *)0x0) {
      pSVar10 = string_TypeInfo->static_fields->Empty;
    }
    if (pSVar12 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = (System_String_o *)
              (*(pSVar12->klass->vtable)._3_ToString.methodPtr)
                        (pSVar12,(pSVar12->klass->vtable)._3_ToString.method);
    if (pSVar10 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (System_String_o *)
              (*(pSVar10->klass->vtable)._3_ToString.methodPtr)
                        (pSVar10,(pSVar10->klass->vtable)._3_ToString.method);
    if (DAT_1826c7a10 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar11 == (System_String_o *)0x0) ||
       (iVar7 = (pSVar11->fields).m_stringLength, iVar7 == 0)) {
      if ((pSVar12 == (System_String_o *)0x0) || ((pSVar12->fields).m_stringLength == 0)) {
        pSVar10 = string_TypeInfo->static_fields->Empty;
        goto LAB_180aed686;
      }
    }
    else if ((pSVar12 == (System_String_o *)0x0) ||
            (iVar1 = (pSVar12->fields).m_stringLength, iVar1 == 0)) {
      pSVar12 = pSVar11;
    }
    else {
      pSVar10 = (System_String_o *)FUN_180125890(iVar1 + iVar7);
      System_String__FillStringChecked(pSVar10,0,pSVar11,0);
      System_String__FillStringChecked(pSVar10,iVar7,pSVar12,0);
LAB_180aed686:
      pSVar12 = pSVar10;
    }
    pSVar2 = values->klass;
    uVar17 = 0;
    uVar16 = (pSVar2->_2).interface_offsets_count;
    if (uVar16 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar17].interfaceType == (Il2CppClass *)System_Collections_ICollection_TypeInfo)
        {
          pVVar13 = pSVar2->vtable + (pIVar3[uVar17].offset + 1);
          goto LAB_180aed6e6;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar16);
    }
    pVVar13 = (VirtualInvokeData *)FUN_180114510(values,System_Collections_ICollection_TypeInfo,1);
LAB_180aed6e6:
    iVar7 = (*pVVar13->methodPtr)(values,pVVar13->method);
    if (iVar20 != iVar7 + -1) {
      uVar14 = FUN_181402b30(local_res10);
      pSVar12 = (System_String_o *)System_String__Concat(pSVar12,uVar14,0);
    }
    iVar20 = iVar20 + 1;
  }
  *local_68 = 0x5b;
  lVar18 = local_78;
  lVar15 = *plVar8;
  cVar6 = FUN_180110520(System_IDisposable_TypeInfo,lVar15);
  plVar8 = local_70;
  if (cVar6 == '\0') {
    if ((*(byte *)(lVar15 + 0x12f) & 8) == 0) {
      lVar18 = local_78;
      goto LAB_180aed816;
    }
    if (((((pSVar5->_2).flags & 0x20) == 0) &&
        (cVar6 = *(char *)((longlong)&(pSVar5->_1).byval_arg.bits + 2), cVar6 != '\x13')) &&
       (cVar6 != '\x1e')) {
      lVar18 = local_78;
    }
    else {
      pvVar4 = (pSVar5->_1).interopData;
      if ((pvVar4 != (void *)0x0) && (*(longlong *)((longlong)pvVar4 + 0x28) != 0)) {
        lVar15 = FUN_180137c50(local_70);
        if (lVar15 != 0) goto LAB_180aed7f6;
      }
    }
    plVar19 = (longlong *)0x0;
    if (pSVar5 == DAT_1826be1d8) {
      plVar19 = plVar8;
    }
    plVar8 = plVar19;
    if (plVar19 == (longlong *)0x0) goto LAB_180aed816;
  }
  else {
    lVar18 = local_78;
  }
LAB_180aed7f6:
  FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar8);
LAB_180aed816:
  if (lVar18 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(lVar18,0);
  }
  return pSVar12;
}


// ==== CUtils$$IsOutOfScreen @ 180aed860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsOutOfScreen(UnityEngine_Vector3_o *pos,float padding,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  UICamera_o *pUVar3;
  float fVar4;
  float fVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a49 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a49 = '\x01';
  }
  pUVar3 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar3 == (UICamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar4 = padding + (pUVar3->fields).super.width;
  fVar5 = padding + (pUVar3->fields).super.height;
  fVar1 = (pos->fields).x;
  if ((((float)((uint)fVar4 ^ DAT_182367740) <= fVar1) && (fVar1 <= fVar4)) &&
     (uVar2 = (pos->fields).y, (float)((uint)fVar5 ^ DAT_182367740) <= (float)uVar2)) {
    return fVar5 < (float)uVar2;
  }
  return true;
}


// ==== CUtils$$SetNumofEnterScene @ 180aed950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetNumofEnterScene(System_String_o *sceneName,int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe580 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0d = '\x01';
  }
  System_String__Concat(STR_numof_enter_scene__27274a0,sceneName,0);
  return;
}


// ==== CUtils$$GetNumofEnterScene @ 180aed9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CUtils__GetNumofEnterScene(System_String_o *sceneName,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a55 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe470 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a55 = '\x01';
  }
  uVar2 = System_String__Concat(STR_numof_enter_scene__27274a0,sceneName,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aeda75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar2,0);
  return iVar1;
}


// ==== CUtils$$IncreaseNumofEnterScene @ 180aeda90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CUtils__IncreaseNumofEnterScene(System_String_o *sceneName,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5995 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5995 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c5a55 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe470 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a55 = '\x01';
  }
  uVar2 = System_String__Concat(STR_numof_enter_scene__27274a0,sceneName,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar3;
  }
  iVar1 = (*DAT_1826cf108)(uVar2,0);
  if (DAT_1826c5a0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe580 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0d = '\x01';
  }
  System_String__Concat(STR_numof_enter_scene__27274a0,sceneName,0);
  return iVar1 + 1;
}


// ==== CUtils$$GetSprite @ 180aedc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
CUtils__GetSprite(System_String_o *textureName,System_String_o *spriteName,MethodInfo *method)

{
  undefined8 *puVar1;
  UnityEngine_Sprite_o *pUVar2;
  bool bVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  uint16_t *puVar8;
  int iVar9;
  uint uVar10;
  uint16_t *puVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c5996 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe488 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe48c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5996 = '\x01';
  }
  lVar6 = Method_UnityEngine_Resources_LoadAll<Sprite>__;
  if (DAT_1826d076c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d076c = '\x01';
  }
  uVar4 = **(undefined8 **)(lVar6 + 0x30);
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_Type__GetTypeFromHandle(uVar4,0);
  if (DAT_1826cb528 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Resources::LoadAll(System.String,System.Type)");
    if (pcVar5 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Resources::LoadAll(System.String,System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb528 = pcVar5;
  }
  uVar4 = (*DAT_1826cb528)(textureName,uVar4);
  puVar1 = *(undefined8 **)(*(longlong *)(lVar6 + 0x30) + 8);
  lVar6 = (*(code *)*puVar1)(uVar4,puVar1);
  if (lVar6 != 0) {
    while( true ) {
      if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar10) {
        return (UnityEngine_Sprite_o *)0x0;
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar10) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pUVar2 = *(UnityEngine_Sprite_o **)(lVar6 + 0x20 + (longlong)(int)uVar10 * 8);
      if (pUVar2 == (UnityEngine_Sprite_o *)0x0) break;
      pSVar7 = (System_String_o *)UnityEngine_Object__get_name(pUVar2,0);
      if (pSVar7 == spriteName) {
        return pUVar2;
      }
      if (((pSVar7 != (System_String_o *)0x0) && (spriteName != (System_String_o *)0x0)) &&
         (iVar9 = (pSVar7->fields).m_stringLength, iVar9 == (spriteName->fields).m_stringLength)) {
        puVar8 = &(pSVar7->fields).m_firstChar;
        puVar11 = &(spriteName->fields).m_firstChar;
        for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
          if (((*(longlong *)puVar8 != *(longlong *)puVar11) ||
              (*(longlong *)(puVar8 + 4) != *(longlong *)(puVar11 + 4))) ||
             (*(longlong *)(puVar8 + 8) != *(longlong *)(puVar11 + 8))) {
            bVar3 = false;
            goto LAB_180aede4b;
          }
          puVar8 = puVar8 + 0xc;
          puVar11 = puVar11 + 0xc;
        }
        if (0 < iVar9) {
          lVar12 = (longlong)puVar11 - (longlong)puVar8;
          do {
            if (*(int *)puVar8 != *(int *)(lVar12 + (longlong)puVar8)) break;
            puVar8 = puVar8 + 2;
            iVar9 = iVar9 + -2;
          } while (0 < iVar9);
        }
        bVar3 = iVar9 < 1;
LAB_180aede4b:
        if (bVar3) {
          return pUVar2;
        }
      }
      uVar10 = uVar10 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CUtils$$GetActiveChildren @ 180aedeb0

/* WARNING: Removing unreachable block (ram,0x000180aee208) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Transform__o *
CUtils__GetActiveChildren(UnityEngine_Transform_o *parent,MethodInfo *method)

{
  byte bVar1;
  void *pvVar2;
  System_IDisposable_c *pSVar3;
  char cVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  ushort uVar12;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c5a12 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe400 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe404 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a12 = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Transform__o *)
           FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<Transform>__ctor__);
  if (parent == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar6 = (longlong *)UnityEngine_Transform__GetEnumerator(parent,0);
  if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar4 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar6);
    pSVar3 = System_IDisposable_TypeInfo;
    if (cVar4 == '\0') {
      lVar10 = *plVar6;
      cVar4 = FUN_180110520(System_IDisposable_TypeInfo,lVar10);
      if (cVar4 == '\0') {
        if ((*(byte *)(lVar10 + 0x12f) & 8) == 0) {
          return pSVar5;
        }
        if (((((((pSVar3->_2).flags & 0x20) == 0) &&
              (cVar4 = *(char *)((longlong)&(pSVar3->_1).byval_arg.bits + 2), cVar4 != '\x13')) &&
             (cVar4 != '\x1e')) ||
            ((pvVar2 = (pSVar3->_1).interopData, pvVar2 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar2 + 0x28) == 0)))) ||
           (lVar10 = FUN_180137c50(plVar6), lVar10 == 0)) {
          plVar8 = (longlong *)0x0;
          if (pSVar3 == DAT_1826be1d8) {
            plVar8 = plVar6;
          }
          plVar6 = plVar8;
          if (plVar6 == (longlong *)0x0) {
            return pSVar5;
          }
        }
      }
      FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar6);
      return pSVar5;
    }
    lVar10 = *plVar6;
    uVar12 = 0;
    if (*(ushort *)(lVar10 + 0x126) != 0) {
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar7 = (undefined8 *)
                   (((ulonglong)
                     (*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10) + 1) +
                    0x13) * 0x10 + lVar10);
          goto LAB_180aedfe6;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(lVar10 + 0x126));
    }
    puVar7 = (undefined8 *)FUN_180114510(plVar6,System_Collections_IEnumerator_TypeInfo,1);
LAB_180aedfe6:
    plVar8 = (longlong *)(*(code *)*puVar7)(plVar6,puVar7[1]);
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar8 + 0x128) < bVar1) ||
       (*(UnityEngine_Transform_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar8);
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(plVar8);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cc9b8 = pcVar9;
    }
    cVar4 = (*DAT_1826cc9b8)();
    if (cVar4 != '\0') {
      if (pSVar5 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar5,plVar8,Method_System_Collections_Generic_List<Transform>_Add__);
    }
  } while( true );
}


// ==== CUtils$$GetChildren @ 180aee210

/* WARNING: Removing unreachable block (ram,0x000180aee529) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Transform__o *
CUtils__GetChildren(UnityEngine_Transform_o *parent,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  UnityEngine_Transform_array *pUVar5;
  void *pvVar6;
  System_IDisposable_c *pSVar7;
  longlong *plVar8;
  char cVar9;
  System_Collections_Generic_List_Transform__o *pSVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  UnityEngine_Transform_o *pUVar13;
  longlong lVar14;
  undefined8 uVar15;
  ushort uVar16;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c59fc == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe420 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe424 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59fc = '\x01';
  }
  pSVar10 = (System_Collections_Generic_List_Transform__o *)
            FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar10,Method_System_Collections_Generic_List<Transform>__ctor__);
  if (parent == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar11 = (longlong *)UnityEngine_Transform__GetEnumerator(parent,0);
  if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar9 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar11);
    pSVar7 = System_IDisposable_TypeInfo;
    if (cVar9 == '\0') {
      lVar14 = *plVar11;
      cVar9 = FUN_180110520(System_IDisposable_TypeInfo,lVar14);
      if (cVar9 == '\0') {
        if ((*(byte *)(lVar14 + 0x12f) & 8) == 0) {
          return pSVar10;
        }
        if (((((((pSVar7->_2).flags & 0x20) == 0) &&
              (cVar9 = *(char *)((longlong)&(pSVar7->_1).byval_arg.bits + 2), cVar9 != '\x13')) &&
             (cVar9 != '\x1e')) ||
            ((pvVar6 = (pSVar7->_1).interopData, pvVar6 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar6 + 0x28) == 0)))) ||
           (lVar14 = FUN_180137c50(plVar11), lVar14 == 0)) {
          plVar8 = (longlong *)0x0;
          if (pSVar7 == DAT_1826be1d8) {
            plVar8 = plVar11;
          }
          plVar11 = plVar8;
          if (plVar11 == (longlong *)0x0) {
            return pSVar10;
          }
        }
      }
      FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar11);
      return pSVar10;
    }
    lVar14 = *plVar11;
    uVar16 = 0;
    if (*(ushort *)(lVar14 + 0x126) != 0) {
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar14 + 0xb0) + (ulonglong)uVar16 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar12 = (undefined8 *)
                    (((ulonglong)
                      (*(int *)(*(longlong *)(lVar14 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) + 1) +
                     0x13) * 0x10 + lVar14);
          goto LAB_180aee346;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(ushort *)(lVar14 + 0x126));
    }
    puVar12 = (undefined8 *)FUN_180114510(plVar11,System_Collections_IEnumerator_TypeInfo,1);
LAB_180aee346:
    pUVar13 = (UnityEngine_Transform_o *)(*(code *)*puVar12)(plVar11,puVar12[1]);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
      pUVar13 = (UnityEngine_Transform_o *)0x0;
    }
    else {
      bVar2 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
      if (((pUVar13->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pUVar13->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pUVar13);
      }
    }
    if (pSVar10 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pSVar10->fields)._size;
    pUVar5 = (pSVar10->fields)._items;
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar3 == (int)pUVar5->max_length) {
      puVar12 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)(Method_System_Collections_Generic_List<Transform>_Add__ + 0x18) +
                   0xc0) + 0x60);
      (*(code *)*puVar12)(pSVar10,iVar3 + 1,puVar12);
    }
    pUVar5 = (pSVar10->fields)._items;
    uVar4 = (pSVar10->fields)._size;
    (pSVar10->fields)._size = uVar4 + 1;
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pUVar5->max_length <= uVar4) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pUVar5->m_Items[(int)uVar4] = pUVar13;
    piVar1 = &(pSVar10->fields)._version;
    *piVar1 = *piVar1 + 1;
  } while( true );
}


// ==== CUtils$$ReloadScene @ 180aee540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__ReloadScene(bool useScreenFader,MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_o UVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe518 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe51c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5e = '\x01';
  }
  if ((((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
  if (DAT_1826cb548 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.SceneManagement.Scene::GetBuildIndexInternal(System.Int32)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SceneManagement.Scene::GetBuildIndexInternal(System.Int32)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb548 = pcVar2;
  }
  (*DAT_1826cb548)(UVar1.fields.m_Handle);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== CUtils$$SetLeaderboardScore @ 180aee630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetLeaderboardScore(int32_t score,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe568 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe56c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a4e = '\x01';
  }
  return;
}


// ==== CUtils$$GetLeaderboardScore @ 180aee6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CUtils__GetLeaderboardScore(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe458 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe45c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59df = '\x01';
  }
  uVar3 = STR_leaderboard_score_2726880;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aee733. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  return iVar1;
}


// ==== CUtils$$CheckConnection @ 180aee750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__CheckConnection
               (UnityEngine_MonoBehaviour_o *behaviour,System_Action_int__o *connectionListener,
               MethodInfo *method)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a56 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a56 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = STR_http___www_google_com_27273c8;
  if (DAT_1826c5a76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a76 = '\x01';
  }
  lVar2 = FUN_18011e230(CUtils_<ConnectUrl>d__63_TypeInfo);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x20) = uVar1;
  *(System_Action_int__o **)(lVar2 + 0x28) = connectionListener;
  if (behaviour == (UnityEngine_MonoBehaviour_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_MonoBehaviour__StartCoroutine(behaviour,lVar2,0);
  return;
}


// ==== CUtils$$ConnectUrl @ 180aee880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
CUtils__ConnectUrl(System_String_o *url,System_Action_int__o *connectionListener,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a76 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(CUtils_<ConnectUrl>d__63_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)url;
  pSVar1[2].monitor = connectionListener;
  return pSVar1;
}


// ==== CUtils$$CheckDisconnection @ 180aee920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__CheckDisconnection
               (UnityEngine_MonoBehaviour_o *behaviour,System_Action_o *onDisconnected,
               MethodInfo *method)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a75 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a75 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = STR_http___www_google_com_27273c8;
  if (DAT_1826c59d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d7 = '\x01';
  }
  lVar2 = FUN_18011e230(CUtils_<ConnectUrl>d__65_TypeInfo);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x20) = uVar1;
  *(System_Action_o **)(lVar2 + 0x28) = onDisconnected;
  if (behaviour == (UnityEngine_MonoBehaviour_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_MonoBehaviour__StartCoroutine(behaviour,lVar2,0);
  return;
}


// ==== CUtils$$ConnectUrl @ 180aeea50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
CUtils__ConnectUrl(System_String_o *url,System_Action_o *onDisconnected,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d7 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(CUtils_<ConnectUrl>d__65_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)url;
  pSVar1[2].monitor = onDisconnected;
  return pSVar1;
}


// ==== CUtils$$SetAutoSigninGPS @ 180aeeaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__SetAutoSigninGPS(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe548 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe54c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f0 = '\x01';
  }
  return;
}


// ==== CUtils$$GetAutoSigninGPS @ 180aeeb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CUtils__GetAutoSigninGPS(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5997 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe418 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe41c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5997 = '\x01';
  }
  uVar3 = STR_auto_sign_in_gps_2726ba0;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aeebf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  return iVar1;
}


// ==== CUtils$$LoadPicture @ 180aeec10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
CUtils__LoadPicture(System_String_o *url,System_Action_Texture2D__o *callback,int32_t width,
                   int32_t height,bool useCached,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe500 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a3 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(CUtils_<LoadPicture>d__72_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)url;
  pSVar1[3].klass = (System_Collections_IEnumerator_c *)callback;
  *(int32_t *)&pSVar1[3].monitor = width;
  *(int32_t *)((longlong)&pSVar1[3].monitor + 4) = height;
  *(bool *)&pSVar1[2].monitor = useCached;
  return pSVar1;
}


// ==== CUtils$$GetLocalPath @ 180aeecd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CUtils__GetLocalPath(System_String_o *url,MethodInfo *method)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  System_String_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a0c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe460 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0c = '\x01';
  }
  lVar1 = FUN_18011e230(System_Uri_TypeInfo);
  System_Uri___ctor(lVar1,url,0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = System_Uri__get_LocalPath(lVar1,0);
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = System_IO_Path__GetFileName(uVar2,0);
  if (DAT_1826ce288 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::get_persistentDataPath()");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::get_persistentDataPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce288 = pcVar3;
  }
  uVar4 = (*DAT_1826ce288)();
  pSVar5 = (System_String_o *)System_String__Concat(uVar4,STR___2712dd8,uVar2,0);
  return pSVar5;
}


// ==== CUtils$$CachePicture @ 180aeee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
CUtils__CachePicture(System_String_o *url,System_Action_bool__o *result,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a3e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a3e = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(CUtils_<CachePicture>d__74_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)url;
  pSVar1[2].monitor = result;
  return pSVar1;
}


// ==== CUtils$$IsCacheExists @ 180aeeea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsCacheExists(System_String_o *url,MethodInfo *method)

{
  undefined1 uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ff = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar2 = CUtils__GetLocalPath(url,(MethodInfo *)0x0);
  uVar1 = System_IO_File__Exists(pSVar2,0);
  return (bool)uVar1;
}


// ==== CUtils$$LoadFromLocal @ 180aeef40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__LoadFromLocal
               (System_Action_Texture2D__o *callback,System_String_o *localPath,int32_t width,
               int32_t height,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  Il2CppObject *o;
  code *pcVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a50 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a50 = '\x01';
  }
  cVar1 = System_IO_File__Exists(localPath,0);
  if (cVar1 != '\0') {
    uVar2 = System_IO_File__ReadAllBytes(localPath,0);
    o = (Il2CppObject *)FUN_18011e230(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor(o,width,height,3,0,0);
    if (DAT_1826d4fe8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.ImageConversion::LoadImage(UnityEngine.Texture2D,System.Byte[],System.Boolean)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar2 = FUN_180116240(
                             "UnityEngine.ImageConversion::LoadImage(UnityEngine.Texture2D,System.Byte[],System.Boolean)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826d4fe8 = pcVar3;
    }
    (*DAT_1826d4fe8)(o,uVar2,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(o,0,0);
    if (cVar1 != '\0') {
      if (callback == (System_Action_Texture2D__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                ((System_Xml_Serialization_XmlSerializationWriteCallback_o *)callback,o,
                 Method_System_Action<Texture2D>_Invoke__);
      return true;
    }
  }
  return false;
}


// ==== CUtils$$CreateSprite @ 180aef0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
CUtils__CreateSprite
          (UnityEngine_Texture2D_o *texture,int32_t width,int32_t height,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  undefined8 local_18;
  float local_10;
  float local_c;
  
  local_10 = (float)width;
  local_18 = 0;
  local_c = (float)height;
  pUVar1 = (UnityEngine_Sprite_o *)
           UnityEngine_Sprite__Create
                     (DAT_182365e44,&local_18,CONCAT44(DAT_182365e44,DAT_182365e44),DAT_1823666f8,0)
  ;
  return pUVar1;
}


// ==== CUtils$$ChooseRandomWithProbs @ 180aef120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CUtils__ChooseRandomWithProbs(System_Single_array *probs,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  uVar6 = 0;
  fVar8 = 0.0;
  uVar5 = 0;
  if (probs == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)probs->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar5) {
      if (DAT_1826cf1f0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cf1f0 = pcVar3;
      }
      fVar7 = (float)(*DAT_1826cf1f0)();
      uVar5 = (uint)probs->max_length;
      fVar7 = fVar7 * fVar8;
      while( true ) {
        if ((int)uVar5 <= (int)uVar6) {
          return uVar5 - 1;
        }
        if (uVar5 <= uVar6) break;
        if (fVar7 < probs->m_Items[(int)uVar6]) {
          return uVar6;
        }
        fVar7 = fVar7 - probs->m_Items[(int)uVar6];
        uVar6 = uVar6 + 1;
      }
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if (uVar1 <= uVar5) break;
    lVar2 = (longlong)(int)uVar5;
    uVar5 = uVar5 + 1;
    fVar8 = fVar8 + probs->m_Items[lVar2];
  }
  uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar4,0);
}


// ==== CUtils$$IsObjectSeenByCamera @ 180aef220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CUtils__IsObjectSeenByCamera
               (UnityEngine_Camera_o *camera,UnityEngine_GameObject_o *gameObj,float delta,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (gameObj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(gameObj);
    if (lVar2 != 0) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar1;
      }
      (*DAT_1826cade8)(lVar2,&local_38);
      if (camera != (UnityEngine_Camera_o *)0x0) {
        local_20 = local_30;
        local_48 = 0;
        local_40 = 0.0;
        local_28 = local_38;
        if (DAT_1826ce020 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::WorldToViewportPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Camera::WorldToViewportPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ce020 = pcVar1;
        }
        (*DAT_1826ce020)(camera,&local_28,2,&local_48);
        if (0.0 < local_40) {
          if ((((float)((uint)delta ^ DAT_182367740) < (float)local_48) &&
              ((float)local_48 < delta + DAT_182365f50)) &&
             ((float)((uint)delta ^ DAT_182367740) < local_48._4_4_)) {
            return local_48._4_4_ < delta + DAT_182365f50;
          }
        }
        return false;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CUtils$$GetMiddlePoint @ 180aef3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CUtils__GetMiddlePoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *begin,
          UnityEngine_Vector3_o *end,float delta,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  undefined8 *puVar4;
  uint uVar5;
  float fVar6;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5a5c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe468 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe46c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5c = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_78._0_4_ = (end->fields).x;
  local_78._4_4_ = (end->fields).y;
  local_70._0_4_ = (end->fields).z;
  local_88._0_4_ = (begin->fields).x;
  local_88._4_4_ = (begin->fields).y;
  local_80 = (begin->fields).z;
  puVar4 = (undefined8 *)UnityEngine_Vector3__Lerp(&local_58,&local_88,&local_78,DAT_182365e44,0);
  local_88 = *puVar4;
  local_80 = *(float *)(puVar4 + 1);
  local_78._0_4_ = (begin->fields).x;
  local_78._4_4_ = (begin->fields).y;
  uVar1 = (end->fields).x;
  uVar3 = (end->fields).y;
  local_70 = CONCAT44(local_70._4_4_,(begin->fields).z);
  fVar6 = (float)uVar1 - (float)(undefined4)local_78;
  uVar5 = (uint)((float)uVar3 - (float)local_78._4_4_) ^ DAT_182367740;
  if (DAT_1826d21f6 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_78 = CONCAT44(fVar6,uVar5);
  local_70 = local_70 & 0xffffffff00000000;
  puVar4 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_58,&local_78,0);
  uVar2 = *puVar4;
  fVar6 = *(float *)(puVar4 + 1);
  (__return_storage_ptr__->fields).x = (float)uVar2 * delta + (float)local_88;
  (__return_storage_ptr__->fields).y = (float)((ulonglong)uVar2 >> 0x20) * delta + local_88._4_4_;
  (__return_storage_ptr__->fields).z = fVar6 * delta + local_80;
  return __return_storage_ptr__;
}


// ==== CUtils$$GetAnimationClip @ 180aef630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AnimationClip_o *
CUtils__GetAnimationClip(UnityEngine_Animator_o *anim,System_String_o *name,MethodInfo *method)

{
  longlong lVar1;
  bool bVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  uint16_t *puVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  uint16_t *puVar11;
  
  if (anim != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1e68 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::get_runtimeAnimatorController()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Animator::get_runtimeAnimatorController()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d1e68 = pcVar3;
    }
    lVar4 = (*DAT_1826d1e68)(anim);
    uVar10 = 0;
    if (lVar4 != 0) {
      while( true ) {
        if (DAT_1826d1ce8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RuntimeAnimatorController::get_animationClips()"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.RuntimeAnimatorController::get_animationClips()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d1ce8 = pcVar3;
        }
        lVar5 = (*DAT_1826d1ce8)(lVar4);
        if (lVar5 == 0) goto LAB_180aef7e2;
        if (*(int *)(lVar5 + 0x18) <= (int)uVar10) {
          return (UnityEngine_AnimationClip_o *)0x0;
        }
        if (DAT_1826d1ce8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RuntimeAnimatorController::get_animationClips()"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.RuntimeAnimatorController::get_animationClips()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d1ce8 = pcVar3;
        }
        lVar5 = (*DAT_1826d1ce8)(lVar4);
        if (lVar5 == 0) goto LAB_180aef7e2;
        if (*(uint *)(lVar5 + 0x18) <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        lVar1 = (longlong)(int)uVar10 * 8 + 0x20;
        if (*(longlong *)(lVar1 + lVar5) == 0) goto LAB_180aef7e2;
        pSVar6 = (System_String_o *)UnityEngine_Object__get_name();
        if (pSVar6 == name) break;
        if (((pSVar6 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
           (iVar9 = (pSVar6->fields).m_stringLength, iVar9 == (name->fields).m_stringLength)) {
          puVar7 = &(pSVar6->fields).m_firstChar;
          puVar11 = &(name->fields).m_firstChar;
          for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
            if (((*(longlong *)puVar7 != *(longlong *)puVar11) ||
                (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar11 + 4))) ||
               (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar11 + 8))) {
              bVar2 = false;
              goto LAB_180aef7a0;
            }
            puVar7 = puVar7 + 0xc;
            puVar11 = puVar11 + 0xc;
          }
          if (0 < iVar9) {
            lVar5 = (longlong)puVar11 - (longlong)puVar7;
            do {
              if (*(int *)puVar7 != *(int *)(lVar5 + (longlong)puVar7)) break;
              puVar7 = puVar7 + 2;
              iVar9 = iVar9 + -2;
            } while (0 < iVar9);
          }
          bVar2 = iVar9 < 1;
LAB_180aef7a0:
          if (bVar2) break;
        }
        uVar10 = uVar10 + 1;
      }
      lVar4 = UnityEngine_RuntimeAnimatorController__get_animationClips(lVar4,0);
      if (lVar4 != 0) {
        if (*(uint *)(lVar4 + 0x18) <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        return *(UnityEngine_AnimationClip_o **)(lVar1 + lVar4);
      }
    }
  }
LAB_180aef7e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CUtils$$Shuffle<object> @ 180b6cec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__Shuffle<object>(System_Object_array *array,MethodInfo_B6CEC0 *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (array == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    uVar1 = (uint)array->max_length;
    if ((int)uVar1 <= (int)uVar6) {
      return;
    }
    if (uVar1 <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pIVar2 = array->m_Items[(int)uVar6];
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    uVar3 = (*DAT_1826cef00)(0);
    uVar1 = (uint)array->max_length;
    if (uVar1 <= uVar3) break;
    if (uVar1 <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    array->m_Items[(int)uVar6] = array->m_Items[(int)uVar3];
    if ((uint)array->max_length <= uVar3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    uVar6 = uVar6 + 1;
    array->m_Items[(int)uVar3] = pIVar2;
  }
  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar5,0);
}


// ==== CUtils$$Swap<object> @ 180b6cfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CUtils__Swap<object>(Il2CppObject **lhs,Il2CppObject **rhs,MethodInfo_B6CFE0 *method)

{
  Il2CppObject *pIVar1;
  
  pIVar1 = *lhs;
  *lhs = *rhs;
  *rhs = pIVar1;
  return;
}


