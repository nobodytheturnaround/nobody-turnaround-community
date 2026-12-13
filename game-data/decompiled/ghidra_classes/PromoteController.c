// ==== PromoteController.<>c__DisplayClass13_0$$<Reward>b__0 @ 180bda060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PromoteController_<>c__DisplayClass13_0__<Reward>b__0
               (PromoteController___c__DisplayClass13_0_o *__this,Promote_o *x,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  uint16_t *puVar3;
  int iVar4;
  uint16_t *puVar5;
  longlong lVar6;
  
  if (x == (Promote_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = (x->fields)._package_k__BackingField;
  pSVar2 = (__this->fields).package;
  if (pSVar1 == pSVar2) {
    return true;
  }
  if (((pSVar1 == (System_String_o *)0x0) || (pSVar2 == (System_String_o *)0x0)) ||
     (iVar4 = (pSVar1->fields).m_stringLength, iVar4 != (pSVar2->fields).m_stringLength)) {
    return false;
  }
  puVar3 = &(pSVar1->fields).m_firstChar;
  puVar5 = &(pSVar2->fields).m_firstChar;
  for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
    if (*(longlong *)puVar3 != *(longlong *)puVar5) {
      return false;
    }
    if (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4)) {
      return false;
    }
    if (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8)) {
      return false;
    }
    puVar3 = puVar3 + 0xc;
    puVar5 = puVar5 + 0xc;
  }
  if (0 < iVar4) {
    lVar6 = (longlong)puVar5 - (longlong)puVar3;
    do {
      if (*(int *)puVar3 != *(int *)(lVar6 + (longlong)puVar3)) break;
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + -2;
    } while (0 < iVar4);
  }
  return iVar4 < 1;
}


// ==== PromoteController.<>c$$<GetPackages>b__7_0 @ 1813c02b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
PromoteController_<>c__<GetPackages>b__7_0
          (PromoteController___c_o *__this,Promote_o *x,MethodInfo *method)

{
  if (x == (Promote_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (x->fields)._package_k__BackingField;
}


// ==== PromoteController$$get_KeyPref @ 181cd57f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * PromoteController__get_KeyPref(PromoteController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a0 = '\x01';
  }
  return STR_promotes_272da88;
}


// ==== PromoteController$$Awake @ 181cd5860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__Awake(PromoteController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56aa = '\x01';
  }
  PromoteController_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== PromoteController$$Start @ 181cd58e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__Start(PromoteController_o *__this,MethodInfo *method)

{
  char cVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_Promote__o *pSVar4;
  undefined8 uVar5;
  
  pSVar4 = (__this->fields).promotes;
  if (pSVar4 == (System_Collections_Generic_List_Promote__o *)0x0) {
    pSVar2 = PromoteController__get_KeyPref(__this,(MethodInfo *)0x0);
    if (DAT_1826ce978 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce978 = pcVar3;
    }
    cVar1 = (*DAT_1826ce978)(pSVar2);
    if (cVar1 == '\0') {
      pSVar4 = (System_Collections_Generic_List_Promote__o *)0x0;
    }
    else {
      pSVar2 = PromoteController__get_KeyPref(__this,(MethodInfo *)0x0);
      pSVar2 = CPlayerPrefs__GetString(pSVar2,(MethodInfo *)0x0);
      pSVar4 = PromoteController__GetPromotes(__this,pSVar2,(MethodInfo *)0x0);
    }
  }
  (__this->fields).promotes = pSVar4;
  PromoteController__UpdatePromotion(__this,(MethodInfo *)0x0);
  return;
}


