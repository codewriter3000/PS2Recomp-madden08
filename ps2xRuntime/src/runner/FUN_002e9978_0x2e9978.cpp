#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_002e9978
// Address: 0x2e9978 - 0x2e9e0c
void FUN_002e9978_0x2e9978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9978_0x2e9978");
#endif

    switch (ctx->pc) {
        case 0x2e9978u: goto label_2e9978;
        case 0x2e997cu: goto label_2e997c;
        case 0x2e9980u: goto label_2e9980;
        case 0x2e9984u: goto label_2e9984;
        case 0x2e9988u: goto label_2e9988;
        case 0x2e998cu: goto label_2e998c;
        case 0x2e9990u: goto label_2e9990;
        case 0x2e9994u: goto label_2e9994;
        case 0x2e9998u: goto label_2e9998;
        case 0x2e999cu: goto label_2e999c;
        case 0x2e99a0u: goto label_2e99a0;
        case 0x2e99a4u: goto label_2e99a4;
        case 0x2e99a8u: goto label_2e99a8;
        case 0x2e99acu: goto label_2e99ac;
        case 0x2e99b0u: goto label_2e99b0;
        case 0x2e99b4u: goto label_2e99b4;
        case 0x2e99b8u: goto label_2e99b8;
        case 0x2e99bcu: goto label_2e99bc;
        case 0x2e99c0u: goto label_2e99c0;
        case 0x2e99c4u: goto label_2e99c4;
        case 0x2e99c8u: goto label_2e99c8;
        case 0x2e99ccu: goto label_2e99cc;
        case 0x2e99d0u: goto label_2e99d0;
        case 0x2e99d4u: goto label_2e99d4;
        case 0x2e99d8u: goto label_2e99d8;
        case 0x2e99dcu: goto label_2e99dc;
        case 0x2e99e0u: goto label_2e99e0;
        case 0x2e99e4u: goto label_2e99e4;
        case 0x2e99e8u: goto label_2e99e8;
        case 0x2e99ecu: goto label_2e99ec;
        case 0x2e99f0u: goto label_2e99f0;
        case 0x2e99f4u: goto label_2e99f4;
        case 0x2e99f8u: goto label_2e99f8;
        case 0x2e99fcu: goto label_2e99fc;
        case 0x2e9a00u: goto label_2e9a00;
        case 0x2e9a04u: goto label_2e9a04;
        case 0x2e9a08u: goto label_2e9a08;
        case 0x2e9a0cu: goto label_2e9a0c;
        case 0x2e9a10u: goto label_2e9a10;
        case 0x2e9a14u: goto label_2e9a14;
        case 0x2e9a18u: goto label_2e9a18;
        case 0x2e9a1cu: goto label_2e9a1c;
        case 0x2e9a20u: goto label_2e9a20;
        case 0x2e9a24u: goto label_2e9a24;
        case 0x2e9a28u: goto label_2e9a28;
        case 0x2e9a2cu: goto label_2e9a2c;
        case 0x2e9a30u: goto label_2e9a30;
        case 0x2e9a34u: goto label_2e9a34;
        case 0x2e9a38u: goto label_2e9a38;
        case 0x2e9a3cu: goto label_2e9a3c;
        case 0x2e9a40u: goto label_2e9a40;
        case 0x2e9a44u: goto label_2e9a44;
        case 0x2e9a48u: goto label_2e9a48;
        case 0x2e9a4cu: goto label_2e9a4c;
        case 0x2e9a50u: goto label_2e9a50;
        case 0x2e9a54u: goto label_2e9a54;
        case 0x2e9a58u: goto label_2e9a58;
        case 0x2e9a5cu: goto label_2e9a5c;
        case 0x2e9a60u: goto label_2e9a60;
        case 0x2e9a64u: goto label_2e9a64;
        case 0x2e9a68u: goto label_2e9a68;
        case 0x2e9a6cu: goto label_2e9a6c;
        case 0x2e9a70u: goto label_2e9a70;
        case 0x2e9a74u: goto label_2e9a74;
        case 0x2e9a78u: goto label_2e9a78;
        case 0x2e9a7cu: goto label_2e9a7c;
        case 0x2e9a80u: goto label_2e9a80;
        case 0x2e9a84u: goto label_2e9a84;
        case 0x2e9a88u: goto label_2e9a88;
        case 0x2e9a8cu: goto label_2e9a8c;
        case 0x2e9a90u: goto label_2e9a90;
        case 0x2e9a94u: goto label_2e9a94;
        case 0x2e9a98u: goto label_2e9a98;
        case 0x2e9a9cu: goto label_2e9a9c;
        case 0x2e9aa0u: goto label_2e9aa0;
        case 0x2e9aa4u: goto label_2e9aa4;
        case 0x2e9aa8u: goto label_2e9aa8;
        case 0x2e9aacu: goto label_2e9aac;
        case 0x2e9ab0u: goto label_2e9ab0;
        case 0x2e9ab4u: goto label_2e9ab4;
        case 0x2e9ab8u: goto label_2e9ab8;
        case 0x2e9abcu: goto label_2e9abc;
        case 0x2e9ac0u: goto label_2e9ac0;
        case 0x2e9ac4u: goto label_2e9ac4;
        case 0x2e9ac8u: goto label_2e9ac8;
        case 0x2e9accu: goto label_2e9acc;
        case 0x2e9ad0u: goto label_2e9ad0;
        case 0x2e9ad4u: goto label_2e9ad4;
        case 0x2e9ad8u: goto label_2e9ad8;
        case 0x2e9adcu: goto label_2e9adc;
        case 0x2e9ae0u: goto label_2e9ae0;
        case 0x2e9ae4u: goto label_2e9ae4;
        case 0x2e9ae8u: goto label_2e9ae8;
        case 0x2e9aecu: goto label_2e9aec;
        case 0x2e9af0u: goto label_2e9af0;
        case 0x2e9af4u: goto label_2e9af4;
        case 0x2e9af8u: goto label_2e9af8;
        case 0x2e9afcu: goto label_2e9afc;
        case 0x2e9b00u: goto label_2e9b00;
        case 0x2e9b04u: goto label_2e9b04;
        case 0x2e9b08u: goto label_2e9b08;
        case 0x2e9b0cu: goto label_2e9b0c;
        case 0x2e9b10u: goto label_2e9b10;
        case 0x2e9b14u: goto label_2e9b14;
        case 0x2e9b18u: goto label_2e9b18;
        case 0x2e9b1cu: goto label_2e9b1c;
        case 0x2e9b20u: goto label_2e9b20;
        case 0x2e9b24u: goto label_2e9b24;
        case 0x2e9b28u: goto label_2e9b28;
        case 0x2e9b2cu: goto label_2e9b2c;
        case 0x2e9b30u: goto label_2e9b30;
        case 0x2e9b34u: goto label_2e9b34;
        case 0x2e9b38u: goto label_2e9b38;
        case 0x2e9b3cu: goto label_2e9b3c;
        case 0x2e9b40u: goto label_2e9b40;
        case 0x2e9b44u: goto label_2e9b44;
        case 0x2e9b48u: goto label_2e9b48;
        case 0x2e9b4cu: goto label_2e9b4c;
        case 0x2e9b50u: goto label_2e9b50;
        case 0x2e9b54u: goto label_2e9b54;
        case 0x2e9b58u: goto label_2e9b58;
        case 0x2e9b5cu: goto label_2e9b5c;
        case 0x2e9b60u: goto label_2e9b60;
        case 0x2e9b64u: goto label_2e9b64;
        case 0x2e9b68u: goto label_2e9b68;
        case 0x2e9b6cu: goto label_2e9b6c;
        case 0x2e9b70u: goto label_2e9b70;
        case 0x2e9b74u: goto label_2e9b74;
        case 0x2e9b78u: goto label_2e9b78;
        case 0x2e9b7cu: goto label_2e9b7c;
        case 0x2e9b80u: goto label_2e9b80;
        case 0x2e9b84u: goto label_2e9b84;
        case 0x2e9b88u: goto label_2e9b88;
        case 0x2e9b8cu: goto label_2e9b8c;
        case 0x2e9b90u: goto label_2e9b90;
        case 0x2e9b94u: goto label_2e9b94;
        case 0x2e9b98u: goto label_2e9b98;
        case 0x2e9b9cu: goto label_2e9b9c;
        case 0x2e9ba0u: goto label_2e9ba0;
        case 0x2e9ba4u: goto label_2e9ba4;
        case 0x2e9ba8u: goto label_2e9ba8;
        case 0x2e9bacu: goto label_2e9bac;
        case 0x2e9bb0u: goto label_2e9bb0;
        case 0x2e9bb4u: goto label_2e9bb4;
        case 0x2e9bb8u: goto label_2e9bb8;
        case 0x2e9bbcu: goto label_2e9bbc;
        case 0x2e9bc0u: goto label_2e9bc0;
        case 0x2e9bc4u: goto label_2e9bc4;
        case 0x2e9bc8u: goto label_2e9bc8;
        case 0x2e9bccu: goto label_2e9bcc;
        case 0x2e9bd0u: goto label_2e9bd0;
        case 0x2e9bd4u: goto label_2e9bd4;
        case 0x2e9bd8u: goto label_2e9bd8;
        case 0x2e9bdcu: goto label_2e9bdc;
        case 0x2e9be0u: goto label_2e9be0;
        case 0x2e9be4u: goto label_2e9be4;
        case 0x2e9be8u: goto label_2e9be8;
        case 0x2e9becu: goto label_2e9bec;
        case 0x2e9bf0u: goto label_2e9bf0;
        case 0x2e9bf4u: goto label_2e9bf4;
        case 0x2e9bf8u: goto label_2e9bf8;
        case 0x2e9bfcu: goto label_2e9bfc;
        case 0x2e9c00u: goto label_2e9c00;
        case 0x2e9c04u: goto label_2e9c04;
        case 0x2e9c08u: goto label_2e9c08;
        case 0x2e9c0cu: goto label_2e9c0c;
        case 0x2e9c10u: goto label_2e9c10;
        case 0x2e9c14u: goto label_2e9c14;
        case 0x2e9c18u: goto label_2e9c18;
        case 0x2e9c1cu: goto label_2e9c1c;
        case 0x2e9c20u: goto label_2e9c20;
        case 0x2e9c24u: goto label_2e9c24;
        case 0x2e9c28u: goto label_2e9c28;
        case 0x2e9c2cu: goto label_2e9c2c;
        case 0x2e9c30u: goto label_2e9c30;
        case 0x2e9c34u: goto label_2e9c34;
        case 0x2e9c38u: goto label_2e9c38;
        case 0x2e9c3cu: goto label_2e9c3c;
        case 0x2e9c40u: goto label_2e9c40;
        case 0x2e9c44u: goto label_2e9c44;
        case 0x2e9c48u: goto label_2e9c48;
        case 0x2e9c4cu: goto label_2e9c4c;
        case 0x2e9c50u: goto label_2e9c50;
        case 0x2e9c54u: goto label_2e9c54;
        case 0x2e9c58u: goto label_2e9c58;
        case 0x2e9c5cu: goto label_2e9c5c;
        case 0x2e9c60u: goto label_2e9c60;
        case 0x2e9c64u: goto label_2e9c64;
        case 0x2e9c68u: goto label_2e9c68;
        case 0x2e9c6cu: goto label_2e9c6c;
        case 0x2e9c70u: goto label_2e9c70;
        case 0x2e9c74u: goto label_2e9c74;
        case 0x2e9c78u: goto label_2e9c78;
        case 0x2e9c7cu: goto label_2e9c7c;
        case 0x2e9c80u: goto label_2e9c80;
        case 0x2e9c84u: goto label_2e9c84;
        case 0x2e9c88u: goto label_2e9c88;
        case 0x2e9c8cu: goto label_2e9c8c;
        case 0x2e9c90u: goto label_2e9c90;
        case 0x2e9c94u: goto label_2e9c94;
        case 0x2e9c98u: goto label_2e9c98;
        case 0x2e9c9cu: goto label_2e9c9c;
        case 0x2e9ca0u: goto label_2e9ca0;
        case 0x2e9ca4u: goto label_2e9ca4;
        case 0x2e9ca8u: goto label_2e9ca8;
        case 0x2e9cacu: goto label_2e9cac;
        case 0x2e9cb0u: goto label_2e9cb0;
        case 0x2e9cb4u: goto label_2e9cb4;
        case 0x2e9cb8u: goto label_2e9cb8;
        case 0x2e9cbcu: goto label_2e9cbc;
        case 0x2e9cc0u: goto label_2e9cc0;
        case 0x2e9cc4u: goto label_2e9cc4;
        case 0x2e9cc8u: goto label_2e9cc8;
        case 0x2e9cccu: goto label_2e9ccc;
        case 0x2e9cd0u: goto label_2e9cd0;
        case 0x2e9cd4u: goto label_2e9cd4;
        case 0x2e9cd8u: goto label_2e9cd8;
        case 0x2e9cdcu: goto label_2e9cdc;
        case 0x2e9ce0u: goto label_2e9ce0;
        case 0x2e9ce4u: goto label_2e9ce4;
        case 0x2e9ce8u: goto label_2e9ce8;
        case 0x2e9cecu: goto label_2e9cec;
        case 0x2e9cf0u: goto label_2e9cf0;
        case 0x2e9cf4u: goto label_2e9cf4;
        case 0x2e9cf8u: goto label_2e9cf8;
        case 0x2e9cfcu: goto label_2e9cfc;
        case 0x2e9d00u: goto label_2e9d00;
        case 0x2e9d04u: goto label_2e9d04;
        case 0x2e9d08u: goto label_2e9d08;
        case 0x2e9d0cu: goto label_2e9d0c;
        case 0x2e9d10u: goto label_2e9d10;
        case 0x2e9d14u: goto label_2e9d14;
        case 0x2e9d18u: goto label_2e9d18;
        case 0x2e9d1cu: goto label_2e9d1c;
        case 0x2e9d20u: goto label_2e9d20;
        case 0x2e9d24u: goto label_2e9d24;
        case 0x2e9d28u: goto label_2e9d28;
        case 0x2e9d2cu: goto label_2e9d2c;
        case 0x2e9d30u: goto label_2e9d30;
        case 0x2e9d34u: goto label_2e9d34;
        case 0x2e9d38u: goto label_2e9d38;
        case 0x2e9d3cu: goto label_2e9d3c;
        case 0x2e9d40u: goto label_2e9d40;
        case 0x2e9d44u: goto label_2e9d44;
        case 0x2e9d48u: goto label_2e9d48;
        case 0x2e9d4cu: goto label_2e9d4c;
        case 0x2e9d50u: goto label_2e9d50;
        case 0x2e9d54u: goto label_2e9d54;
        case 0x2e9d58u: goto label_2e9d58;
        case 0x2e9d5cu: goto label_2e9d5c;
        case 0x2e9d60u: goto label_2e9d60;
        case 0x2e9d64u: goto label_2e9d64;
        case 0x2e9d68u: goto label_2e9d68;
        case 0x2e9d6cu: goto label_2e9d6c;
        case 0x2e9d70u: goto label_2e9d70;
        case 0x2e9d74u: goto label_2e9d74;
        case 0x2e9d78u: goto label_2e9d78;
        case 0x2e9d7cu: goto label_2e9d7c;
        case 0x2e9d80u: goto label_2e9d80;
        case 0x2e9d84u: goto label_2e9d84;
        case 0x2e9d88u: goto label_2e9d88;
        case 0x2e9d8cu: goto label_2e9d8c;
        case 0x2e9d90u: goto label_2e9d90;
        case 0x2e9d94u: goto label_2e9d94;
        case 0x2e9d98u: goto label_2e9d98;
        case 0x2e9d9cu: goto label_2e9d9c;
        case 0x2e9da0u: goto label_2e9da0;
        case 0x2e9da4u: goto label_2e9da4;
        case 0x2e9da8u: goto label_2e9da8;
        case 0x2e9dacu: goto label_2e9dac;
        case 0x2e9db0u: goto label_2e9db0;
        case 0x2e9db4u: goto label_2e9db4;
        case 0x2e9db8u: goto label_2e9db8;
        case 0x2e9dbcu: goto label_2e9dbc;
        case 0x2e9dc0u: goto label_2e9dc0;
        case 0x2e9dc4u: goto label_2e9dc4;
        case 0x2e9dc8u: goto label_2e9dc8;
        case 0x2e9dccu: goto label_2e9dcc;
        case 0x2e9dd0u: goto label_2e9dd0;
        case 0x2e9dd4u: goto label_2e9dd4;
        case 0x2e9dd8u: goto label_2e9dd8;
        case 0x2e9ddcu: goto label_2e9ddc;
        case 0x2e9de0u: goto label_2e9de0;
        case 0x2e9de4u: goto label_2e9de4;
        case 0x2e9de8u: goto label_2e9de8;
        case 0x2e9decu: goto label_2e9dec;
        case 0x2e9df0u: goto label_2e9df0;
        case 0x2e9df4u: goto label_2e9df4;
        case 0x2e9df8u: goto label_2e9df8;
        case 0x2e9dfcu: goto label_2e9dfc;
        case 0x2e9e00u: goto label_2e9e00;
        case 0x2e9e04u: goto label_2e9e04;
        case 0x2e9e08u: goto label_2e9e08;
        default: break;
    }

    ctx->pc = 0x2e9978u;

