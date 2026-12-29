#ifndef MYPYC_NATIVE_dank_mids_H
#define MYPYC_NATIVE_dank_mids_H
#include <Python.h>
#include <CPy.h>
#include "random/librt_random.h"
#include "strings/librt_strings.h"
#include "time/librt_time.h"
#include "vecs/librt_vecs.h"
#ifndef MYPYC_DECLARED_tuple_T3CIO
#define MYPYC_DECLARED_tuple_T3CIO
typedef struct tuple_T3CIO {
    char f0;
    CPyTagged f1;
    PyObject *f2;
} tuple_T3CIO;
#endif

#ifndef MYPYC_DECLARED_tuple_T3OOO
#define MYPYC_DECLARED_tuple_T3OOO
typedef struct tuple_T3OOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
} tuple_T3OOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2OO
#define MYPYC_DECLARED_tuple_T2OO
typedef struct tuple_T2OO {
    PyObject *f0;
    PyObject *f1;
} tuple_T2OO;
#endif

#ifndef MYPYC_DECLARED_tuple_T6OOOOOO
#define MYPYC_DECLARED_tuple_T6OOOOOO
typedef struct tuple_T6OOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
} tuple_T6OOOOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T3FIO
#define MYPYC_DECLARED_tuple_T3FIO
typedef struct tuple_T3FIO {
    double f0;
    CPyTagged f1;
    PyObject *f2;
} tuple_T3FIO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2II
#define MYPYC_DECLARED_tuple_T2II
typedef struct tuple_T2II {
    CPyTagged f0;
    CPyTagged f1;
} tuple_T2II;
#endif

#ifndef MYPYC_DECLARED_tuple_T1O
#define MYPYC_DECLARED_tuple_T1O
typedef struct tuple_T1O {
    PyObject *f0;
} tuple_T1O;
#endif

#ifndef MYPYC_DECLARED_tuple_T0
#define MYPYC_DECLARED_tuple_T0
typedef struct tuple_T0 {
    int empty_struct_error_flag;
} tuple_T0;
#endif

#ifndef MYPYC_DECLARED_tuple_T4CIOO
#define MYPYC_DECLARED_tuple_T4CIOO
typedef struct tuple_T4CIOO {
    char f0;
    CPyTagged f1;
    PyObject *f2;
    PyObject *f3;
} tuple_T4CIOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T4OOOO
#define MYPYC_DECLARED_tuple_T4OOOO
typedef struct tuple_T4OOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
} tuple_T4OOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T10OOOOOOOOOO
#define MYPYC_DECLARED_tuple_T10OOOOOOOOOO
typedef struct tuple_T10OOOOOOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
    PyObject *f6;
    PyObject *f7;
    PyObject *f8;
    PyObject *f9;
} tuple_T10OOOOOOOOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2OC
#define MYPYC_DECLARED_tuple_T2OC
typedef struct tuple_T2OC {
    PyObject *f0;
    char f1;
} tuple_T2OC;
#endif

#ifndef MYPYC_DECLARED_tuple_T2CO
#define MYPYC_DECLARED_tuple_T2CO
typedef struct tuple_T2CO {
    char f0;
    PyObject *f1;
} tuple_T2CO;
#endif

#ifndef MYPYC_DECLARED_tuple_T3IIO
#define MYPYC_DECLARED_tuple_T3IIO
typedef struct tuple_T3IIO {
    CPyTagged f0;
    CPyTagged f1;
    PyObject *f2;
} tuple_T3IIO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2IO
#define MYPYC_DECLARED_tuple_T2IO
typedef struct tuple_T2IO {
    CPyTagged f0;
    PyObject *f1;
} tuple_T2IO;
#endif

#ifndef MYPYC_DECLARED_tuple_T4OIOC
#define MYPYC_DECLARED_tuple_T4OIOC
typedef struct tuple_T4OIOC {
    PyObject *f0;
    CPyTagged f1;
    PyObject *f2;
    char f3;
} tuple_T4OIOC;
#endif

