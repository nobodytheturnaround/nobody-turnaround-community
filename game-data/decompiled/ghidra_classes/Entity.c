// ==== Entity$$System.IDisposable.Dispose @ 180ac5b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Entity__System_IDisposable_Dispose(Entity_o *__this,MethodInfo *method)

{
  UnityEngine_AddressableAssets_AddressablesImpl_o *pUVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar2;
  undefined8 uVar3;
  longlong lVar4;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c5944 == '\0') {
    local_38 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e594 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5944 = '\x01';
  }
  pUVar2 = (__this->fields).handler.fields.m_InternalOp;
  uVar3 = *(undefined8 *)&(__this->fields).handler.fields.m_Version;
  if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_AddressableAssets_Addressables_TypeInfo);
  }
  lVar4 = Method_UnityEngine_AddressableAssets_Addressables_Release<Sprite>__;
  if (DAT_1826d5590 == '\0') {
    local_38 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1050 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1054 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5590 = '\x01';
  }
  if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_AddressableAssets_Addressables_TypeInfo);
  }
  pUVar1 = UnityEngine_AddressableAssets_Addressables_TypeInfo->static_fields->m_Addressables;
  if (pUVar1 == (UnityEngine_AddressableAssets_AddressablesImpl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = pUVar2;
  uStack_30 = uVar3;
  (**(code **)**(undefined8 **)(lVar4 + 0x30))
            (pUVar1,&local_38,(undefined8 *)**(undefined8 **)(lVar4 + 0x30));
  return;
}