label_2e9978:
    // 0x2e9978: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2e9978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2e997c:
    // 0x2e997c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2e997cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2e9980:
    // 0x2e9980: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2e9980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2e9984:
    // 0x2e9984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e9984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e9988:
    // 0x2e9988: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2e9988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2e998c:
    // 0x2e998c: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x2e998cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_2e9990:
    // 0x2e9990: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2e9990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2e9994:
    // 0x2e9994: 0x26532cc8  addiu       $s3, $s2, 0x2CC8
    ctx->pc = 0x2e9994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 11464));
label_2e9998:
    // 0x2e9998: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e9998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e999c:
    // 0x2e999c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2e999cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e99a0:
    // 0x2e99a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2e99a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2e99a4:
    // 0x2e99a4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2e99a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e99a8:
    // 0x2e99a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e99a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2e99ac:
    // 0x2e99ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2e99acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e99b0:
    // 0x2e99b0: 0x96462cc8  lhu         $a2, 0x2CC8($s2)
    ctx->pc = 0x2e99b0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 11464)));
label_2e99b4:
    // 0x2e99b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e99b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e99b8:
    // 0x2e99b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e99b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e99bc:
    // 0x2e99bc: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2e99bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
label_2e99c0:
    // 0x2e99c0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e99c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e99c4:
    // 0x2e99c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e99c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e99c8:
    // 0x2e99c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e99c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e99cc:
    // 0x2e99cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e99ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e99d0:
    // 0x2e99d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e99d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e99d4:
    // 0x2e99d4: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e99d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e99d8:
    // 0x2e99d8: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e99d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e99dc:
    // 0x2e99dc: 0xa6462cc8  sh          $a2, 0x2CC8($s2)
    ctx->pc = 0x2e99dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11464), (uint16_t)GPR_U32(ctx, 6));