// ==== PromoteController$$GetPromote @ 181cd5990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Promote_o *
PromoteController__GetPromote(PromoteController_o *__this,int32_t promoteType,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_List_Promote__o *pSVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56fa = '\x01';
  }
  lVar5 = FUN_18011e230(PromoteController_<>c__DisplayClass6_0_TypeInfo);
  if (lVar5 == 0) {
LAB_181cd5b09:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(int32_t *)(lVar5 + 0x10) = promoteType;
  pSVar2 = (__this->fields).promotes;
  if (pSVar2 != (System_Collections_Generic_List_Promote__o *)0x0) {
    lVar6 = FUN_18011e230(System_Predicate<Promote>_TypeInfo);
    puVar3 = Method_PromoteController_<>c__DisplayClass6_0_<GetPromote>b__0__;
    *(undefined8 *)(lVar6 + 0x10) =
         *Method_PromoteController_<>c__DisplayClass6_0_<GetPromote>b__0__;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(longlong *)(lVar6 + 0x20) = lVar5;
    lVar5 = System_Collections_Generic_List<ulong>__FindAll
                      (pSVar2,lVar6,Method_System_Collections_Generic_List<Promote>_FindAll__);
    if ((lVar5 != 0) && (*(int *)(lVar5 + 0x18) != 0)) {
      lVar5 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                        (lVar5,Method_System_Collections_Generic_List<Promote>_ToArray__);
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar5 != 0) {
        uVar1 = *(undefined4 *)(lVar5 + 0x18);
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cef00 = pcVar7;
        }
        uVar4 = (*DAT_1826cef00)(0,uVar1);
        if (*(uint *)(lVar5 + 0x18) <= uVar4) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        return *(Promote_o **)(lVar5 + 0x20 + (longlong)(int)uVar4 * 8);
      }
      goto LAB_181cd5b09;
    }
  }
  return (Promote_o *)0x0;
}


