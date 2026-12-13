// ==== SpriteLoader.<LoadSprite>d__1$$MoveNext @ 1800129e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteLoader_<LoadSprite>d__1__MoveNext
               (SpriteLoader__LoadSprite_d__1_o *__this,MethodInfo *method)

{
  FUN_180464270(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SpriteLoader$$LoadSprite @ 180463dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteLoader__LoadSprite
               (SpriteLoader_o *__this,UnityEngine_UI_Image_o *img,System_String_o *spriteName,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_UI_Image_o *local_30;
  SpriteLoader_o *local_28;
  System_String_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c342b == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45144 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c342b = '\x01';
  }
  local_54 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_30 = img;
  local_28 = __this;
  local_20 = spriteName;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180463e9a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180463e9a:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181ca0c60(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SpriteLoader_<LoadSprite>d__1>__
               );
  return;
}


// ==== SpriteLoader$$UnLoad @ 180463f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteLoader__UnLoad(SpriteLoader_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  char cVar4;
  int iVar5;
  SpriteLoader_Fields local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_68;
  int iStack_60;
  undefined4 uStack_5c;
  SpriteLoader_Fields local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSStack_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1826c3370 == '\0') {
    local_98.addSpriteDic =
         (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4514c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3370 = '\x01';
  }
  local_50.addSpriteDic = (__this->fields).addSpriteDic;
  if (local_50.addSpriteDic ==
      (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_88 = 0;
  uStack_80 = 0;
  uStack_70 = 2;
  uStack_90 = (ulonglong)(uint)((local_50.addSpriteDic)->fields).version;
  local_78 = 0;
  uStack_48 = uStack_90;
  local_40 = 0;
  pSStack_38 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 2;
  uStack_24 = 0;
  local_98.addSpriteDic = local_50.addSpriteDic;
  while( true ) {
    cVar4 = FUN_180c86f50(&local_50,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                         );
    pSVar3 = pSStack_38;
    lVar2 = 
    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__;
    if (cVar4 == '\0') break;
    if (pSStack_38 !=
        (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
      lVar1 = *(longlong *)
               (
               Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
               + 0x18);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      lVar2 = *(longlong *)(lVar2 + 0x18);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      iVar5 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(pSVar3,**(undefined8 **)(lVar1 + 0xc0));
      if (iVar5 == local_30) {
        uStack_5c = 0;
        local_68 = pSVar3;
        iStack_60 = local_30;
        if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_98.addSpriteDic = local_68;
        uStack_90 = CONCAT44(uStack_5c,iStack_60);
        UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_98,0);
      }
    }
  }
  return;
}


// ==== SpriteLoader$$.ctor @ 1804640e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteLoader___ctor(SpriteLoader_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c339a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45154 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c339a = '\x01';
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
  return;
}


// ==== SpriteLoader.<>c__DisplayClass1_0$$<LoadSprite>b__0 @ 1804641a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteLoader_<>c__DisplayClass1_0__<LoadSprite>b__0
               (SpriteLoader___c__DisplayClass1_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3398 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51eec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3398 = '\x01';
  }
  pUVar1 = (__this->fields).img;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).img;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