label_2e99e0:
    // 0x2e99e0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x2e99e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_2e99e4:
    // 0x2e99e4: 0xc0c5c68  jal         func_3171A0
label_2e99e8:
    if (ctx->pc == 0x2E99E8u) {
        ctx->pc = 0x2E99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E99E4u;
        // 0x2e99e8: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E99ECu;
        goto label_2e99ec;
    }
    ctx->pc = 0x2E99E4u;
    SET_GPR_U32(ctx, 31, 0x2E99ECu);
    ctx->pc = 0x2E99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E99E4u;
    // 0x2e99e8: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E99E4u, 0x2E99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E99ECu;
label_2e99ec:
    // 0x2e99ec: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e99ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e99f0:
    // 0x2e99f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e99f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e99f4:
    // 0x2e99f4: 0xc0b79cc  jal         func_2DE730
label_2e99f8:
    if (ctx->pc == 0x2E99F8u) {
        ctx->pc = 0x2E99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E99F4u;
        // 0x2e99f8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E99FCu;
        goto label_2e99fc;
    }
    ctx->pc = 0x2E99F4u;
    SET_GPR_U32(ctx, 31, 0x2E99FCu);
    ctx->pc = 0x2E99F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E99F4u;
    // 0x2e99f8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE730u, 0x2E99F4u, 0x2E99FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E99FCu;
label_2e99fc:
    // 0x2e99fc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_2e9a00:
    if (ctx->pc == 0x2E9A00u) {
        ctx->pc = 0x2E9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E99FCu;
        // 0x2e9a00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A04u;
        goto label_2e9a04;
    }
    ctx->pc = 0x2E99FCu;
    {
        const bool branch_taken_0x2e99fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E99FCu;
        // 0x2e9a00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e99fc) {
            ctx->pc = 0x2E9A2Cu;
            goto label_2e9a2c;
        }
    }
    ctx->pc = 0x2E9A04u;
label_2e9a04:
    // 0x2e9a04: 0xc0c5c68  jal         func_3171A0
