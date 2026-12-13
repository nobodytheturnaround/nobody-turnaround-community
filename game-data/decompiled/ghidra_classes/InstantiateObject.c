// ==== InstantiateObject$$Start @ 18064eff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InstantiateObject__Start(InstantiateObject_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f21 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28f5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f21 = '\x01';
  }
  if (((__this->fields).repeat == false) || ((__this->fields).gapTime != 0.0)) {
    if (DAT_1826c3ed5 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28f50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28f54 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3ed5 = '\x01';
    }
    lVar1 = FUN_18011e230(InstantiateObject_<DoWork>d__8_TypeInfo);
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(InstantiateObject_o **)(lVar1 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
    return;
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogError(STR_You_must_set_gap_time_between_each_r_26eb388,0);
  return;
}


// ==== InstantiateObject$$DoWork @ 18064f130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
InstantiateObject__DoWork(InstantiateObject_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ed5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28f54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed5 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(InstantiateObject_<DoWork>d__8_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== InstantiateObject$$.ctor @ 18064f1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InstantiateObject___ctor(InstantiateObject_o *__this,MethodInfo *method)

{
  (__this->fields).isChild = true;
  (__this->fields).infinity = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== InstantiateObject.<DoWork>d__8$$MoveNext @ 18064f1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InstantiateObject_<DoWork>d__8__MoveNext
               (InstantiateObject__DoWork_d__8_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  InstantiateObject_o *pIVar4;
  UnityEngine_GameObject_o *pUVar5;
  bool bVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  Il2CppObject *pIVar12;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar10 = 0;
  if (DAT_1826c3f27 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f74c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f27 = '\x01';
  }
  pIVar4 = (__this->fields).__4__this;
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (pIVar4 == (InstantiateObject_o *)0x0) goto LAB_18064f539;
    fVar2 = (pIVar4->fields).delayTime;
    pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)&pIVar12[1].klass = fVar2;
    (__this->fields).__2__current = pIVar12;
    (__this->fields).__1__state = 1;
LAB_18064f4d1:
    bVar6 = true;
  }
  else {
    if (iVar3 == 1) {
      (__this->fields).__1__state = -1;
      (__this->fields)._count_5__2 = 0;
      if (pIVar4 == (InstantiateObject_o *)0x0) goto LAB_18064f539;
LAB_18064f29a:
      pUVar5 = (pIVar4->fields).gameObj;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pIVar4);
      if (lVar8 == 0) {
LAB_18064f539:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = 0;
      local_50 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_58);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pIVar4);
      if (lVar8 == 0) goto LAB_18064f539;
      local_48 = 0;
      uStack_40 = 0;
      if (DAT_1826cb1e0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cb1e0 = pcVar7;
      }
      (*DAT_1826cb1e0)(lVar8,&local_48);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_38 = local_48;
      uStack_30 = uStack_40;
      local_48 = local_58;
      uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
      lVar8 = UnityEngine_Object__Instantiate<object>
                        (pUVar5,&local_48,&local_38,
                         Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar8 == 0) goto LAB_18064f539;
      lVar9 = UnityEngine_GameObject__get_transform(lVar8,0);
      if ((pIVar4->fields).isChild != false) {
        uVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar4,0);
      }
      if (lVar9 == 0) goto LAB_18064f539;
      UnityEngine_Transform__SetParent(lVar9,uVar10,0);
      lVar8 = UnityEngine_GameObject__get_transform(lVar8,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar11 = (undefined8 *)UnityEngine_Vector3__get_one(&local_58,0);
      if (lVar8 == 0) goto LAB_18064f539;
      local_48 = *puVar11;
      uStack_40 = CONCAT44(uStack_40._4_4_,*(undefined4 *)(puVar11 + 1));
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cae70 = pcVar7;
      }
      (*DAT_1826cae70)(lVar8,&local_48);
      piVar1 = &(__this->fields)._count_5__2;
      *piVar1 = *piVar1 + 1;
      if ((pIVar4->fields).repeat != false) {
        fVar2 = (pIVar4->fields).gapTime;
        pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(float *)&pIVar12[1].klass = fVar2;
        (__this->fields).__2__current = pIVar12;
        (__this->fields).__1__state = 2;
        goto LAB_18064f4d1;
      }
    }
    else if (iVar3 == 2) {
      (__this->fields).__1__state = -1;
      if (pIVar4 == (InstantiateObject_o *)0x0) goto LAB_18064f539;
      if (((pIVar4->fields).infinity != false) ||
         ((__this->fields)._count_5__2 != (pIVar4->fields).numRepeat + 1)) goto LAB_18064f29a;
    }
    bVar6 = false;
  }
  return bVar6;
}


// ==== InstantiateObject.<DoWork>d__8$$System.Collections.IEnumerator.Reset @ 18064f5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InstantiateObject_<DoWork>d__8__System_Collections_IEnumerator_Reset
               (InstantiateObject__DoWork_d__8_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3ef8 == '\0') {
    FUN_18011c880(0x9eea);
    DAT_1826c3ef8 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_InstantiateObject_<DoWork>d__8_System_Collections_IEnumerator_Reset__);
}


