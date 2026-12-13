// ==== RoleSetting.<<OnInit>b__25_1>d$$MoveNext -> FUN_18092c0e0 @ 18092c0e0

void FUN_18092c0e0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  FrameWork_AudioManager_o *pFVar3;
  UnityEngine_Animator_o *animator;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4f4b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50824 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f4b = '\x01';
  }
  lVar7 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this_00->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar4->fields).m_AudioManager;
    if (pFVar3 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar4->fields).m_AudioManager;
    if (pFVar3 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    animator = *(UnityEngine_Animator_o **)(lVar7 + 0x48);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(animator,STR_RoleSettingOut_26f6960,0.0,0,DAT_182366b58,(MethodInfo *)0x0)
    ;
    lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar6 + 0x10) = 0x3f000000;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this_00;
      FUN_1810ce9a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RoleSetting_<<OnInit>b__25_1>d>__
                   );
      return;
    }
  }
  if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
  if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar5 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar5,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar7 + 0xe0));
  pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)objs->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[0] = pIVar5;
  if (*(longlong *)(lVar7 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar7 + 0xf0) + 0x10));
  pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((uint)objs->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[1] = pIVar5;
  local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar7 + 0x100));
  pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((uint)objs->max_length < 3) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[2] = pIVar5;
  if (*(longlong *)(lVar7 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar5 = STR_0_26d6b90;
  if (*(char *)(*(longlong *)(lVar7 + 0x90) + 0x118) != '\0') {
    pIVar5 = STR_1_27046d0;
  }
  if ((pIVar5 != (Il2CppObject *)0x0) &&
     (lVar7 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((uint)objs->max_length < 4) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[3] = pIVar5;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this,0x6c,false,objs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