label_2e9a08:
    if (ctx->pc == 0x2E9A08u) {
        ctx->pc = 0x2E9A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A04u;
        // 0x2e9a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A0Cu;
        goto label_2e9a0c;
    }
    ctx->pc = 0x2E9A04u;
    SET_GPR_U32(ctx, 31, 0x2E9A0Cu);
    ctx->pc = 0x2E9A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9A04u;
    // 0x2e9a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E9A04u, 0x2E9A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9A0Cu;
label_2e9a0c:
    // 0x2e9a0c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e9a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9a10:
    // 0x2e9a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e9a14:
    // 0x2e9a14: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2e9a14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9a18:
    // 0x2e9a18: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2e9a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2e9a1c:
    // 0x2e9a1c: 0xc0b79de  jal         func_2DE778
label_2e9a20:
    if (ctx->pc == 0x2E9A20u) {
        ctx->pc = 0x2E9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A1Cu;
        // 0x2e9a20: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A24u;
        goto label_2e9a24;
    }
    ctx->pc = 0x2E9A1Cu;
    SET_GPR_U32(ctx, 31, 0x2E9A24u);
    ctx->pc = 0x2E9A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9A1Cu;
    // 0x2e9a20: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE778u, 0x2E9A1Cu, 0x2E9A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9A24u;
label_2e9a24:
    // 0x2e9a24: 0x100000c5  b           . + 4 + (0xC5 << 2)
label_2e9a28:
    if (ctx->pc == 0x2E9A28u) {
        ctx->pc = 0x2E9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A24u;
        // 0x2e9a28: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A2Cu;
        goto label_2e9a2c;
    }
    ctx->pc = 0x2E9A24u;
    {
        const bool branch_taken_0x2e9a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A24u;
        // 0x2e9a28: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a24) {
            ctx->pc = 0x2E9D3Cu;
            goto label_2e9d3c;
        }
    }
    ctx->pc = 0x2E9A2Cu;
label_2e9a2c:
    // 0x2e9a2c: 0x96422cc8  lhu         $v0, 0x2CC8($s2)
    ctx->pc = 0x2e9a2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 11464)));
label_2e9a30:
    // 0x2e9a30: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e9a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9a34:
    // 0x2e9a34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e9a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e9a38:
    // 0x2e9a38: 0x94660002  lhu         $a2, 0x2($v1)
    ctx->pc = 0x2e9a38u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2e9a3c:
    // 0x2e9a3c: 0xa6422cc8  sh          $v0, 0x2CC8($s2)
    ctx->pc = 0x2e9a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e9a40:
    // 0x2e9a40: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
label_2e9a44:
    if (ctx->pc == 0x2E9A44u) {
        ctx->pc = 0x2E9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A40u;
        // 0x2e9a44: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A48u;
        goto label_2e9a48;
    }
    ctx->pc = 0x2E9A40u;
    {
        const bool branch_taken_0x2e9a40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A40u;
        // 0x2e9a44: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a40) {
            ctx->pc = 0x2E9AB4u;
            goto label_2e9ab4;
        }
    }
    ctx->pc = 0x2E9A48u;
label_2e9a48:
    // 0x2e9a48: 0x24670008  addiu       $a3, $v1, 0x8
    ctx->pc = 0x2e9a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2e9a4c:
    // 0x2e9a4c: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2e9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2e9a50:
    // 0x2e9a50: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x2e9a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_2e9a54:
    // 0x2e9a54: 0x8045ffff  lb          $a1, -0x1($v0)
    ctx->pc = 0x2e9a54u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_2e9a58:
    // 0x2e9a58: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
label_2e9a5c:
    if (ctx->pc == 0x2E9A5Cu) {
        ctx->pc = 0x2E9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A58u;
        // 0x2e9a5c: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A60u;
        goto label_2e9a60;
    }
    ctx->pc = 0x2E9A58u;
    {
        const bool branch_taken_0x2e9a58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A58u;
        // 0x2e9a5c: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a58) {
            ctx->pc = 0x2E9A68u;
            goto label_2e9a68;
        }
    }
    ctx->pc = 0x2E9A60u;
label_2e9a60:
    // 0x2e9a60: 0x54a20089  bnel        $a1, $v0, . + 4 + (0x89 << 2)
label_2e9a64:
    if (ctx->pc == 0x2E9A64u) {
        ctx->pc = 0x2E9A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A60u;
        // 0x2e9a64: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A68u;
        goto label_2e9a68;
    }
    ctx->pc = 0x2E9A60u;
    {
        const bool branch_taken_0x2e9a60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9a60) {
            ctx->pc = 0x2E9A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9A60u;
            // 0x2e9a64: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9C88u;
            goto label_2e9c88;
        }
    }
    ctx->pc = 0x2E9A68u;
label_2e9a68:
    // 0x2e9a68: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2e9a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2e9a6c:
    // 0x2e9a6c: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x2e9a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_2e9a70:
    // 0x2e9a70: 0x8043fffe  lb          $v1, -0x2($v0)
    ctx->pc = 0x2e9a70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967294)));
label_2e9a74:
    // 0x2e9a74: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_2e9a78:
    if (ctx->pc == 0x2E9A78u) {
        ctx->pc = 0x2E9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A74u;
        // 0x2e9a78: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A7Cu;
        goto label_2e9a7c;
    }
    ctx->pc = 0x2E9A74u;
    {
        const bool branch_taken_0x2e9a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A74u;
        // 0x2e9a78: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a74) {
            ctx->pc = 0x2E9A84u;
            goto label_2e9a84;
        }
    }
    ctx->pc = 0x2E9A7Cu;
label_2e9a7c:
    // 0x2e9a7c: 0x54a20082  bnel        $a1, $v0, . + 4 + (0x82 << 2)
label_2e9a80:
    if (ctx->pc == 0x2E9A80u) {
        ctx->pc = 0x2E9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A7Cu;
        // 0x2e9a80: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A84u;
        goto label_2e9a84;
    }
    ctx->pc = 0x2E9A7Cu;
    {
        const bool branch_taken_0x2e9a7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9a7c) {
            ctx->pc = 0x2E9A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9A7Cu;
            // 0x2e9a80: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9C88u;
            goto label_2e9c88;
        }
    }
    ctx->pc = 0x2E9A84u;
label_2e9a84:
    // 0x2e9a84: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2e9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2e9a88:
    // 0x2e9a88: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x2e9a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_2e9a8c:
    // 0x2e9a8c: 0x8043fffd  lb          $v1, -0x3($v0)
    ctx->pc = 0x2e9a8cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967293)));
label_2e9a90:
    // 0x2e9a90: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_2e9a94:
    if (ctx->pc == 0x2E9A94u) {
        ctx->pc = 0x2E9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A90u;
        // 0x2e9a94: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9A98u;
        goto label_2e9a98;
    }
    ctx->pc = 0x2E9A90u;
    {
        const bool branch_taken_0x2e9a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A90u;
        // 0x2e9a94: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9a90) {
            ctx->pc = 0x2E9AA0u;
            goto label_2e9aa0;
        }
    }
    ctx->pc = 0x2E9A98u;
