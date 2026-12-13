// ==== FrameWork.ABInfo$$get_RefCount @ 180275a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_ABInfo__get_RefCount(FrameWork_ABInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).refCount;
}


// ==== FrameWork.ABInfo$$set_RefCount @ 180275aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ABInfo__set_RefCount(FrameWork_ABInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).refCount = value;
  return;
}


// ==== FrameWork.ABInfo$$get_AssetsCache @ 180275ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_string__Object__o *
FrameWork_ABInfo__get_AssetsCache(FrameWork_ABInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._AssetsCache_k__BackingField;
}


// ==== FrameWork.ABInfo$$set_AssetsCache @ 180275ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ABInfo__set_AssetsCache
               (FrameWork_ABInfo_o *__this,
               System_Collections_Generic_Dictionary_string__Object__o *value,MethodInfo *method)

{
  (__this->fields)._AssetsCache_k__BackingField = value;
  return;
}


// ==== FrameWork.ABInfo$$.ctor @ 180275ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ABInfo___ctor
               (FrameWork_ABInfo_o *__this,System_String_o *name,UnityEngine_AssetBundle_o *ab,
               UnityEngine_Object_array *assets,bool isCommon,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  UnityEngine_Object_o *pUVar3;
  System_Collections_Generic_Dictionary_string__Object__o *pSVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c08f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f8 = '\x01';
  }
  (__this->fields)._Name_k__BackingField = name;
  (__this->fields)._AssetBundle_k__BackingField = ab;
  (__this->fields).refCount = 1;
  (__this->fields).isCommon = isCommon;
  pSVar4 = (System_Collections_Generic_Dictionary_string__Object__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
  if (pSVar4 != (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar2)(pSVar4,0,0,puVar2);
    (__this->fields)._AssetsCache_k__BackingField = pSVar4;
    if (assets != (UnityEngine_Object_array *)0x0) {
      while( true ) {
        uVar1 = (uint)assets->max_length;
        if ((int)uVar1 <= (int)uVar6) {
          return;
        }
        if (uVar1 <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar3 = assets->m_Items[(int)uVar6];
        pSVar4 = (__this->fields)._AssetsCache_k__BackingField;
        if (pUVar3 == (UnityEngine_Object_o *)0x0) break;
        uVar5 = UnityEngine_Object__get_name(pUVar3,0);
        if (pSVar4 == (System_Collections_Generic_Dictionary_string__Object__o *)0x0) break;
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_Object>_set_Item__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar4,uVar5,pUVar3,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<string,_Object>_set_Item__
                                            + 0x18) >> 8),1),puVar2);
        uVar6 = uVar6 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.ABInfo$$ContainsAsset @ 180275c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_ABInfo__ContainsAsset
               (FrameWork_ABInfo_o *__this,System_String_o *assetName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Object__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c090b == '\0') {
    puVar4 = (undefined4 *)(*(int *)(DAT_1826bf4b8 + 0xb8) + DAT_1826bf490);
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*puVar4,puVar4[1],&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c090b = '\x01';
  }
  pSVar1 = (__this->fields)._AssetsCache_k__BackingField;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<string,_Object>_ContainsKey__ + 0x18)
              + 0xc0) + 0x88);
  iVar3 = (*(code *)*puVar2)(pSVar1,assetName,puVar2);
  return -1 < iVar3;
}


// ==== FrameWork.ABInfo$$GetAsset @ 180275d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
FrameWork_ABInfo__GetAsset(FrameWork_ABInfo_o *__this,System_String_o *assetName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Object__o *pSVar1;
  bool bVar2;
  Il2CppObject *message;
  UnityEngine_Object_o *pUVar3;
  
  if (DAT_1826c0872 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0872 = '\x01';
  }
  bVar2 = FrameWork_ABInfo__ContainsAsset(__this,assetName,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar1 = (__this->fields)._AssetsCache_k__BackingField;
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar3 = (UnityEngine_Object_o *)
             System_Collections_Generic_Dictionary<object,_object>__get_Item
                       (pSVar1,assetName,
                        Method_System_Collections_Generic_Dictionary<string,_Object>_get_Item__);
    return pUVar3;
  }
  message = (Il2CppObject *)
            System_String__Concat
                      (STR_asset_is_not_find__bundle____2710b78,
                       (__this->fields)._Name_k__BackingField,STR___assetName____270fed0,assetName,0
                      );
  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Log__Error(message,(MethodInfo *)0x0);
  return (UnityEngine_Object_o *)0x0;
}


// ==== FrameWork.ABInfo$$Dispose @ 180275e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ABInfo__Dispose(FrameWork_ABInfo_o *__this,MethodInfo *method)

{
  UnityEngine_AssetBundle_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields)._AssetBundle_k__BackingField;
  (__this->fields)._AssetsCache_k__BackingField =
       (System_Collections_Generic_Dictionary_string__Object__o *)0x0;
  if (pUVar1 == (UnityEngine_AssetBundle_o *)0x0) {
    return;
  }
  if (DAT_1826d4dd0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AssetBundle::Unload(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AssetBundle::Unload(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4dd0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180275e55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4dd0)(pUVar1,1);
  return;
}