// ==== PromoteController$$GetPackages @ 181cd5b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
PromoteController__GetPackages(PromoteController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Promote__o *pSVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Func_Promote__string__o *pSVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56dd = '\x01';
  }
  pSVar1 = (__this->fields).promotes;
  if ((((PromoteController_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PromoteController_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = PromoteController_<>c_TypeInfo->static_fields->__9__7_0;
  if (pSVar4 == (System_Func_Promote__string__o *)0x0) {
    if ((((PromoteController_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PromoteController_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)PromoteController_<>c_TypeInfo->static_fields->__9;
    pSVar4 = (System_Func_Promote__string__o *)FUN_18011e230(System_Func<Promote,_string>_TypeInfo);
    piVar3 = Method_PromoteController_<>c_<GetPackages>b__7_0__;
    (pSVar4->fields).super.super.method_ptr = *Method_PromoteController_<>c_<GetPackages>b__7_0__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar3;
    (pSVar4->fields).super.super.m_target = pIVar2;
    PromoteController_<>c_TypeInfo->static_fields->__9__7_0 = pSVar4;
  }
  uVar5 = System_Linq_Enumerable__Select<object,_object>
                    (pSVar1,pSVar4,Method_System_Linq_Enumerable_Select<Promote,_string>__);
  pSVar6 = (System_Collections_Generic_List_string__o *)
           System_Linq_Enumerable__ToList<object>
                     (uVar5,Method_System_Linq_Enumerable_ToList<string>__);
  return pSVar6;
}


// ==== PromoteController$$OnApplicationPause @ 181cd5c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__OnApplicationPause
               (PromoteController_o *__this,bool pause,MethodInfo *method)

{
  if (pause) {
    return;
  }
  PromoteController__UpdatePromotion(__this,(MethodInfo *)0x0);
  return;
}


// ==== PromoteController$$UpdatePromotion @ 181cd5c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__UpdatePromotion(PromoteController_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_Promote__o *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  intptr_t *piVar6;
  undefined8 *puVar7;
  char cVar8;
  System_Predicate_Promote__o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_Collections_Generic_List_string__o *packages;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826d56e4 == '\0') {
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a73c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e4 = '\x01';
  }
  pSVar3 = (__this->fields).promotes;
  if (pSVar3 == (System_Collections_Generic_List_Promote__o *)0x0) {
    return;
  }
  if ((((PromoteController_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PromoteController_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar9 = PromoteController_<>c_TypeInfo->static_fields->__9__9_0;
  if (pSVar9 == (System_Predicate_Promote__o *)0x0) {
    if ((((PromoteController_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PromoteController_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar4 = (Il2CppObject *)PromoteController_<>c_TypeInfo->static_fields->__9;
    pSVar9 = (System_Predicate_Promote__o *)FUN_18011e230(System_Predicate<Promote>_TypeInfo);
    piVar6 = Method_PromoteController_<>c_<UpdatePromotion>b__9_0__;
    (pSVar9->fields).super.super.method_ptr =
         *Method_PromoteController_<>c_<UpdatePromotion>b__9_0__;
    (pSVar9->fields).super.super.method = (intptr_t)piVar6;
    (pSVar9->fields).super.super.m_target = pIVar4;
    PromoteController_<>c_TypeInfo->static_fields->__9__9_0 = pSVar9;
  }
  lVar10 = System_Collections_Generic_List<ulong>__FindAll
                     (pSVar3,pSVar9,Method_System_Collections_Generic_List<Promote>_FindAll__);
  if (lVar10 != 0) {
    if (*(int *)(lVar10 + 0x18) == 0) {
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      CUtils__SetRemoveAds(false,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields).promotes;
    lVar10 = FUN_18011e230(System_Predicate<Promote>_TypeInfo);
    puVar7 = Method_PromoteController_<UpdatePromotion>b__9_1__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_PromoteController_<UpdatePromotion>b__9_1__;
    *(undefined8 **)(lVar10 + 0x28) = puVar7;
    *(PromoteController_o **)(lVar10 + 0x20) = __this;
    if ((pSVar3 != (System_Collections_Generic_List_Promote__o *)0x0) &&
       (lVar10 = System_Collections_Generic_List<ulong>__FindAll(pSVar3,lVar10), lVar10 != 0)) {
      uStack_4c = *(uint *)(lVar10 + 0x1c);
      lStack_68 = (ulonglong)uStack_4c << 0x20;
      local_60 = 0;
      local_70._0_4_ = (undefined4)lVar10;
      local_70._4_4_ = (undefined4)((ulonglong)lVar10 >> 0x20);
      local_58 = (undefined4)local_70;
      uStack_54 = local_70._4_4_;
      uStack_50 = 0;
      local_48 = 0;
      local_70 = lVar10;
      while( true ) {
        cVar8 = FUN_180c27ae0(&local_58);
        lVar10 = STR__rewarded_2715d88;
        if (cVar8 == '\0') {
          packages = PromoteController__GetInstalledApp(__this,(MethodInfo *)0x0);
          PromoteController__Reward(__this,packages,(MethodInfo *)0x0);
          return;
        }
        if (local_48 == 0) break;
        lVar5 = *(longlong *)(local_48 + 0x18);
        if (DAT_1826c7a10 == '\0') {
          local_70 = 0;
          lStack_68 = 0;
          local_60 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if ((((lVar5 != 0) && (iVar1 = *(int *)(lVar5 + 0x10), iVar1 != 0)) && (lVar10 != 0)) &&
           (iVar2 = *(int *)(lVar10 + 0x10), iVar2 != 0)) {
          uVar11 = FUN_180125890(iVar2 + iVar1);
          System_String__FillStringChecked(uVar11,0,lVar5,0);
          System_String__FillStringChecked(uVar11,iVar1);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PromoteController$$GetInstalledApp @ 181cd5f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
PromoteController__GetInstalledApp(PromoteController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Promote__o *pSVar1;
  Il2CppObject *pIVar2;
  undefined8 *puVar3;
  intptr_t *piVar4;
  System_Func_Promote__string__o *pSVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  System_Collections_Generic_List_string__o *pSVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d567f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d567f = '\x01';
  }
  if (DAT_1826d56dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56dd = '\x01';
  }
  pSVar1 = (__this->fields).promotes;
  if ((((PromoteController_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PromoteController_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar5 = PromoteController_<>c_TypeInfo->static_fields->__9__7_0;
  if (pSVar5 == (System_Func_Promote__string__o *)0x0) {
    if ((((PromoteController_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PromoteController_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)PromoteController_<>c_TypeInfo->static_fields->__9;
    pSVar5 = (System_Func_Promote__string__o *)FUN_18011e230(System_Func<Promote,_string>_TypeInfo);
    piVar4 = Method_PromoteController_<>c_<GetPackages>b__7_0__;
    (pSVar5->fields).super.super.method_ptr = *Method_PromoteController_<>c_<GetPackages>b__7_0__;
    (pSVar5->fields).super.super.method = (intptr_t)piVar4;
    (pSVar5->fields).super.super.m_target = pIVar2;
    PromoteController_<>c_TypeInfo->static_fields->__9__7_0 = pSVar5;
  }
  uVar6 = System_Linq_Enumerable__Select<object,_object>
                    (pSVar1,pSVar5,Method_System_Linq_Enumerable_Select<Promote,_string>__);
  lVar7 = System_Linq_Enumerable__ToList<object>
                    (uVar6,Method_System_Linq_Enumerable_ToList<string>__);
  lVar8 = FUN_18011e230(System_Predicate<string>_TypeInfo);
  puVar3 = Method_PromoteController_<GetInstalledApp>b__10_0__;
  *(undefined8 *)(lVar8 + 0x10) = *Method_PromoteController_<GetInstalledApp>b__10_0__;
  *(undefined8 **)(lVar8 + 0x28) = puVar3;
  *(PromoteController_o **)(lVar8 + 0x20) = __this;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar9 = (System_Collections_Generic_List_string__o *)
           System_Collections_Generic_List<ulong>__FindAll
                     (lVar7,lVar8,Method_System_Collections_Generic_List<string>_FindAll__);
  return pSVar9;
}


// ==== PromoteController$$Reward @ 181cd6160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__Reward
               (PromoteController_o *__this,System_Collections_Generic_List_string__o *packages,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_String_o *package;
  char cVar3;
  bool bVar4;
  System_String_o *key;
  longlong lStack_58;
  System_Collections_Generic_List_string__o *local_48;
  longlong lStack_40;
  System_String_o *local_38;
  
  if (DAT_1826d568d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a724 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d568d = '\x01';
  }
  if (packages == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lStack_58 = (ulonglong)(uint)(packages->fields)._version << 0x20;
  lStack_40 = lStack_58;
  local_38 = (System_String_o *)0x0;
  local_48 = packages;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_48);
    key = STR__clicked_install_2737720;
    if (cVar3 == '\0') break;
    if (DAT_1826c7a10 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    package = local_38;
    if ((local_38 == (System_String_o *)0x0) ||
       (iVar1 = (local_38->fields).m_stringLength, iVar1 == 0)) {
      if ((key == (System_String_o *)0x0) || ((key->fields).m_stringLength == 0)) {
        key = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((key == (System_String_o *)0x0) || (iVar2 = (key->fields).m_stringLength, iVar2 == 0))
    {
      key = local_38;
    }
    else {
      key = (System_String_o *)FUN_180125890(iVar2 + iVar1);
      System_String__FillStringChecked(key,0,package,0);
      System_String__FillStringChecked(key);
    }
    bVar4 = CPlayerPrefs__GetBool(key,false,(MethodInfo *)0x0);
    if (bVar4) {
      PromoteController__Reward(__this,package,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== PromoteController$$IsRewarded @ 181cd6380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PromoteController__IsRewarded
               (PromoteController_o *__this,System_String_o *package,MethodInfo *method)

{
  bool bVar1;
  System_String_o *key;
  
  if (DAT_1826d5688 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a70c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5688 = '\x01';
  }
  key = (System_String_o *)System_String__Concat(package);
  bVar1 = CPlayerPrefs__GetBool(key,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== PromoteController$$Reward @ 181cd6410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__Reward
               (PromoteController_o *__this,System_String_o *package,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_List_Promote__o *pSVar2;
  Toast_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  System_Action_int__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d568a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a71c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d568a = '\x01';
  }
  lVar5 = FUN_18011e230(PromoteController_<>c__DisplayClass13_0_TypeInfo);
  if (lVar5 != 0) {
    *(System_String_o **)(lVar5 + 0x10) = package;
    System_String__Concat(package,STR__rewarded_2715d88,0);
    pSVar2 = (__this->fields).promotes;
    lVar6 = FUN_18011e230(System_Predicate<Promote>_TypeInfo);
    puVar4 = Method_PromoteController_<>c__DisplayClass13_0_<Reward>b__0__;
    *(undefined8 *)(lVar6 + 0x10) = *Method_PromoteController_<>c__DisplayClass13_0_<Reward>b__0__;
    *(undefined8 **)(lVar6 + 0x28) = puVar4;
    *(longlong *)(lVar6 + 0x20) = lVar5;
    if (pSVar2 != (System_Collections_Generic_List_Promote__o *)0x0) {
      lVar5 = System_Collections_Generic_List<ulong>__Find
                        (pSVar2,lVar6,Method_System_Collections_Generic_List<Promote>_Find__);
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x38) == 1) {
          if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          CUtils__SetRemoveAds(true,(MethodInfo *)0x0);
        }
        else {
          if (*(int *)(lVar5 + 0x38) != 2) {
            return;
          }
          uVar1 = *(undefined4 *)(lVar5 + 0x3c);
          if (DAT_1826c3deb == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145e8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x145ec + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
            DAT_1826c3deb = '\x01';
          }
          CurrencyController__GetBalance((MethodInfo *)0x0);
          if (DAT_1826c3ded == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14600 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14604 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3ded = '\x01';
          }
          __this_01 = (FrameWork_TimerCallback_o *)
                      CurrencyController_TypeInfo->static_fields->onBalanceChanged;
          if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
          }
          pSVar3 = CurrencyController_TypeInfo->static_fields->onBallanceIncreased;
          if (pSVar3 != (System_Action_int__o *)0x0) {
            Steamworks_SteamAPI_CheckCallbackRegistered_t__Invoke
                      (pSVar3,uVar1,Method_System_Action<int>_Invoke__);
          }
        }
        __this_00 = Toast_TypeInfo->static_fields->instance;
        if (__this_00 == (Toast_o *)0x0) goto LAB_181cd666f;
        Toast__ShowMessage(__this_00,*(System_String_o **)(lVar5 + 0x40),DAT_182365fc8,
                           (MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_181cd666f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PromoteController$$CacheFeature @ 181cd6680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__CacheFeature(PromoteController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Promote__o *pSVar1;
  System_String_o *url;
  char cVar2;
  System_Collections_IEnumerator_o *pSVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int32_t iStack_1c;
  longlong local_18;
  
  if (DAT_1826d5671 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5671 = '\x01';
  }
  pSVar1 = (__this->fields).promotes;
  if (pSVar1 == (System_Collections_Generic_List_Promote__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iStack_1c = (pSVar1->fields)._version;
  local_40 = SUB84(pSVar1,0);
  uStack_3c = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_28 = local_40;
  uStack_24 = uStack_3c;
  uStack_20 = 0;
  local_18 = 0;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_28);
    if (cVar2 == '\0') {
      return;
    }
    if (local_18 == 0) break;
    url = *(System_String_o **)(local_18 + 0x20);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pSVar3 = CUtils__CachePicture(url,(System_Action_bool__o *)0x0,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PromoteController$$ApplyPromotion @ 181cd67d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__ApplyPromotion
               (PromoteController_o *__this,System_String_o *data,MethodInfo *method)

{
  System_Collections_Generic_List_Promote__o *pSVar1;
  
  PromoteController__get_KeyPref(__this,(MethodInfo *)0x0);
  pSVar1 = PromoteController__GetPromotes(__this,data,(MethodInfo *)0x0);
  (__this->fields).promotes = pSVar1;
  if (pSVar1 != (System_Collections_Generic_List_Promote__o *)0x0) {
    PromoteController__CacheFeature(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== PromoteController$$GetPromotes @ 181cd6820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Promote__o *
PromoteController__GetPromotes(PromoteController_o *__this,System_String_o *data,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b7 = '\x01';
  }
  lVar1 = UnityEngine_JsonUtility__FromJson<object>
                    (data,Method_UnityEngine_JsonUtility_FromJson<Promotes>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return *(System_Collections_Generic_List_Promote__o **)(lVar1 + 0x10);
}


// ==== PromoteController$$GetPromotes @ 181cd68d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Promote__o *
PromoteController__GetPromotes(PromoteController_o *__this,MethodInfo *method)

{
  char cVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_Promote__o *pSVar4;
  undefined8 uVar5;
  
  pSVar4 = (__this->fields).promotes;
  if (pSVar4 == (System_Collections_Generic_List_Promote__o *)0x0) {
    pSVar2 = PromoteController__get_KeyPref(__this,(MethodInfo *)0x0);
    if (DAT_1826ce978 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce978 = pcVar3;
    }
    cVar1 = (*DAT_1826ce978)(pSVar2);
    if (cVar1 != '\0') {
      pSVar2 = PromoteController__get_KeyPref(__this,(MethodInfo *)0x0);
      pSVar2 = CPlayerPrefs__GetString(pSVar2,(MethodInfo *)0x0);
      pSVar4 = PromoteController__GetPromotes(__this,pSVar2,(MethodInfo *)0x0);
      return pSVar4;
    }
    pSVar4 = (System_Collections_Generic_List_Promote__o *)0x0;
  }
  return pSVar4;
}


// ==== PromoteController$$OnInstallClick @ 181cd6970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController__OnInstallClick
               (PromoteController_o *__this,System_String_o *package,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d566b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d566b = '\x01';
  }
  System_String__Concat(package,STR__clicked_install_2737720,0);
  return;
}


// ==== PromoteController$$<UpdatePromotion>b__9_1 @ 181cd69f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PromoteController__<UpdatePromotion>b__9_1
               (PromoteController_o *__this,Promote_o *x,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1826d56ba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a734 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ba = '\x01';
  }
  if (x == (Promote_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((x->fields)._rewardType_k__BackingField == 1) {
    bVar1 = PromoteController__IsRewarded
                      (__this,(x->fields)._package_k__BackingField,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}


// ==== PromoteController$$<GetInstalledApp>b__10_0 @ 181cd6ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PromoteController__<GetInstalledApp>b__10_0
               (PromoteController_o *__this,System_String_o *x,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d568c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a72c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d568c = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return false;
}


// ==== PromoteController.<>c$$.cctor @ 181cd6b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteController_<>c___cctor(MethodInfo *method)

{
  PromoteController___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e5 = '\x01';
  }
  pPVar1 = (PromoteController___c_o *)FUN_18011e230(PromoteController_<>c_TypeInfo);
  PromoteController_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PromoteController.<>c$$<UpdatePromotion>b__9_0 @ 181cd6bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PromoteController_<>c__<UpdatePromotion>b__9_0
               (PromoteController___c_o *__this,Promote_o *x,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5699 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5699 = '\x01';
  }
  if (x == (Promote_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return false;
}


// ==== PromoteController.<>c__DisplayClass6_0$$<GetPromote>b__0 @ 181cd6c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PromoteController_<>c__DisplayClass6_0__<GetPromote>b__0
               (PromoteController___c__DisplayClass6_0_o *__this,Promote_o *x,MethodInfo *method)

{
  undefined1 uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c2 = '\x01';
  }
  if (x == (Promote_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((x->fields)._type_k__BackingField != (__this->fields).promoteType) {
    return false;
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar2 = (x->fields)._featureUrl_k__BackingField;
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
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
  pSVar2 = CUtils__GetLocalPath(pSVar2,(MethodInfo *)0x0);
  uVar1 = System_IO_File__Exists(pSVar2,0);
  return (bool)uVar1;
}