label_2e9a98:
    // 0x2e9a98: 0x54a2007b  bnel        $a1, $v0, . + 4 + (0x7B << 2)
label_2e9a9c:
    if (ctx->pc == 0x2E9A9Cu) {
        ctx->pc = 0x2E9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9A98u;
        // 0x2e9a9c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9AA0u;
        goto label_2e9aa0;
    }
    ctx->pc = 0x2E9A98u;
    {
        const bool branch_taken_0x2e9a98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9a98) {
            ctx->pc = 0x2E9A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9A98u;
            // 0x2e9a9c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9C88u;
            goto label_2e9c88;
        }
    }
    ctx->pc = 0x2E9AA0u;
label_2e9aa0:
    // 0x2e9aa0: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2e9aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2e9aa4:
    // 0x2e9aa4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2e9aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e9aa8:
    // 0x2e9aa8: 0x8043fffc  lb          $v1, -0x4($v0)
    ctx->pc = 0x2e9aa8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e9aac:
    // 0x2e9aac: 0x54640076  bnel        $v1, $a0, . + 4 + (0x76 << 2)
label_2e9ab0:
    if (ctx->pc == 0x2E9AB0u) {
        ctx->pc = 0x2E9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9AACu;
        // 0x2e9ab0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9AB4u;
        goto label_2e9ab4;
    }
    ctx->pc = 0x2E9AACu;
    {
        const bool branch_taken_0x2e9aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e9aac) {
            ctx->pc = 0x2E9AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9AACu;
            // 0x2e9ab0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9C88u;
            goto label_2e9c88;
        }
    }
    ctx->pc = 0x2E9AB4u;
label_2e9ab4:
    // 0x2e9ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e9ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e9ab8:
    // 0x2e9ab8: 0xc0c5c68  jal         func_3171A0
label_2e9abc:
    if (ctx->pc == 0x2E9ABCu) {
        ctx->pc = 0x2E9ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9AB8u;
        // 0x2e9abc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9AC0u;
        goto label_2e9ac0;
    }
    ctx->pc = 0x2E9AB8u;
    SET_GPR_U32(ctx, 31, 0x2E9AC0u);
    ctx->pc = 0x2E9ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9AB8u;
    // 0x2e9abc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E9AB8u, 0x2E9AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9AC0u;
label_2e9ac0:
    // 0x2e9ac0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e9ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9ac4:
    // 0x2e9ac4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e9ac4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e9ac8:
    // 0x2e9ac8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e9acc:
    // 0x2e9acc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e9accu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e9ad0:
    // 0x2e9ad0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2e9ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9ad4:
    // 0x2e9ad4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9ad4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9ad8:
    // 0x2e9ad8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9adc:
    // 0x2e9adc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9ae0:
    // 0x2e9ae0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9ae4:
    if (ctx->pc == 0x2E9AE4u) {
        ctx->pc = 0x2E9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9AE0u;
        // 0x2e9ae4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9AE8u;
        goto label_2e9ae8;
    }
    ctx->pc = 0x2E9AE0u;
    {
        const bool branch_taken_0x2e9ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9AE0u;
        // 0x2e9ae4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9ae0) {
            ctx->pc = 0x2E9AFCu;
            goto label_2e9afc;
        }
    }
    ctx->pc = 0x2E9AE8u;
label_2e9ae8:
    // 0x2e9ae8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9aec:
    // 0x2e9aec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9af0:
    // 0x2e9af0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9af4:
    // 0x2e9af4: 0xa0f809  jalr        $a1
label_2e9af8:
    if (ctx->pc == 0x2E9AF8u) {
        ctx->pc = 0x2E9AFCu;
        goto label_2e9afc;
    }
    ctx->pc = 0x2E9AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9AFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9AF4u, 0x2E9AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9AFCu;
label_2e9afc:
    // 0x2e9afc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e9afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9b00:
    // 0x2e9b00: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2e9b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2e9b04:
    // 0x2e9b04: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x2e9b04u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2e9b08:
    // 0x2e9b08: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x2e9b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_2e9b0c:
    // 0x2e9b0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2e9b10:
    if (ctx->pc == 0x2E9B10u) {
        ctx->pc = 0x2E9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B0Cu;
        // 0x2e9b10: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B14u;
        goto label_2e9b14;
    }
    ctx->pc = 0x2E9B0Cu;
    {
        const bool branch_taken_0x2e9b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B0Cu;
        // 0x2e9b10: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9b0c) {
            ctx->pc = 0x2E9B24u;
            goto label_2e9b24;
        }
    }
    ctx->pc = 0x2E9B14u;
label_2e9b14:
    // 0x2e9b14: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x2e9b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2e9b18:
    // 0x2e9b18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e9b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e9b1c:
    // 0x2e9b1c: 0xc0c7d40  jal         func_31F500
label_2e9b20:
    if (ctx->pc == 0x2E9B20u) {
        ctx->pc = 0x2E9B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B1Cu;
        // 0x2e9b20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B24u;
        goto label_2e9b24;
    }
    ctx->pc = 0x2E9B1Cu;
    SET_GPR_U32(ctx, 31, 0x2E9B24u);
    ctx->pc = 0x2E9B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9B1Cu;
    // 0x2e9b20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F500u, 0x2E9B1Cu, 0x2E9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9B24u;
label_2e9b24:
    // 0x2e9b24: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x2e9b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2e9b28:
    // 0x2e9b28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e9b2c:
    // 0x2e9b2c: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x2e9b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e9b30:
    // 0x2e9b30: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e9b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e9b34:
    // 0x2e9b34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e9b34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9b38:
    // 0x2e9b38: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e9b38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9b3c:
    // 0x2e9b3c: 0xc0b6e8c  jal         func_2DBA30
label_2e9b40:
    if (ctx->pc == 0x2E9B40u) {
        ctx->pc = 0x2E9B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B3Cu;
        // 0x2e9b40: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B44u;
        goto label_2e9b44;
    }
    ctx->pc = 0x2E9B3Cu;
    SET_GPR_U32(ctx, 31, 0x2E9B44u);
    ctx->pc = 0x2E9B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9B3Cu;
    // 0x2e9b40: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E9B3Cu, 0x2E9B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9B44u;
label_2e9b44:
    // 0x2e9b44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e9b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9b48:
    // 0x2e9b48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e9b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9b4c:
    // 0x2e9b4c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e9b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e9b50:
    // 0x2e9b50: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e9b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2e9b54:
    // 0x2e9b54: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e9b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e9b58:
    // 0x2e9b58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e9b5c:
    if (ctx->pc == 0x2E9B5Cu) {
        ctx->pc = 0x2E9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B58u;
        // 0x2e9b5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B60u;
        goto label_2e9b60;
    }
    ctx->pc = 0x2E9B58u;
    {
        const bool branch_taken_0x2e9b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B58u;
        // 0x2e9b5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9b58) {
            ctx->pc = 0x2E9B68u;
            goto label_2e9b68;
        }
    }
    ctx->pc = 0x2E9B60u;
label_2e9b60:
    // 0x2e9b60: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e9b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e9b64:
    // 0x2e9b64: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e9b64u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e9b68:
    // 0x2e9b68: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