#ifndef MYPYC_DECLARED_tuple_T4OIOO
#define MYPYC_DECLARED_tuple_T4OIOO
typedef struct tuple_T4OIOO {
    PyObject *f0;
    CPyTagged f1;
    PyObject *f2;
    PyObject *f3;
} tuple_T4OIOO;
#endif

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_controller;
    PyObject *_multicalls;
    PyObject *_rpc_calls;
    char m__awaited;
    CPyTagged m__check_len;
} dank_mids____batch___DankBatchObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
} dank_mids____batch___coroutines_DankBatch_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    PyObject *m___mypyc_generator_frame_attribute__dank_mids____batch___coroutines_DankBatch_gen_self;
    int32_t m___mypyc_next_label__;
    CPyTagged m___mypyc_generator_frame_attribute__dank_mids____batch___coroutines_DankBatch_gen_check_len;
    CPyTagged m___mypyc_temp__3_dank_mids____batch___coroutines_DankBatch_gen_1;
    PyObject *m___mypyc_temp__2_dank_mids____batch___coroutines_DankBatch_gen_0;
    int64_t m___mypyc_temp__2_dank_mids____batch___coroutines_DankBatch_gen_1;
    PyObject *m___mypyc_temp__2_dank_mids____batch___coroutines_DankBatch_gen_2;
} dank_mids____batch___coroutines_DankBatch_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____demo_mode___DummyLoggerObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___BadResponseObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___EmptyBatchObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___ExecutionRevertedObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___OutOfGasObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___PayloadTooLargeObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___ExceedsMaxBatchSizeObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___DankMidsInternalErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___RateLimitErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___ChainstackRateLimitErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids____exceptions___QuiknodeRateLimitErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids____exceptions_____init___3_DankMidsClientResponseError_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_inner;
    PyObject *_outer;
    PyObject *_remove_external_waiter;
    PyObject *m__inner_done_callback;
    PyObject *m__outer_done_callback;
} dank_mids____tasks___shield_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids____tasks____inner_done_callback_shield_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids____tasks____outer_done_callback_shield_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    CPyTagged m__value;
    PyObject *m__lock;
} dank_mids____uid___UIDGeneratorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    double _max_rate;
    double _time_period;
    PyObject *m__event_loop;
    double m__rate_per_sec;
    double m__level;
    double m__last_check;
    PyObject *m__waker_handle;
    PyObject *m__waiters;
    PyObject *m__next_count;
} dank_mids____vendor___aiolimiter___src___aiolimiter___leakybucket___AsyncLimiterObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    uint32_t bitmap;
    PyObject *m___mypyc_generator_frame_attribute__self;
    double m___mypyc_generator_frame_attribute__amount;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__loop;
    PyObject *m___mypyc_temp__3_dank_mids____vendor___aiolimiter___src___aiolimiter___leakybucket___acquire_AsyncLimiter_gen_1;
} dank_mids____vendor___aiolimiter___src___aiolimiter___leakybucket___acquire_AsyncLimiter_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids____vendor___aiolimiter___src___aiolimiter___leakybucket_____aenter___3_AsyncLimiter_gen_0;
} dank_mids____vendor___aiolimiter___src___aiolimiter___leakybucket_____aenter___3_AsyncLimiter_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__exc_type;
    PyObject *m___mypyc_generator_frame_attribute__exc;
    PyObject *m___mypyc_generator_frame_attribute__tb;
    int32_t m___mypyc_next_label__;
} dank_mids____vendor___aiolimiter___src___aiolimiter___leakybucket_____aexit___3_AsyncLimiter_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_normalizers;
    PyObject *_types;
    vectorcallfunc vectorcall;
} dank_mids____web3___abi___FormatterObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_func;
    vectorcallfunc vectorcall;
} dank_mids____web3___abi___map_to_typed_dataObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_abi_type;
    PyObject *_data;
} dank_mids____web3___abi___ABITypedDataObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__normalizers;
    PyObject *m___mypyc_generator_frame_attribute__abis;
    int32_t m___mypyc_next_label__;
    CPyTagged m___mypyc_temp__3_dank_mids____web3___formatters___abi_request_formatters_gen_0;
    PyObject *m___mypyc_temp__2_dank_mids____web3___formatters___abi_request_formatters_gen_0;
    int64_t m___mypyc_temp__2_dank_mids____web3___formatters___abi_request_formatters_gen_1;
    PyObject *m___mypyc_temp__2_dank_mids____web3___formatters___abi_request_formatters_gen_2;
} dank_mids____web3___formatters___abi_request_formatters_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    char _connected;
    char _initialized;
    PyObject *_import_error;
} dank_mids___brownie_patch___BrowniePatchStatusObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_import_error;
    char _connected;
    char _initialized;
} dank_mids___brownie_patch____BrowniePatchStateObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch____abi_____init___3_FunctionABI_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch____abi___singleton_FunctionABI_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch___call_____mypyc_lambda__0_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch___call_____mypyc_lambda__1_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_w3;
    CPyTagged _len_inputs;
    PyObject *_get_request_data;
    PyObject *m___mypyc_generator_attribute__coroutine;
} dank_mids___brownie_patch___call____get_coroutine_fn_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_env__;
} dank_mids___brownie_patch___call___coroutine__get_coroutine_fn_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m___cpyfunction__;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch___call___coroutine__get_coroutine_fn_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__args;
    PyObject *m___mypyc_generator_frame_attribute__block_identifier;
    PyObject *m___mypyc_generator_frame_attribute__decimals;
    PyObject *m___mypyc_generator_frame_attribute__override;
    CPyTagged m___mypyc_generator_frame_attribute___attempt_number;
    int32_t m___mypyc_next_label__;
    char m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_0;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_1;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_2;
    PyObject *m___mypyc_generator_frame_attribute__data;
    char m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_4;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_5;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_6;
    PyObject *m___mypyc_generator_frame_attribute__output;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_8;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_9;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_10;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_11;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_12;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_13;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_14;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_15;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_16;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_17;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___coroutine_gen___3_137_18;
    PyObject *m___mypyc_temp__2_dank_mids___brownie_patch___call___coroutine_gen___3_137_0;
    PyObject *m___mypyc_temp__2_dank_mids___brownie_patch___call___coroutine_gen___3_137_1;
    PyObject *m___mypyc_temp__2_dank_mids___brownie_patch___call___coroutine_gen___3_137_2;
    PyObject *m___mypyc_temp__2_dank_mids___brownie_patch___call___coroutine_gen___3_137_3;
} dank_mids___brownie_patch___call___coroutine_gen___3_137Object;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__call;
    CPyTagged m___mypyc_generator_frame_attribute__len_inputs;
    PyObject *m___mypyc_generator_frame_attribute__get_request_data;
    PyObject *m___mypyc_generator_frame_attribute__args;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__data;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___encode_input_gen_1;
} dank_mids___brownie_patch___call___encode_input_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__call;
    PyObject *m___mypyc_generator_frame_attribute__data;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___decode_output_gen_0;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___brownie_patch___call___decode_output_gen_1;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___call___decode_output_gen_2;
} dank_mids___brownie_patch___call___decode_output_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__call;
    int32_t m___mypyc_next_label__;
} dank_mids___brownie_patch___call____request_data_no_args_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_call;
    PyObject *m___mypyc_generator_attribute__coroutine;
} dank_mids___brownie_patch___overloaded____patch_overloaded_method_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_env__;
} dank_mids___brownie_patch___overloaded___coroutine__patch_overloaded_method_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m___cpyfunction__;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch___overloaded___coroutine__patch_overloaded_method_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__args;
    PyObject *m___mypyc_generator_frame_attribute__block_identifier;
    PyObject *m___mypyc_generator_frame_attribute__decimals;
    PyObject *m___mypyc_generator_frame_attribute__override;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___overloaded___coroutine_gen___3_25_0;
} dank_mids___brownie_patch___overloaded___coroutine_gen___3_25Object;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch___types___coroutine_DankOverloadedMethod_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__args;
    PyObject *m___mypyc_generator_frame_attribute__block_identifier;
    PyObject *m___mypyc_generator_frame_attribute__decimals;
    PyObject *m___mypyc_generator_frame_attribute__override;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___brownie_patch___types___coroutine_DankOverloadedMethod_gen_0;
} dank_mids___brownie_patch___types___coroutine_DankOverloadedMethod_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___brownie_patch___types____add_fn_DankOverloadedMethod_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_multicalls;
} dank_mids___controller____EarlyStartHandoffObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t bitmap;
    PyObject *_pending_rpc_calls;
    PyObject *m__loop;
    PyObject *m__resolve_block_number;
    PyObject *_w3;
    CPyTagged _max_jsonrpc_batch_size;
    PyObject *_sync_w3;
    PyObject *_chain_id;
    PyObject *_client_version;
    PyObject *_request_type;
    double m__request_type_changed_ts;
    char _state_override_not_supported;
    PyObject *_endpoint;
    char m__sort_calls;
    char m__sort_response;
    CPyTagged m__instance;
    PyObject *_mc2;
    PyObject *_mc3;
    PyObject *_no_multicall;
    PyObject *m__latest_mc;
    PyObject *_eth_call_semaphores;
    PyObject *_batcher;
    PyObject *_call_uid;
    PyObject *_multicall_uid;
    PyObject *_request_uid;
    PyObject *_jsonrpc_batch_uid;
    PyObject *_pools_closed_lock;
    PyObject *_pending_eth_calls;
    vectorcallfunc vectorcall;
} dank_mids___controller___DankMiddlewareControllerObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_self;
} dank_mids___controller_____init___3_DankMiddlewareController_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___controller_____mypyc_lambda__0___3_init___3_DankMiddlewareController_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__method;
    PyObject *m___mypyc_generator_frame_attribute__params;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___controller_____call___3_DankMiddlewareController_gen_0;
} dank_mids___controller_____call___3_DankMiddlewareController_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__method;
    PyObject *m___mypyc_generator_frame_attribute__params;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___controller____request_partial_DankMiddlewareController_gen_0;
} dank_mids___controller____request_partial_DankMiddlewareController_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__method;
    PyObject *m___mypyc_generator_frame_attribute__params;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_0;
    PyObject *m___mypyc_generator_frame_attribute__tx;
    PyObject *m___mypyc_generator_frame_attribute__block;
    PyObject *m___mypyc_generator_frame_attribute__block_hash;
    char m___mypyc_generator_frame_attribute__canonical;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_5;
    char m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_6;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_7;
    PyObject *m___mypyc_generator_frame_attribute__request;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_9;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_10;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_11;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_12;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_13;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_14;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_15;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_16;
    PyObject *m___mypyc_temp__3_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_17;
    PyObject *m___mypyc_temp__2_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_0;
    PyObject *m___mypyc_temp__2_dank_mids___controller____dispatch_request_DankMiddlewareController_gen_1;
} dank_mids___controller____dispatch_request_DankMiddlewareController_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
} dank_mids___controller___make_request_DankMiddlewareController_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    PyObject *m___mypyc_generator_frame_attribute__dank_mids___controller___make_request_DankMiddlewareController_gen_self;
    PyObject *m___mypyc_generator_frame_attribute__dank_mids___controller___make_request_DankMiddlewareController_gen_method;
    PyObject *m___mypyc_generator_frame_attribute__dank_mids___controller___make_request_DankMiddlewareController_gen_params;
    PyObject *m___mypyc_generator_frame_attribute__dank_mids___controller___make_request_DankMiddlewareController_gen_request_id;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__dank_mids___controller___make_request_DankMiddlewareController_gen_request;
    PyObject *m___mypyc_temp__3_dank_mids___controller___make_request_DankMiddlewareController_gen_1;
} dank_mids___controller___make_request_DankMiddlewareController_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__multicalls;
    PyObject *m___mypyc_generator_frame_attribute__rpc_calls;
    PyObject *m___mypyc_generator_frame_attribute__batch;
    PyObject *m___mypyc_temp__3_dank_mids___controller___execute_batch_DankMiddlewareController_gen_3;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___controller___execute_batch_DankMiddlewareController_gen_4;
    PyObject *m___mypyc_temp__3_dank_mids___controller___execute_batch_DankMiddlewareController_gen_5;
} dank_mids___controller___execute_batch_DankMiddlewareController_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    uint32_t bitmap;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__calls;
    double m___mypyc_generator_frame_attribute__timeout;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__tasks;
    PyObject *m___mypyc_temp__3_dank_mids___controller___dispatch_pending_rpc_batch_and_wait_DankMiddlewareController_gen_1;
    PyObject *m___mypyc_temp__3_dank_mids___controller___dispatch_pending_rpc_batch_and_wait_DankMiddlewareController_gen_2;
} dank_mids___controller___dispatch_pending_rpc_batch_and_wait_DankMiddlewareController_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m__raw;
} dank_mids___helpers____codec___RawResponseObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__coros;
    PyObject *m___mypyc_generator_frame_attribute__name;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__tasks;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____gather___gatherish_gen_1;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____gather___gatherish_gen_2;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____gather___gatherish_gen_3;
    tuple_T3OOO m___mypyc_temp__3_dank_mids___helpers____gather___gatherish_gen_4;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____gather___gatherish_gen_5;
    PyObject *m___mypyc_temp__2_dank_mids___helpers____gather___gatherish_gen_0;
    PyObject *m___mypyc_temp__2_dank_mids___helpers____gather___gatherish_gen_1;
} dank_mids___helpers____gather___gatherish_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__task;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____gather____log_cancelled_error_gen_0;
} dank_mids___helpers____gather____log_cancelled_error_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____rate_limit_____mypyc_lambda__0_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_generator_attribute__endpoint;
    PyObject *m___mypyc_generator_attribute__caller_future;
    PyObject *m___mypyc_generator_attribute__caller_loop;
    PyObject *m___mypyc_generator_attribute__finish;
    PyObject *m___mypyc_generator_attribute__check;
} dank_mids___helpers____rate_limit___rate_limit_inactive_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__start_check;
    PyObject *m___mypyc_generator_frame_attribute__handle;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____rate_limit___rate_limit_inactive_gen_1;
} dank_mids___helpers____rate_limit___rate_limit_inactive_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____rate_limit___finish_rate_limit_inactive_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_env__;
} dank_mids___helpers____rate_limit___check_rate_limit_inactive_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m___cpyfunction__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____rate_limit___check_rate_limit_inactive_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____rate_limit___check_gen___3_62_0;
} dank_mids___helpers____rate_limit___check_gen___3_62Object;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____rate_limit___start_check_rate_limit_inactive_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_generator_attribute__endpoint;
    PyObject *m___mypyc_generator_attribute___rate_limit_tasks;
} dank_mids___helpers____rate_limit____rate_limit_inactive_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__discard;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____rate_limit____rate_limit_inactive_gen_0;
} dank_mids___helpers____rate_limit____rate_limit_inactive_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____rate_limit___discard__rate_limit_inactive_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__endpoint;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__yield_to_loop;
    PyObject *m___mypyc_generator_frame_attribute__waiters;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____rate_limit_____rate_limit_inactive_gen_2;
    CPyTagged m___mypyc_temp__3_dank_mids___helpers____rate_limit_____rate_limit_inactive_gen_3;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____rate_limit_____rate_limit_inactive_gen_4;
} dank_mids___helpers____rate_limit_____rate_limit_inactive_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester_____init___3_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester___run_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester___session_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_generator_attribute__self;
    PyObject *m___mypyc_generator_attribute__endpoint;
    PyObject *m___mypyc_generator_attribute__args;
    PyObject *m___mypyc_generator_attribute__loads;
    PyObject *m___mypyc_generator_attribute__kwargs;
} dank_mids___helpers____requester___post_HTTPRequesterThread_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester___post_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__request;
    PyObject *m___mypyc_generator_frame_attribute__operation;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____requester___post_HTTPRequesterThread_gen_1;
} dank_mids___helpers____requester___post_HTTPRequesterThread_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_env__;
} dank_mids___helpers____requester___request_post_HTTPRequesterThread_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m___cpyfunction__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester___request_post_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____requester___request_gen___3_68_0;
} dank_mids___helpers____requester___request_gen___3_68Object;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester_____mypyc_lambda__0_post_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester____schedule_active_post_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester____remove_active_post_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester____active_post_count_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester____has_active_posts_HTTPRequesterThread_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    char _has_active_posts;
    PyObject *_requester;
    PyObject *m___mypyc_generator_attribute__close_session;
} dank_mids___helpers____requester___shutdown_http_requester_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_env__;
} dank_mids___helpers____requester___close_session_shutdown_http_requester_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    PyObject *m___cpyfunction__;
    vectorcallfunc vectorcall;
} dank_mids___helpers____requester___close_session_shutdown_http_requester_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_env__;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____requester___close_session_gen___3_112_0;
    PyObject *m___mypyc_temp__3_dank_mids___helpers____requester___close_session_gen___3_112_1;
} dank_mids___helpers____requester___close_session_gen___3_112Object;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    CPyTagged _attempts;
    PyObject *_max_attempts;
} dank_mids___helpers____retry_mechanics___RetryBudgetObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t bitmap;
    PyObject *_action;
    CPyTagged _attempt;
    double _delay;
} dank_mids___helpers____retry_mechanics___RetryDecisionObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m__refs;
} dank_mids___helpers____weaklist___WeakListObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    CPyTagged m___mypyc_temp__3_dank_mids___helpers____weaklist_____iter___3_WeakList_gen_0;
    PyObject *m___mypyc_temp__2_dank_mids___helpers____weaklist_____iter___3_WeakList_gen_0;
    int64_t m___mypyc_temp__2_dank_mids___helpers____weaklist_____iter___3_WeakList_gen_1;
    PyObject *m___mypyc_temp__2_dank_mids___helpers____weaklist_____iter___3_WeakList_gen_2;
} dank_mids___helpers____weaklist_____iter___3_WeakList_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_self;
    CPyTagged _key;
    PyObject *m__gc_callback;
} dank_mids___helpers____weaklist____make_ref_WeakList_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    CPyTagged _key;
    vectorcallfunc vectorcall;
} dank_mids___helpers____weaklist____gc_callback__make_ref_WeakList_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____init___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____hash___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____eq___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____setattr___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____delattr___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____getitem___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____iter___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____len___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing_____repr___3_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing____repr_pretty__AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing___recursive_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing___keys_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing___values_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___helpers___hashing___items_AttributeDict_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_func;
    PyObject *_cache;
    PyObject *_cache_miss;
    PyObject *_lru_cache_lite_wrap;
} dank_mids___helpers___lru_cache___lru_cache_lite_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___helpers___lru_cache___lru_cache_lite_wrap_lru_cache_lite_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_func;
    PyObject *_cache;
    PyObject *_lru_cache_lite_wrap;
} dank_mids___helpers___lru_cache___lru_cache_lite_nonull_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___helpers___lru_cache___lru_cache_lite_wrap_lru_cache_lite_nonull_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m__lock;
    PyObject *m__owner;
    CPyTagged m__count;
    PyObject *m__name;
} dank_mids___lock___AlertingRLockObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m__loop;
    PyObject *m__waiters;
    char m__locked;
} dank_mids___lock___LockObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_dank_mids___lock_____aenter___3_Lock_gen_0;
} dank_mids___lock_____aenter___3_Lock_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__t;
    PyObject *m___mypyc_generator_frame_attribute__v;
    PyObject *m___mypyc_generator_frame_attribute__tb;
    int32_t m___mypyc_next_label__;
} dank_mids___lock_____aexit___3_Lock_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__fut;
    PyObject *m___mypyc_temp__3_dank_mids___lock___acquire_Lock_gen_1;
} dank_mids___lock___acquire_Lock_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_name;
    CPyTagged _level;
    PyObject *_parent;
    char _propagate;
    PyObject *_handlers;
    char _disabled;
    PyObject *m__cache;
} dank_mids___logging___CLoggerObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    int32_t m___mypyc_next_label__;
} dank_mids___logging___use_c_logger_class_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___middleware_____init___3_DankMiddleware_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___middleware_____hash___3_DankMiddleware_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} dank_mids___middleware___async_wrap_make_request_DankMiddleware_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__make_request;
    int32_t m___mypyc_next_label__;
} dank_mids___middleware___async_wrap_make_request_DankMiddleware_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_name;
    CPyTagged _level;
    PyObject *_parent;
    char _propagate;
    PyObject *_handlers;
    char _disabled;
    PyObject *m__cache;
    PyObject *m__daemon;
} dank_mids___stats____StatsLoggerObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_errd_batches;
    PyObject *_durations;
    PyObject *_types;
    PyObject *_event_loop_times;
    PyObject *_validation_errors;
    CPyTagged _retry_total;
    PyObject *_retry_counts;
    PyObject *_retry_error_counts;
    PyObject *_retry_events;
    PyObject *_retry_delays;
} dank_mids___stats____CollectorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids___stats____WriterObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} dank_mids___stats____SentryExporterObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    uint32_t bitmap;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    double m___mypyc_generator_frame_attribute__start;
    double m___mypyc_generator_frame_attribute__time_since_notified;
    PyObject *m___mypyc_temp__3_dank_mids___stats____stats_daemon__StatsLogger_gen_2;
} dank_mids___stats____stats_daemon__StatsLogger_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
} dank_mids___stats_____init___3__Collector_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___stats_____mypyc_lambda__0___3_init___3__Collector_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} dank_mids___stats_____mypyc_lambda__1___3_init___3__Collector_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    CPyTagged m__capacity;
    CPyTagged m__count;
    CPyTagged m__index;
    double m__total;
    VecFloat m__values;
} dank_mids___stats____float_moving_average___FloatMovingAverageObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    VecFloat m___mypyc_generator_frame_attribute__values;
    CPyTagged m___mypyc_generator_frame_attribute__count;
    CPyTagged m___mypyc_generator_frame_attribute__capacity;
    CPyTagged m___mypyc_temp__3_dank_mids___stats____float_moving_average_____iter___3_FloatMovingAverage_gen_3;
    CPyTagged m___mypyc_generator_frame_attribute__start;
    CPyTagged m___mypyc_temp__3_dank_mids___stats____float_moving_average_____iter___3_FloatMovingAverage_gen_5;
    CPyTagged m___mypyc_temp__3_dank_mids___stats____float_moving_average_____iter___3_FloatMovingAverage_gen_6;
} dank_mids___stats____float_moving_average_____iter___3_FloatMovingAverage_genObject;

#endif
