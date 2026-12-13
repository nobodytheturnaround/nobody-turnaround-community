// ==== ImageAsyncLoad.<LoadSprite>d__5$$MoveNext @ 180016170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAsyncLoad_<LoadSprite>d__5__MoveNext
               (ImageAsyncLoad__LoadSprite_d__5_o *__this,MethodInfo *method)

{
  FUN_18064dba0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ImageAsyncLoad$$Awake @ 18064d580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAsyncLoad__Awake(ImageAsyncLoad_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ef9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ef9 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).image = pUVar1;
  return;
}


// ==== ImageAsyncLoad$$OnEnable @ 18064d600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAsyncLoad__OnEnable(ImageAsyncLoad_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  System_String_o *pSVar3;
  bool bVar4;
  char cVar5;
  System_String_o *pSVar6;
  longlong *plVar7;
  uint16_t *puVar8;
  longlong lVar9;
  int iVar10;
  uint16_t *puVar11;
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
  ImageAsyncLoad_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f46 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2838c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f46 = '\x01';
  }
  pUVar1 = (__this->fields).image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_Sprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
    if (cVar5 != '\0') {
      pUVar1 = (__this->fields).image;
      if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar2 = (pUVar1->fields).m_Sprite, pUVar2 == (UnityEngine_Sprite_o *)0x0))
      goto LAB_18064d8bc;
      pSVar6 = (System_String_o *)UnityEngine_Object__get_name(pUVar2,0);
      pSVar3 = (__this->fields).SpriteName;
      if (pSVar6 == pSVar3) {
        return;
      }
      if (((pSVar6 != (System_String_o *)0x0) && (pSVar3 != (System_String_o *)0x0)) &&
         (iVar10 = (pSVar6->fields).m_stringLength, iVar10 == (pSVar3->fields).m_stringLength)) {
        puVar11 = &(pSVar6->fields).m_firstChar;
        puVar8 = &(pSVar3->fields).m_firstChar;
        for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
          if (((*(longlong *)puVar11 != *(longlong *)puVar8) ||
              (*(longlong *)((longlong)puVar8 + (longlong)pSVar6 + (8 - (longlong)pSVar3)) !=
               *(longlong *)(puVar8 + 4))) ||
             (*(longlong *)((longlong)puVar8 + (longlong)pSVar6 + (0x10 - (longlong)pSVar3)) !=
              *(longlong *)(puVar8 + 8))) {
            bVar4 = false;
            goto LAB_18064d7aa;
          }
          puVar11 = puVar11 + 0xc;
          puVar8 = puVar8 + 0xc;
        }
        if (0 < iVar10) {
          lVar9 = (longlong)puVar8 - (longlong)puVar11;
          do {
            if (*(int *)puVar11 != *(int *)((longlong)puVar11 + lVar9)) break;
            puVar11 = puVar11 + 2;
            iVar10 = iVar10 + -2;
          } while (0 < iVar10);
        }
        bVar4 = iVar10 < 1;
LAB_18064d7aa:
        if (bVar4) {
          return;
        }
      }
    }
    if (DAT_1826c3eb2 == '\0') {
      local_68 = (longlong *)0x0;
      uStack_60 = 0;
      uStack_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28378 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2837c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3eb2 = '\x01';
    }
    local_44 = 0;
    local_18 = 0;
    local_20 = __this;
    lVar9 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar9 != 0) {
      if (((*(longlong *)(lVar9 + 0x40) != 0) &&
          (plVar7 = *(longlong **)(*(longlong *)(lVar9 + 0x40) + 0x18), plVar7 != (longlong *)0x0))
         || (plVar7 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
            plVar7 != (longlong *)0x0)) {
        (**(code **)(*plVar7 + 400))(plVar7,*(undefined8 *)(*plVar7 + 0x198));
      }
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      local_68._0_4_ = SUB84(plVar7,0);
      local_68._4_4_ = (undefined4)((ulonglong)plVar7 >> 0x20);
      local_40 = (undefined4)local_68;
      uStack_3c = local_68._4_4_;
      uStack_38 = 0;
      uStack_34 = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_48 = 0xffffffff;
      local_68 = plVar7;
      FUN_180c222d0(&local_68,&local_48,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ImageAsyncLoad_<LoadSprite>d__5>__
                   );
      return;
    }
  }
LAB_18064d8bc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ImageAsyncLoad$$LoadSprite @ 18064d8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAsyncLoad__LoadSprite(ImageAsyncLoad_o *__this,MethodInfo *method)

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
  ImageAsyncLoad_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3eb2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2837c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eb2 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18064d98b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18064d98b:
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
  FUN_180c222d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ImageAsyncLoad_<LoadSprite>d__5>__
               );
  return;
}


// ==== ImageAsyncLoad$$OnDestroy @ 18064d9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAsyncLoad__OnDestroy(ImageAsyncLoad_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_28;
  ulonglong uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3eba == '\0') {
    local_28 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eba = '\x01';
  }
  cVar1 = FUN_1817d3940(&(__this->fields).handle,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
                       );
  if (cVar1 != '\0') {
    local_28 = (__this->fields).handle.fields.m_InternalOp;
    uStack_20 = *(ulonglong *)&(__this->fields).handle.fields.m_Version & 0xffffffff;
    if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_28,0);
  }
  return;
}


// ==== ImageAsyncLoad$$<LoadSprite>b__5_0 @ 18064dad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAsyncLoad__<LoadSprite>b__5_0
               (ImageAsyncLoad_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ec2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ec2 = '\x01';
  }
  pUVar1 = (__this->fields).image;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).image;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