label_2e9b6c:
    if (ctx->pc == 0x2E9B6Cu) {
        ctx->pc = 0x2E9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B68u;
        // 0x2e9b6c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B70u;
        goto label_2e9b70;
    }
    ctx->pc = 0x2E9B68u;
    {
        const bool branch_taken_0x2e9b68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9b68) {
            ctx->pc = 0x2E9B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9B68u;
            // 0x2e9b6c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9B7Cu;
            goto label_2e9b7c;
        }
    }
    ctx->pc = 0x2E9B70u;
label_2e9b70:
    // 0x2e9b70: 0xc0b6dc0  jal         func_2DB700
label_2e9b74:
    if (ctx->pc == 0x2E9B74u) {
        ctx->pc = 0x2E9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B70u;
        // 0x2e9b74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B78u;
        goto label_2e9b78;
    }
    ctx->pc = 0x2E9B70u;
    SET_GPR_U32(ctx, 31, 0x2E9B78u);
    ctx->pc = 0x2E9B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9B70u;
    // 0x2e9b74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x2E9B70u, 0x2E9B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9B78u;
label_2e9b78:
    // 0x2e9b78: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9b7c:
    // 0x2e9b7c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x2e9b7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e9b80:
    // 0x2e9b80: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2e9b80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_2e9b84:
    // 0x2e9b84: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e9b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e9b88:
    // 0x2e9b88: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e9b8c:
    if (ctx->pc == 0x2E9B8Cu) {
        ctx->pc = 0x2E9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B88u;
        // 0x2e9b8c: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9B90u;
        goto label_2e9b90;
    }
    ctx->pc = 0x2E9B88u;
    {
        const bool branch_taken_0x2e9b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9B88u;
        // 0x2e9b8c: 0x27b20030  addiu       $s2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9b88) {
            ctx->pc = 0x2E9BD8u;
            goto label_2e9bd8;
        }
    }
    ctx->pc = 0x2E9B90u;
label_2e9b90:
    // 0x2e9b90: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e9b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9b94:
    // 0x2e9b94: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9b98:
    // 0x2e9b98: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e9b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e9b9c:
    // 0x2e9b9c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e9b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e9ba0:
    // 0x2e9ba0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e9ba4:
    // 0x2e9ba4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e9ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e9ba8:
    // 0x2e9ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e9bac:
    // 0x2e9bac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e9bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e9bb0:
    // 0x2e9bb0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e9bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e9bb4:
    // 0x2e9bb4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e9bb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e9bb8:
    // 0x2e9bb8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e9bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e9bbc:
    // 0x2e9bbc: 0xa0f809  jalr        $a1
label_2e9bc0:
    if (ctx->pc == 0x2E9BC0u) {
        ctx->pc = 0x2E9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9BBCu;
        // 0x2e9bc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9BC4u;
        goto label_2e9bc4;
    }
    ctx->pc = 0x2E9BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9BC4u);
        ctx->pc = 0x2E9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9BBCu;
        // 0x2e9bc0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9BBCu, 0x2E9BC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9BC4u;
label_2e9bc4:
    // 0x2e9bc4: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2e9bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e9bc8:
    // 0x2e9bc8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e9bcc:
    if (ctx->pc == 0x2E9BCCu) {
        ctx->pc = 0x2E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9BC8u;
        // 0x2e9bcc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9BD0u;
        goto label_2e9bd0;
    }
    ctx->pc = 0x2E9BC8u;
    {
        const bool branch_taken_0x2e9bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9BC8u;
        // 0x2e9bcc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9bc8) {
            ctx->pc = 0x2E9B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e9b98;
        }
    }
    ctx->pc = 0x2E9BD0u;
label_2e9bd0:
    // 0x2e9bd0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e9bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e9bd4:
    // 0x2e9bd4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e9bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e9bd8:
    // 0x2e9bd8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2e9bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9bdc:
    // 0x2e9bdc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2e9bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e9be0:
    // 0x2e9be0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2e9be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e9be4:
    // 0x2e9be4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2e9be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2e9be8:
    // 0x2e9be8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e9be8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e9bec:
    // 0x2e9bec: 0x8ea43134  lw          $a0, 0x3134($s5)
    ctx->pc = 0x2e9becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12596)));
label_2e9bf0:
    // 0x2e9bf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e9bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e9bf4:
    // 0x2e9bf4: 0xc0c2410  jal         func_309040
label_2e9bf8:
    if (ctx->pc == 0x2E9BF8u) {
        ctx->pc = 0x2E9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9BF4u;
        // 0x2e9bf8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9BFCu;
        goto label_2e9bfc;
    }
    ctx->pc = 0x2E9BF4u;
    SET_GPR_U32(ctx, 31, 0x2E9BFCu);
    ctx->pc = 0x2E9BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9BF4u;
    // 0x2e9bf8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2E9BF4u, 0x2E9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9BFCu;
label_2e9bfc:
    // 0x2e9bfc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2e9bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9c00:
    // 0x2e9c00: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9c00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9c04:
    // 0x2e9c04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9c08:
    // 0x2e9c08: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9c0c:
    // 0x2e9c0c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9c10:
    if (ctx->pc == 0x2E9C10u) {
        ctx->pc = 0x2E9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C0Cu;
        // 0x2e9c10: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9C14u;
        goto label_2e9c14;
    }
    ctx->pc = 0x2E9C0Cu;
    {
        const bool branch_taken_0x2e9c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C0Cu;
        // 0x2e9c10: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c0c) {
            ctx->pc = 0x2E9C28u;
            goto label_2e9c28;
        }
    }
    ctx->pc = 0x2E9C14u;
label_2e9c14:
    // 0x2e9c14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9c18:
    // 0x2e9c18: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9c1c:
    // 0x2e9c1c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9c20:
    // 0x2e9c20: 0xa0f809  jalr        $a1
label_2e9c24:
    if (ctx->pc == 0x2E9C24u) {
        ctx->pc = 0x2E9C28u;
        goto label_2e9c28;
    }
    ctx->pc = 0x2E9C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9C28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9C20u, 0x2E9C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9C28u;
label_2e9c28:
    // 0x2e9c28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e9c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9c2c:
    // 0x2e9c2c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9c2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9c30:
    // 0x2e9c30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9c34:
    // 0x2e9c34: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9c38:
    // 0x2e9c38: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9c3c:
    if (ctx->pc == 0x2E9C3Cu) {
        ctx->pc = 0x2E9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C38u;
        // 0x2e9c3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9C40u;
        goto label_2e9c40;
    }
    ctx->pc = 0x2E9C38u;
    {
        const bool branch_taken_0x2e9c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C38u;
        // 0x2e9c3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c38) {
            ctx->pc = 0x2E9C54u;
            goto label_2e9c54;
        }
    }
    ctx->pc = 0x2E9C40u;
label_2e9c40:
    // 0x2e9c40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9c44:
    // 0x2e9c44: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9c48:
    // 0x2e9c48: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9c4c:
    // 0x2e9c4c: 0xa0f809  jalr        $a1
