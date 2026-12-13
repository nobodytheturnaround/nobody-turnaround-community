// ==== SpawnAndMoveObjects$$DoTask @ 180461c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SpawnAndMoveObjects__DoTask(SpawnAndMoveObjects_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3426 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3426 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SpawnAndMoveObjects_<DoTask>d__6_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== SpawnAndMoveObjects.<>c$$.cctor @ 180461ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpawnAndMoveObjects_<>c___cctor(MethodInfo *method)

{
  SpawnAndMoveObjects___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c339e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5329c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c339e = '\x01';
  }
  pSVar1 = (SpawnAndMoveObjects___c_o *)FUN_18011e230(SpawnAndMoveObjects_<>c_TypeInfo);
  SpawnAndMoveObjects_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SpawnAndMoveObjects.<>c$$<DoTask>b__6_0 @ 180461d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
SpawnAndMoveObjects_<>c__<DoTask>b__6_0
          (UnityEngine_Vector3_o *__return_storage_ptr__,SpawnAndMoveObjects___c_o *__this,
          UnityEngine_Transform_o *x,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_18;
  float local_10;
  
  if (x == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(x,&local_18);
  (__return_storage_ptr__->fields).x = (float)(undefined4)local_18;
  (__return_storage_ptr__->fields).y = (float)local_18._4_4_;
  (__return_storage_ptr__->fields).z = local_10;
  return __return_storage_ptr__;
}


// ==== SpawnAndMoveObjects.<DoTask>d__6$$MoveNext @ 180461db0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SpawnAndMoveObjects_<DoTask>d__6__MoveNext
               (SpawnAndMoveObjects__DoTask_d__6_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  SpawnAndMoveObjects_o *pSVar4;
  UnityEngine_Transform_array *pUVar5;
  TweenArgs_o *pTVar6;
  intptr_t *piVar7;
  System_Func_Transform__Vector3__o *pSVar8;
  undefined8 uVar9;
  UnityEngine_Vector3_array *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  longlong lVar12;
  code *pcVar13;
  System_Object_array *args;
  Il2CppObject *pIVar14;
  System_Collections_Hashtable_o *args_00;
  int32_t iVar15;
  UnityEngine_Vector3_array **ppUVar16;
  float local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar15 = 0;
  if (DAT_1826c3390 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f714 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3390 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pSVar4 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar4 == (SpawnAndMoveObjects_o *)0x0) goto LAB_180462261;
    ppUVar16 = &(pSVar4->fields).waypoints;
    if (*ppUVar16 == (UnityEngine_Vector3_array *)0x0) {
      pUVar5 = (pSVar4->fields).path;
      if ((((SpawnAndMoveObjects_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SpawnAndMoveObjects_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (SpawnAndMoveObjects_<>c_TypeInfo->static_fields->__9__6_0 ==
          (System_Func_Transform__Vector3__o *)0x0) {
        if ((((SpawnAndMoveObjects_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SpawnAndMoveObjects_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar14 = (Il2CppObject *)SpawnAndMoveObjects_<>c_TypeInfo->static_fields->__9;
        pSVar8 = (System_Func_Transform__Vector3__o *)
                 FUN_18011e230(System_Func<Transform,_Vector3>_TypeInfo);
        piVar7 = Method_SpawnAndMoveObjects_<>c_<DoTask>b__6_0__;
        (pSVar8->fields).super.super.method_ptr = *Method_SpawnAndMoveObjects_<>c_<DoTask>b__6_0__;
        (pSVar8->fields).super.super.method = (intptr_t)piVar7;
        (pSVar8->fields).super.super.m_target = pIVar14;
        SpawnAndMoveObjects_<>c_TypeInfo->static_fields->__9__6_0 = pSVar8;
      }
      uVar9 = System_Linq_Enumerable__Select<object,_Vector3>(pUVar5);
      pUVar10 = (UnityEngine_Vector3_array *)FUN_180012770(uVar9);
      *ppUVar16 = pUVar10;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    iVar15 = (__this->fields)._i_5__2;
    if (pSVar4 == (SpawnAndMoveObjects_o *)0x0) goto LAB_180462261;
  }
  ppUVar16 = &(pSVar4->fields).waypoints;
  if ((pSVar4->fields).quality <= iVar15) {
    return false;
  }
  pUVar11 = (pSVar4->fields).prefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar11 = (UnityEngine_GameObject_o *)
            UnityEngine_Object__Instantiate<object>
                      (pUVar11,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
    lVar12 = UnityEngine_GameObject__get_transform(pUVar11,0);
    pUVar10 = *ppUVar16;
    if (pUVar10 != (UnityEngine_Vector3_array *)0x0) {
      if ((int)pUVar10->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (lVar12 != 0) {
        local_48._0_4_ = pUVar10->m_Items[0].fields.x;
        local_48._4_4_ = pUVar10->m_Items[0].fields.y;
        local_40 = CONCAT44(local_40._4_4_,pUVar10->m_Items[0].fields.z);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar13 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb220 = pcVar13;
        }
        (*DAT_1826cb220)(lVar12,&local_48);
        args = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,8);
        if (args != (System_Object_array *)0x0) {
          if ((STR_path_27040c8 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR_path_27040c8,(((args->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)args->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          args->m_Items[0] = STR_path_27040c8;
          pUVar10 = *ppUVar16;
          if ((pUVar10 != (UnityEngine_Vector3_array *)0x0) &&
             (lVar12 = FUN_18011e180(pUVar10,(((args->obj).klass)->_1).element_class), lVar12 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)args->max_length < 2) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          args->m_Items[1] = &pUVar10->obj;
          if ((STR_speed_2705da0 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR_speed_2705da0,(((args->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)args->max_length < 3) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          args->m_Items[2] = STR_speed_2705da0;
          pTVar6 = (pSVar4->fields).tweenArgs;
          if (pTVar6 != (TweenArgs_o *)0x0) {
            local_res8[0] = (pTVar6->fields).speed;
            pIVar14 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
            if ((pIVar14 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar14,(((args->obj).klass)->_1).element_class), lVar12 == 0
               )) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((uint)args->max_length < 4) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            args->m_Items[3] = pIVar14;
            if ((STR_easeType_2721ea8 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR_easeType_2721ea8,(((args->obj).klass)->_1).element_class)
               , lVar12 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((uint)args->max_length < 5) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            args->m_Items[4] = STR_easeType_2721ea8;
            pTVar6 = (pSVar4->fields).tweenArgs;
            if (pTVar6 != (TweenArgs_o *)0x0) {
              local_res8[0] = (float)(pTVar6->fields).easeType;
              pIVar14 = (Il2CppObject *)FUN_18011de60(iTween_EaseType_TypeInfo);
              if ((pIVar14 != (Il2CppObject *)0x0) && (lVar12 = FUN_18011e180(pIVar14), lVar12 == 0)
                 ) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)args->max_length < 6) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              args->m_Items[5] = pIVar14;
              if ((STR_oncomplete_2706578 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(), lVar12 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)args->max_length < 7) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              args->m_Items[6] = STR_oncomplete_2706578;
              if ((STR_OnMoveComplete_2721cc8 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(), lVar12 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)args->max_length < 8) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              args->m_Items[7] = STR_OnMoveComplete_2721cc8;
              if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((iTween_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              args_00 = iTween__Hash(args,(MethodInfo *)0x0);
              iTween__MoveTo(pUVar11,args_00,(MethodInfo *)0x0);
              fVar2 = (pSVar4->fields).gapTime;
              pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(float *)&pIVar14[1].klass = fVar2;
              (__this->fields).__2__current = pIVar14;
              (__this->fields).__1__state = 1;
              return true;
            }
          }
        }
      }
    }
  }
LAB_180462261:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SpawnAndMoveObjects.<DoTask>d__6$$System.Collections.IEnumerator.Reset @ 180462390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpawnAndMoveObjects_<DoTask>d__6__System_Collections_IEnumerator_Reset
               (SpawnAndMoveObjects__DoTask_d__6_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c33af == '\0') {
    FUN_18011c880(0x9ee3);
    DAT_1826c33af = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SpawnAndMoveObjects_<DoTask>d__6_System_Collections_IEnumerator_Reset__
               );
}


