// ==== Photo$$SetSize @ 1803661f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Photo__SetSize(Photo_o *__this,int32_t width,int32_t height,MethodInfo *method)

{
  (__this->fields).width = width;
  (__this->fields).height = height;
  return;
}


// ==== Photo$$SetRealSize @ 180366200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Photo__SetRealSize(Photo_o *__this,int32_t realWidth,int32_t realHeight,MethodInfo *method)

{
  (__this->fields).realWidth = realWidth;
  (__this->fields).realHeight = realHeight;
  return;
}


// ==== Photo$$Load @ 180366210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Photo__Load(Photo_o *__this,MethodInfo *method)

{
  int32_t width;
  int32_t height;
  UnityEngine_Sprite_o *pUVar1;
  System_String_o *url;
  MethodInfo *pMVar2;
  char cVar3;
  System_Action_Texture2D__o *callback;
  System_Collections_IEnumerator_o *pSVar4;
  
  if (DAT_1826c2de8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de8 = '\x01';
  }
  pUVar1 = (__this->fields).sprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar3 == '\0') {
    url = (__this->fields).url;
    callback = (System_Action_Texture2D__o *)FUN_18011e230(System_Action<Texture2D>_TypeInfo);
    pMVar2 = (__this->klass->vtable)._5_MyPictureCallback.method;
    (callback->fields).super.super.method_ptr = (intptr_t)pMVar2->methodPointer;
    (callback->fields).super.super.method = (intptr_t)pMVar2;
    (callback->fields).super.super.m_target = (Il2CppObject *)__this;
    width = (__this->fields).width;
    height = (__this->fields).height;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    pSVar4 = CUtils__LoadPicture(url,callback,width,height,true,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar4,0);
  }
  else {
    Photo__SetPhoto(__this,(__this->fields).sprite,(MethodInfo *)0x0);
  }
  return;
}


// ==== Photo$$MyPictureCallback @ 180366360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Photo__MyPictureCallback(Photo_o *__this,UnityEngine_Texture2D_o *texture,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Sprite_o *sprite;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d49 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38abc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d49 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(texture,0,0);
  if (cVar1 == '\0') {
    local_28 = 0;
    local_20 = CONCAT44((float)(__this->fields).realHeight,(float)(__this->fields).realWidth);
    sprite = (UnityEngine_Sprite_o *)
             UnityEngine_Sprite__Create
                       (texture,&local_28,CONCAT44(DAT_182365e44,DAT_182365e44),DAT_1823666f8,0);
    Photo__SetPhoto(__this,sprite,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180366484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._6_OnPhotoLoaded.methodPtr)
              (__this,sprite,(__this->klass->vtable)._6_OnPhotoLoaded.method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803664a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._4_Load.methodPtr)(__this,(__this->klass->vtable)._4_Load.method);
  return;
}


// ==== Photo$$SetPhoto @ 1803664b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Photo__SetPhoto(Photo_o *__this,UnityEngine_Sprite_o *sprite,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2da3 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38acc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da3 = '\x01';
  }
  (__this->fields).sprite = sprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(sprite,0,0);
  pUVar1 = (__this->fields).photo;
  if (cVar2 == '\0') {
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,sprite,0);
      pUVar1 = (__this->fields).photo;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        local_28 = _DAT_182367630;
        uStack_20 = _UNK_182367638;
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                  (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
        pUVar1 = (__this->fields).photo;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          lVar3 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
          _local_res8 = CONCAT44((float)(__this->fields).height,(float)(__this->fields).width);
          if (lVar3 != 0) {
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cefc0 = pcVar4;
            }
            (*DAT_1826cefc0)(lVar3,&local_res8);
            return;
          }
        }
      }
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018036662e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._45_SetNativeSize.methodPtr)
              (pUVar1,(pUVar1->klass->vtable)._45_SetNativeSize.method);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Photo$$OnPhotoLoaded @ 180366660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Photo__OnPhotoLoaded(Photo_o *__this,UnityEngine_Sprite_o *sprite,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d46 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d46 = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onPhotoLoaded;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)sprite,Method_System_Action<Sprite>_Invoke__);
  }
  return;
}