label_2e9c50:
    if (ctx->pc == 0x2E9C50u) {
        ctx->pc = 0x2E9C54u;
        goto label_2e9c54;
    }
    ctx->pc = 0x2E9C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9C54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9C4Cu, 0x2E9C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9C54u;
label_2e9c54:
    // 0x2e9c54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e9c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9c58:
    // 0x2e9c58: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9c58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9c5c:
    // 0x2e9c5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9c60:
    // 0x2e9c60: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9c64:
    // 0x2e9c64: 0x14600060  bnez        $v1, . + 4 + (0x60 << 2)
label_2e9c68:
    if (ctx->pc == 0x2E9C68u) {
        ctx->pc = 0x2E9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C64u;
        // 0x2e9c68: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9C6Cu;
        goto label_2e9c6c;
    }
    ctx->pc = 0x2E9C64u;
    {
        const bool branch_taken_0x2e9c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C64u;
        // 0x2e9c68: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c64) {
            ctx->pc = 0x2E9DE8u;
            goto label_2e9de8;
        }
    }
    ctx->pc = 0x2E9C6Cu;
label_2e9c6c:
    // 0x2e9c6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9c70:
    // 0x2e9c70: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9c74:
    // 0x2e9c74: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9c78:
    // 0x2e9c78: 0xa0f809  jalr        $a1
label_2e9c7c:
    if (ctx->pc == 0x2E9C7Cu) {
        ctx->pc = 0x2E9C80u;
        goto label_2e9c80;
    }
    ctx->pc = 0x2E9C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9C80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9C78u, 0x2E9C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9C80u;
label_2e9c80:
    // 0x2e9c80: 0x1000005a  b           . + 4 + (0x5A << 2)
label_2e9c84:
    if (ctx->pc == 0x2E9C84u) {
        ctx->pc = 0x2E9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C80u;
        // 0x2e9c84: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9C88u;
        goto label_2e9c88;
    }
    ctx->pc = 0x2E9C80u;
    {
        const bool branch_taken_0x2e9c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C80u;
        // 0x2e9c84: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c80) {
            ctx->pc = 0x2E9DECu;
            goto label_2e9dec;
        }
    }
    ctx->pc = 0x2E9C88u;
label_2e9c88:
    // 0x2e9c88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e9c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e9c8c:
    // 0x2e9c8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e9c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9c90:
    // 0x2e9c90: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e9c90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e9c94:
    // 0x2e9c94: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
label_2e9c98:
    if (ctx->pc == 0x2E9C98u) {
        ctx->pc = 0x2E9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C94u;
        // 0x2e9c98: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9C9Cu;
        goto label_2e9c9c;
    }
    ctx->pc = 0x2E9C94u;
    {
        const bool branch_taken_0x2e9c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C94u;
        // 0x2e9c98: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c94) {
            ctx->pc = 0x2E9CA8u;
            goto label_2e9ca8;
        }
    }
    ctx->pc = 0x2E9C9Cu;
label_2e9c9c:
    // 0x2e9c9c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e9ca0:
    // 0x2e9ca0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e9ca4:
    if (ctx->pc == 0x2E9CA4u) {
        ctx->pc = 0x2E9CA8u;
        goto label_2e9ca8;
    }
    ctx->pc = 0x2E9CA0u;
    {
        const bool branch_taken_0x2e9ca0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9ca0) {
            ctx->pc = 0x2E9CB4u;
            goto label_2e9cb4;
        }
    }
    ctx->pc = 0x2E9CA8u;
label_2e9ca8:
    // 0x2e9ca8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e9ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e9cac:
    // 0x2e9cac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e9cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e9cb0:
    // 0x2e9cb0: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e9cb0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e9cb4:
    // 0x2e9cb4: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
label_2e9cb8:
    if (ctx->pc == 0x2E9CB8u) {
        ctx->pc = 0x2E9CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CB4u;
        // 0x2e9cb8: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9CBCu;
        goto label_2e9cbc;
    }
    ctx->pc = 0x2E9CB4u;
    {
        const bool branch_taken_0x2e9cb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CB4u;
        // 0x2e9cb8: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9cb4) {
            ctx->pc = 0x2E9CF4u;
            goto label_2e9cf4;
        }
    }
    ctx->pc = 0x2E9CBCu;
label_2e9cbc:
    // 0x2e9cbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9cc0:
    // 0x2e9cc0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_2e9cc4:
    if (ctx->pc == 0x2E9CC4u) {
        ctx->pc = 0x2E9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CC0u;
        // 0x2e9cc4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9CC8u;
        goto label_2e9cc8;
    }
    ctx->pc = 0x2E9CC0u;
    {
        const bool branch_taken_0x2e9cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E9CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CC0u;
        // 0x2e9cc4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9cc0) {
            ctx->pc = 0x2E9CCCu;
            goto label_2e9ccc;
        }
    }
    ctx->pc = 0x2E9CC8u;
label_2e9cc8:
    // 0x2e9cc8: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x2e9cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2e9ccc:
    // 0x2e9ccc: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x2e9cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2e9cd0:
    // 0x2e9cd0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2e9cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e9cd4:
    // 0x2e9cd4: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x2e9cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e9cd8:
    // 0x2e9cd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e9cdc:
    // 0x2e9cdc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e9cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9ce0:
    // 0x2e9ce0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e9ce0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9ce4:
    // 0x2e9ce4: 0xc0b6e8c  jal         func_2DBA30
label_2e9ce8:
    if (ctx->pc == 0x2E9CE8u) {
        ctx->pc = 0x2E9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CE4u;
        // 0x2e9ce8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9CECu;
        goto label_2e9cec;
    }
    ctx->pc = 0x2E9CE4u;
    SET_GPR_U32(ctx, 31, 0x2E9CECu);
    ctx->pc = 0x2E9CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9CE4u;
    // 0x2e9ce8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E9CE4u, 0x2E9CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9CECu;
label_2e9cec:
    // 0x2e9cec: 0x10000003  b           . + 4 + (0x3 << 2)
label_2e9cf0:
    if (ctx->pc == 0x2E9CF0u) {
        ctx->pc = 0x2E9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CECu;
        // 0x2e9cf0: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9CF4u;
        goto label_2e9cf4;
    }
    ctx->pc = 0x2E9CECu;
    {
        const bool branch_taken_0x2e9cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9CECu;
        // 0x2e9cf0: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9cec) {
            ctx->pc = 0x2E9CFCu;
            goto label_2e9cfc;
        }
    }
    ctx->pc = 0x2E9CF4u;
label_2e9cf4:
    // 0x2e9cf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2e9cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e9cf8:
    // 0x2e9cf8: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x2e9cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2e9cfc:
    // 0x2e9cfc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e9cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9d00:
    // 0x2e9d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e9d04:
    // 0x2e9d04: 0xc0b6450  jal         func_2D9140
label_2e9d08:
    if (ctx->pc == 0x2E9D08u) {
        ctx->pc = 0x2E9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D04u;
        // 0x2e9d08: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9D0Cu;
        goto label_2e9d0c;
    }
    ctx->pc = 0x2E9D04u;
    SET_GPR_U32(ctx, 31, 0x2E9D0Cu);
    ctx->pc = 0x2E9D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9D04u;
    // 0x2e9d08: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x2E9D04u, 0x2E9D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9D0Cu;
label_2e9d0c:
    // 0x2e9d0c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2e9d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9d10:
    // 0x2e9d10: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9d10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9d14:
    // 0x2e9d14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9d18:
    // 0x2e9d18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9d1c:
    // 0x2e9d1c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9d20:
    if (ctx->pc == 0x2E9D20u) {
        ctx->pc = 0x2E9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D1Cu;
        // 0x2e9d20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9D24u;
        goto label_2e9d24;
    }
    ctx->pc = 0x2E9D1Cu;
    {
        const bool branch_taken_0x2e9d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D1Cu;
        // 0x2e9d20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9d1c) {
            ctx->pc = 0x2E9D38u;
            goto label_2e9d38;
        }
    }
    ctx->pc = 0x2E9D24u;
label_2e9d24:
    // 0x2e9d24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9d28:
    // 0x2e9d28: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9d2c:
    // 0x2e9d2c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9d30:
    // 0x2e9d30: 0xa0f809  jalr        $a1
label_2e9d34:
    if (ctx->pc == 0x2E9D34u) {
        ctx->pc = 0x2E9D38u;
        goto label_2e9d38;
    }
    ctx->pc = 0x2E9D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9D38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9D30u, 0x2E9D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9D38u;
label_2e9d38:
    // 0x2e9d38: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9d3c:
    // 0x2e9d3c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e9d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e9d40:
    // 0x2e9d40: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e9d44:
    if (ctx->pc == 0x2E9D44u) {
        ctx->pc = 0x2E9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D40u;
        // 0x2e9d44: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9D48u;
        goto label_2e9d48;
    }
    ctx->pc = 0x2E9D40u;
    {
        const bool branch_taken_0x2e9d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D40u;
        // 0x2e9d44: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9d40) {
            ctx->pc = 0x2E9D90u;
            goto label_2e9d90;
        }
    }
    ctx->pc = 0x2E9D48u;
label_2e9d48:
    // 0x2e9d48: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e9d48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9d4c:
    // 0x2e9d4c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9d50:
    // 0x2e9d50: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e9d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e9d54:
    // 0x2e9d54: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e9d58:
    // 0x2e9d58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e9d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e9d5c:
    // 0x2e9d5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e9d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e9d60:
    // 0x2e9d60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e9d64:
    // 0x2e9d64: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e9d64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e9d68:
    // 0x2e9d68: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e9d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e9d6c:
    // 0x2e9d6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e9d6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e9d70:
    // 0x2e9d70: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e9d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e9d74:
    // 0x2e9d74: 0xa0f809  jalr        $a1
label_2e9d78:
    if (ctx->pc == 0x2E9D78u) {
        ctx->pc = 0x2E9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D74u;
        // 0x2e9d78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9D7Cu;
        goto label_2e9d7c;
    }
    ctx->pc = 0x2E9D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9D7Cu);
        ctx->pc = 0x2E9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D74u;
        // 0x2e9d78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9D74u, 0x2E9D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9D7Cu;
label_2e9d7c:
    // 0x2e9d7c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e9d7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e9d80:
    // 0x2e9d80: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e9d84:
    if (ctx->pc == 0x2E9D84u) {
        ctx->pc = 0x2E9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D80u;
        // 0x2e9d84: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9D88u;
        goto label_2e9d88;
    }
    ctx->pc = 0x2E9D80u;
    {
        const bool branch_taken_0x2e9d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9D80u;
        // 0x2e9d84: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9d80) {
            ctx->pc = 0x2E9D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e9d50;
        }
    }
    ctx->pc = 0x2E9D88u;
label_2e9d88:
    // 0x2e9d88: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e9d8c:
    // 0x2e9d8c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e9d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e9d90:
    // 0x2e9d90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e9d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9d94:
    // 0x2e9d94: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9d94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9d98:
    // 0x2e9d98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9d9c:
    // 0x2e9d9c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9da0:
    // 0x2e9da0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9da4:
    if (ctx->pc == 0x2E9DA4u) {
        ctx->pc = 0x2E9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9DA0u;
        // 0x2e9da4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9DA8u;
        goto label_2e9da8;
    }
    ctx->pc = 0x2E9DA0u;
    {
        const bool branch_taken_0x2e9da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9DA0u;
        // 0x2e9da4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9da0) {
            ctx->pc = 0x2E9DBCu;
            goto label_2e9dbc;
        }
    }
    ctx->pc = 0x2E9DA8u;
label_2e9da8:
    // 0x2e9da8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9dac:
    // 0x2e9dac: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9db0:
    // 0x2e9db0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9db4:
    // 0x2e9db4: 0xa0f809  jalr        $a1
label_2e9db8:
    if (ctx->pc == 0x2E9DB8u) {
        ctx->pc = 0x2E9DBCu;
        goto label_2e9dbc;
    }
    ctx->pc = 0x2E9DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9DBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9DB4u, 0x2E9DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9DBCu;
label_2e9dbc:
    // 0x2e9dbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e9dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9dc0:
    // 0x2e9dc0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9dc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9dc4:
    // 0x2e9dc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9dc8:
    // 0x2e9dc8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9dcc:
    // 0x2e9dcc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9dd0:
    if (ctx->pc == 0x2E9DD0u) {
        ctx->pc = 0x2E9DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9DCCu;
        // 0x2e9dd0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9DD4u;
        goto label_2e9dd4;
    }
    ctx->pc = 0x2E9DCCu;
    {
        const bool branch_taken_0x2e9dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9DCCu;
        // 0x2e9dd0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9dcc) {
            ctx->pc = 0x2E9DE8u;
            goto label_2e9de8;
        }
    }
    ctx->pc = 0x2E9DD4u;
label_2e9dd4:
    // 0x2e9dd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9dd8:
    // 0x2e9dd8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9ddc:
    // 0x2e9ddc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9de0:
    // 0x2e9de0: 0xa0f809  jalr        $a1
label_2e9de4:
    if (ctx->pc == 0x2E9DE4u) {
        ctx->pc = 0x2E9DE8u;
        goto label_2e9de8;
    }
    ctx->pc = 0x2E9DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9DE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9DE0u, 0x2E9DE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9DE8u;
label_2e9de8:
    // 0x2e9de8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2e9de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2e9dec:
    // 0x2e9dec: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2e9decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e9df0:
    // 0x2e9df0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2e9df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e9df4:
    // 0x2e9df4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2e9df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e9df8:
    // 0x2e9df8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2e9df8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e9dfc:
    // 0x2e9dfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e9dfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e9e00:
    // 0x2e9e00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e9e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e9e04:
    // 0x2e9e04: 0x3e00008  jr          $ra
label_2e9e08:
    if (ctx->pc == 0x2E9E08u) {
        ctx->pc = 0x2E9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9E04u;
        // 0x2e9e08: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9E0Cu;
        goto label_fallthrough_0x2e9e04;
    }
    ctx->pc = 0x2E9E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9E04u;
        // 0x2e9e08: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9e04:
    ctx->pc = 0x2E9E0Cu;
}
