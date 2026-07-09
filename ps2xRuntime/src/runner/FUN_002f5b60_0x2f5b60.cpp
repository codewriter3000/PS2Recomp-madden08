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

// Function: FUN_002f5b60
// Address: 0x2f5b60 - 0x2f5fb0
void FUN_002f5b60_0x2f5b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f5b60_0x2f5b60");
#endif

    switch (ctx->pc) {
        case 0x2f5b60u: goto label_2f5b60;
        case 0x2f5b64u: goto label_2f5b64;
        case 0x2f5b68u: goto label_2f5b68;
        case 0x2f5b6cu: goto label_2f5b6c;
        case 0x2f5b70u: goto label_2f5b70;
        case 0x2f5b74u: goto label_2f5b74;
        case 0x2f5b78u: goto label_2f5b78;
        case 0x2f5b7cu: goto label_2f5b7c;
        case 0x2f5b80u: goto label_2f5b80;
        case 0x2f5b84u: goto label_2f5b84;
        case 0x2f5b88u: goto label_2f5b88;
        case 0x2f5b8cu: goto label_2f5b8c;
        case 0x2f5b90u: goto label_2f5b90;
        case 0x2f5b94u: goto label_2f5b94;
        case 0x2f5b98u: goto label_2f5b98;
        case 0x2f5b9cu: goto label_2f5b9c;
        case 0x2f5ba0u: goto label_2f5ba0;
        case 0x2f5ba4u: goto label_2f5ba4;
        case 0x2f5ba8u: goto label_2f5ba8;
        case 0x2f5bacu: goto label_2f5bac;
        case 0x2f5bb0u: goto label_2f5bb0;
        case 0x2f5bb4u: goto label_2f5bb4;
        case 0x2f5bb8u: goto label_2f5bb8;
        case 0x2f5bbcu: goto label_2f5bbc;
        case 0x2f5bc0u: goto label_2f5bc0;
        case 0x2f5bc4u: goto label_2f5bc4;
        case 0x2f5bc8u: goto label_2f5bc8;
        case 0x2f5bccu: goto label_2f5bcc;
        case 0x2f5bd0u: goto label_2f5bd0;
        case 0x2f5bd4u: goto label_2f5bd4;
        case 0x2f5bd8u: goto label_2f5bd8;
        case 0x2f5bdcu: goto label_2f5bdc;
        case 0x2f5be0u: goto label_2f5be0;
        case 0x2f5be4u: goto label_2f5be4;
        case 0x2f5be8u: goto label_2f5be8;
        case 0x2f5becu: goto label_2f5bec;
        case 0x2f5bf0u: goto label_2f5bf0;
        case 0x2f5bf4u: goto label_2f5bf4;
        case 0x2f5bf8u: goto label_2f5bf8;
        case 0x2f5bfcu: goto label_2f5bfc;
        case 0x2f5c00u: goto label_2f5c00;
        case 0x2f5c04u: goto label_2f5c04;
        case 0x2f5c08u: goto label_2f5c08;
        case 0x2f5c0cu: goto label_2f5c0c;
        case 0x2f5c10u: goto label_2f5c10;
        case 0x2f5c14u: goto label_2f5c14;
        case 0x2f5c18u: goto label_2f5c18;
        case 0x2f5c1cu: goto label_2f5c1c;
        case 0x2f5c20u: goto label_2f5c20;
        case 0x2f5c24u: goto label_2f5c24;
        case 0x2f5c28u: goto label_2f5c28;
        case 0x2f5c2cu: goto label_2f5c2c;
        case 0x2f5c30u: goto label_2f5c30;
        case 0x2f5c34u: goto label_2f5c34;
        case 0x2f5c38u: goto label_2f5c38;
        case 0x2f5c3cu: goto label_2f5c3c;
        case 0x2f5c40u: goto label_2f5c40;
        case 0x2f5c44u: goto label_2f5c44;
        case 0x2f5c48u: goto label_2f5c48;
        case 0x2f5c4cu: goto label_2f5c4c;
        case 0x2f5c50u: goto label_2f5c50;
        case 0x2f5c54u: goto label_2f5c54;
        case 0x2f5c58u: goto label_2f5c58;
        case 0x2f5c5cu: goto label_2f5c5c;
        case 0x2f5c60u: goto label_2f5c60;
        case 0x2f5c64u: goto label_2f5c64;
        case 0x2f5c68u: goto label_2f5c68;
        case 0x2f5c6cu: goto label_2f5c6c;
        case 0x2f5c70u: goto label_2f5c70;
        case 0x2f5c74u: goto label_2f5c74;
        case 0x2f5c78u: goto label_2f5c78;
        case 0x2f5c7cu: goto label_2f5c7c;
        case 0x2f5c80u: goto label_2f5c80;
        case 0x2f5c84u: goto label_2f5c84;
        case 0x2f5c88u: goto label_2f5c88;
        case 0x2f5c8cu: goto label_2f5c8c;
        case 0x2f5c90u: goto label_2f5c90;
        case 0x2f5c94u: goto label_2f5c94;
        case 0x2f5c98u: goto label_2f5c98;
        case 0x2f5c9cu: goto label_2f5c9c;
        case 0x2f5ca0u: goto label_2f5ca0;
        case 0x2f5ca4u: goto label_2f5ca4;
        case 0x2f5ca8u: goto label_2f5ca8;
        case 0x2f5cacu: goto label_2f5cac;
        case 0x2f5cb0u: goto label_2f5cb0;
        case 0x2f5cb4u: goto label_2f5cb4;
        case 0x2f5cb8u: goto label_2f5cb8;
        case 0x2f5cbcu: goto label_2f5cbc;
        case 0x2f5cc0u: goto label_2f5cc0;
        case 0x2f5cc4u: goto label_2f5cc4;
        case 0x2f5cc8u: goto label_2f5cc8;
        case 0x2f5cccu: goto label_2f5ccc;
        case 0x2f5cd0u: goto label_2f5cd0;
        case 0x2f5cd4u: goto label_2f5cd4;
        case 0x2f5cd8u: goto label_2f5cd8;
        case 0x2f5cdcu: goto label_2f5cdc;
        case 0x2f5ce0u: goto label_2f5ce0;
        case 0x2f5ce4u: goto label_2f5ce4;
        case 0x2f5ce8u: goto label_2f5ce8;
        case 0x2f5cecu: goto label_2f5cec;
        case 0x2f5cf0u: goto label_2f5cf0;
        case 0x2f5cf4u: goto label_2f5cf4;
        case 0x2f5cf8u: goto label_2f5cf8;
        case 0x2f5cfcu: goto label_2f5cfc;
        case 0x2f5d00u: goto label_2f5d00;
        case 0x2f5d04u: goto label_2f5d04;
        case 0x2f5d08u: goto label_2f5d08;
        case 0x2f5d0cu: goto label_2f5d0c;
        case 0x2f5d10u: goto label_2f5d10;
        case 0x2f5d14u: goto label_2f5d14;
        case 0x2f5d18u: goto label_2f5d18;
        case 0x2f5d1cu: goto label_2f5d1c;
        case 0x2f5d20u: goto label_2f5d20;
        case 0x2f5d24u: goto label_2f5d24;
        case 0x2f5d28u: goto label_2f5d28;
        case 0x2f5d2cu: goto label_2f5d2c;
        case 0x2f5d30u: goto label_2f5d30;
        case 0x2f5d34u: goto label_2f5d34;
        case 0x2f5d38u: goto label_2f5d38;
        case 0x2f5d3cu: goto label_2f5d3c;
        case 0x2f5d40u: goto label_2f5d40;
        case 0x2f5d44u: goto label_2f5d44;
        case 0x2f5d48u: goto label_2f5d48;
        case 0x2f5d4cu: goto label_2f5d4c;
        case 0x2f5d50u: goto label_2f5d50;
        case 0x2f5d54u: goto label_2f5d54;
        case 0x2f5d58u: goto label_2f5d58;
        case 0x2f5d5cu: goto label_2f5d5c;
        case 0x2f5d60u: goto label_2f5d60;
        case 0x2f5d64u: goto label_2f5d64;
        case 0x2f5d68u: goto label_2f5d68;
        case 0x2f5d6cu: goto label_2f5d6c;
        case 0x2f5d70u: goto label_2f5d70;
        case 0x2f5d74u: goto label_2f5d74;
        case 0x2f5d78u: goto label_2f5d78;
        case 0x2f5d7cu: goto label_2f5d7c;
        case 0x2f5d80u: goto label_2f5d80;
        case 0x2f5d84u: goto label_2f5d84;
        case 0x2f5d88u: goto label_2f5d88;
        case 0x2f5d8cu: goto label_2f5d8c;
        case 0x2f5d90u: goto label_2f5d90;
        case 0x2f5d94u: goto label_2f5d94;
        case 0x2f5d98u: goto label_2f5d98;
        case 0x2f5d9cu: goto label_2f5d9c;
        case 0x2f5da0u: goto label_2f5da0;
        case 0x2f5da4u: goto label_2f5da4;
        case 0x2f5da8u: goto label_2f5da8;
        case 0x2f5dacu: goto label_2f5dac;
        case 0x2f5db0u: goto label_2f5db0;
        case 0x2f5db4u: goto label_2f5db4;
        case 0x2f5db8u: goto label_2f5db8;
        case 0x2f5dbcu: goto label_2f5dbc;
        case 0x2f5dc0u: goto label_2f5dc0;
        case 0x2f5dc4u: goto label_2f5dc4;
        case 0x2f5dc8u: goto label_2f5dc8;
        case 0x2f5dccu: goto label_2f5dcc;
        case 0x2f5dd0u: goto label_2f5dd0;
        case 0x2f5dd4u: goto label_2f5dd4;
        case 0x2f5dd8u: goto label_2f5dd8;
        case 0x2f5ddcu: goto label_2f5ddc;
        case 0x2f5de0u: goto label_2f5de0;
        case 0x2f5de4u: goto label_2f5de4;
        case 0x2f5de8u: goto label_2f5de8;
        case 0x2f5decu: goto label_2f5dec;
        case 0x2f5df0u: goto label_2f5df0;
        case 0x2f5df4u: goto label_2f5df4;
        case 0x2f5df8u: goto label_2f5df8;
        case 0x2f5dfcu: goto label_2f5dfc;
        case 0x2f5e00u: goto label_2f5e00;
        case 0x2f5e04u: goto label_2f5e04;
        case 0x2f5e08u: goto label_2f5e08;
        case 0x2f5e0cu: goto label_2f5e0c;
        case 0x2f5e10u: goto label_2f5e10;
        case 0x2f5e14u: goto label_2f5e14;
        case 0x2f5e18u: goto label_2f5e18;
        case 0x2f5e1cu: goto label_2f5e1c;
        case 0x2f5e20u: goto label_2f5e20;
        case 0x2f5e24u: goto label_2f5e24;
        case 0x2f5e28u: goto label_2f5e28;
        case 0x2f5e2cu: goto label_2f5e2c;
        case 0x2f5e30u: goto label_2f5e30;
        case 0x2f5e34u: goto label_2f5e34;
        case 0x2f5e38u: goto label_2f5e38;
        case 0x2f5e3cu: goto label_2f5e3c;
        case 0x2f5e40u: goto label_2f5e40;
        case 0x2f5e44u: goto label_2f5e44;
        case 0x2f5e48u: goto label_2f5e48;
        case 0x2f5e4cu: goto label_2f5e4c;
        case 0x2f5e50u: goto label_2f5e50;
        case 0x2f5e54u: goto label_2f5e54;
        case 0x2f5e58u: goto label_2f5e58;
        case 0x2f5e5cu: goto label_2f5e5c;
        case 0x2f5e60u: goto label_2f5e60;
        case 0x2f5e64u: goto label_2f5e64;
        case 0x2f5e68u: goto label_2f5e68;
        case 0x2f5e6cu: goto label_2f5e6c;
        case 0x2f5e70u: goto label_2f5e70;
        case 0x2f5e74u: goto label_2f5e74;
        case 0x2f5e78u: goto label_2f5e78;
        case 0x2f5e7cu: goto label_2f5e7c;
        case 0x2f5e80u: goto label_2f5e80;
        case 0x2f5e84u: goto label_2f5e84;
        case 0x2f5e88u: goto label_2f5e88;
        case 0x2f5e8cu: goto label_2f5e8c;
        case 0x2f5e90u: goto label_2f5e90;
        case 0x2f5e94u: goto label_2f5e94;
        case 0x2f5e98u: goto label_2f5e98;
        case 0x2f5e9cu: goto label_2f5e9c;
        case 0x2f5ea0u: goto label_2f5ea0;
        case 0x2f5ea4u: goto label_2f5ea4;
        case 0x2f5ea8u: goto label_2f5ea8;
        case 0x2f5eacu: goto label_2f5eac;
        case 0x2f5eb0u: goto label_2f5eb0;
        case 0x2f5eb4u: goto label_2f5eb4;
        case 0x2f5eb8u: goto label_2f5eb8;
        case 0x2f5ebcu: goto label_2f5ebc;
        case 0x2f5ec0u: goto label_2f5ec0;
        case 0x2f5ec4u: goto label_2f5ec4;
        case 0x2f5ec8u: goto label_2f5ec8;
        case 0x2f5eccu: goto label_2f5ecc;
        case 0x2f5ed0u: goto label_2f5ed0;
        case 0x2f5ed4u: goto label_2f5ed4;
        case 0x2f5ed8u: goto label_2f5ed8;
        case 0x2f5edcu: goto label_2f5edc;
        case 0x2f5ee0u: goto label_2f5ee0;
        case 0x2f5ee4u: goto label_2f5ee4;
        case 0x2f5ee8u: goto label_2f5ee8;
        case 0x2f5eecu: goto label_2f5eec;
        case 0x2f5ef0u: goto label_2f5ef0;
        case 0x2f5ef4u: goto label_2f5ef4;
        case 0x2f5ef8u: goto label_2f5ef8;
        case 0x2f5efcu: goto label_2f5efc;
        case 0x2f5f00u: goto label_2f5f00;
        case 0x2f5f04u: goto label_2f5f04;
        case 0x2f5f08u: goto label_2f5f08;
        case 0x2f5f0cu: goto label_2f5f0c;
        case 0x2f5f10u: goto label_2f5f10;
        case 0x2f5f14u: goto label_2f5f14;
        case 0x2f5f18u: goto label_2f5f18;
        case 0x2f5f1cu: goto label_2f5f1c;
        case 0x2f5f20u: goto label_2f5f20;
        case 0x2f5f24u: goto label_2f5f24;
        case 0x2f5f28u: goto label_2f5f28;
        case 0x2f5f2cu: goto label_2f5f2c;
        case 0x2f5f30u: goto label_2f5f30;
        case 0x2f5f34u: goto label_2f5f34;
        case 0x2f5f38u: goto label_2f5f38;
        case 0x2f5f3cu: goto label_2f5f3c;
        case 0x2f5f40u: goto label_2f5f40;
        case 0x2f5f44u: goto label_2f5f44;
        case 0x2f5f48u: goto label_2f5f48;
        case 0x2f5f4cu: goto label_2f5f4c;
        case 0x2f5f50u: goto label_2f5f50;
        case 0x2f5f54u: goto label_2f5f54;
        case 0x2f5f58u: goto label_2f5f58;
        case 0x2f5f5cu: goto label_2f5f5c;
        case 0x2f5f60u: goto label_2f5f60;
        case 0x2f5f64u: goto label_2f5f64;
        case 0x2f5f68u: goto label_2f5f68;
        case 0x2f5f6cu: goto label_2f5f6c;
        case 0x2f5f70u: goto label_2f5f70;
        case 0x2f5f74u: goto label_2f5f74;
        case 0x2f5f78u: goto label_2f5f78;
        case 0x2f5f7cu: goto label_2f5f7c;
        case 0x2f5f80u: goto label_2f5f80;
        case 0x2f5f84u: goto label_2f5f84;
        case 0x2f5f88u: goto label_2f5f88;
        case 0x2f5f8cu: goto label_2f5f8c;
        case 0x2f5f90u: goto label_2f5f90;
        case 0x2f5f94u: goto label_2f5f94;
        case 0x2f5f98u: goto label_2f5f98;
        case 0x2f5f9cu: goto label_2f5f9c;
        case 0x2f5fa0u: goto label_2f5fa0;
        case 0x2f5fa4u: goto label_2f5fa4;
        case 0x2f5fa8u: goto label_2f5fa8;
        case 0x2f5facu: goto label_2f5fac;
        default: break;
    }

    ctx->pc = 0x2f5b60u;

label_2f5b60:
    // 0x2f5b60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f5b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2f5b64:
    // 0x2f5b64: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f5b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f5b68:
    // 0x2f5b68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f5b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f5b6c:
    // 0x2f5b6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f5b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f5b70:
    // 0x2f5b70: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2f5b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2f5b74:
    // 0x2f5b74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f5b74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f5b78:
    // 0x2f5b78: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f5b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f5b7c:
    // 0x2f5b7c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2f5b7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5b80:
    // 0x2f5b80: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f5b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f5b84:
    // 0x2f5b84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f5b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f5b88:
    // 0x2f5b88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f5b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2f5b8c:
    // 0x2f5b8c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x2f5b8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_2f5b90:
    // 0x2f5b90: 0x16150053  bne         $s0, $s5, . + 4 + (0x53 << 2)
label_2f5b94:
    if (ctx->pc == 0x2F5B94u) {
        ctx->pc = 0x2F5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B90u;
        // 0x2f5b94: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B98u;
        goto label_2f5b98;
    }
    ctx->pc = 0x2F5B90u;
    {
        const bool branch_taken_0x2f5b90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x2F5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B90u;
        // 0x2f5b94: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5b90) {
            ctx->pc = 0x2F5CE0u;
            goto label_2f5ce0;
        }
    }
    ctx->pc = 0x2F5B98u;
label_2f5b98:
    // 0x2f5b98: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f5b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f5b9c:
    // 0x2f5b9c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5ba0:
    // 0x2f5ba0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5ba4:
    // 0x2f5ba4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f5ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f5ba8:
    // 0x2f5ba8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5bac:
    // 0x2f5bac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2f5bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f5bb0:
    // 0x2f5bb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f5bb4:
    // 0x2f5bb4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f5bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2f5bb8:
    // 0x2f5bb8: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2f5bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f5bbc:
    // 0x2f5bbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f5bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5bc0:
    // 0x2f5bc0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2f5bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2f5bc4:
    // 0x2f5bc4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f5bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f5bc8:
    // 0x2f5bc8: 0xa2282b  sltu        $a1, $a1, $v0
    ctx->pc = 0x2f5bc8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5bcc:
    // 0x2f5bcc: 0x5200b  movn        $a0, $zero, $a1
    ctx->pc = 0x2f5bccu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_2f5bd0:
    // 0x2f5bd0: 0x108000c2  beqz        $a0, . + 4 + (0xC2 << 2)
label_2f5bd4:
    if (ctx->pc == 0x2F5BD4u) {
        ctx->pc = 0x2F5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BD0u;
        // 0x2f5bd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5BD8u;
        goto label_2f5bd8;
    }
    ctx->pc = 0x2F5BD0u;
    {
        const bool branch_taken_0x2f5bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BD0u;
        // 0x2f5bd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5bd0) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5BD8u;
label_2f5bd8:
    // 0x2f5bd8: 0xc0bf06c  jal         func_2FC1B0
label_2f5bdc:
    if (ctx->pc == 0x2F5BDCu) {
        ctx->pc = 0x2F5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BD8u;
        // 0x2f5bdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5BE0u;
        goto label_2f5be0;
    }
    ctx->pc = 0x2F5BD8u;
    SET_GPR_U32(ctx, 31, 0x2F5BE0u);
    ctx->pc = 0x2F5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5BD8u;
    // 0x2f5bdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F5BD8u, 0x2F5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5BE0u;
label_2f5be0:
    // 0x2f5be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f5be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5be4:
    // 0x2f5be4: 0xc0bf06c  jal         func_2FC1B0
label_2f5be8:
    if (ctx->pc == 0x2F5BE8u) {
        ctx->pc = 0x2F5BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BE4u;
        // 0x2f5be8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5BECu;
        goto label_2f5bec;
    }
    ctx->pc = 0x2F5BE4u;
    SET_GPR_U32(ctx, 31, 0x2F5BECu);
    ctx->pc = 0x2F5BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5BE4u;
    // 0x2f5be8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F5BE4u, 0x2F5BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5BECu;
label_2f5bec:
    // 0x2f5bec: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x2f5becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5bf0:
    // 0x2f5bf0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x2f5bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5bf4:
    // 0x2f5bf4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f5bf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5bf8:
    // 0x2f5bf8: 0x0  nop
    ctx->pc = 0x2f5bf8u;
    // NOP
label_2f5bfc:
    // 0x2f5bfc: 0x450000b7  bc1f        . + 4 + (0xB7 << 2)
label_2f5c00:
    if (ctx->pc == 0x2F5C00u) {
        ctx->pc = 0x2F5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BFCu;
        // 0x2f5c00: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C04u;
        goto label_2f5c04;
    }
    ctx->pc = 0x2F5BFCu;
    {
        const bool branch_taken_0x2f5bfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BFCu;
        // 0x2f5c00: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5bfc) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C04u;
label_2f5c04:
    // 0x2f5c04: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2f5c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5c08:
    // 0x2f5c08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f5c08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5c0c:
    // 0x2f5c0c: 0x0  nop
    ctx->pc = 0x2f5c0cu;
    // NOP
label_2f5c10:
    // 0x2f5c10: 0x450000b2  bc1f        . + 4 + (0xB2 << 2)
label_2f5c14:
    if (ctx->pc == 0x2F5C14u) {
        ctx->pc = 0x2F5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C10u;
        // 0x2f5c14: 0xc7a1001c  lwc1        $f1, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C18u;
        goto label_2f5c18;
    }
    ctx->pc = 0x2F5C10u;
    {
        const bool branch_taken_0x2f5c10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C10u;
        // 0x2f5c14: 0xc7a1001c  lwc1        $f1, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c10) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C18u;
label_2f5c18:
    // 0x2f5c18: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x2f5c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5c1c:
    // 0x2f5c1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f5c1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5c20:
    // 0x2f5c20: 0x0  nop
    ctx->pc = 0x2f5c20u;
    // NOP
label_2f5c24:
    // 0x2f5c24: 0x450000ad  bc1f        . + 4 + (0xAD << 2)
label_2f5c28:
    if (ctx->pc == 0x2F5C28u) {
        ctx->pc = 0x2F5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C24u;
        // 0x2f5c28: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C2Cu;
        goto label_2f5c2c;
    }
    ctx->pc = 0x2F5C24u;
    {
        const bool branch_taken_0x2f5c24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C24u;
        // 0x2f5c28: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c24) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C2Cu;
label_2f5c2c:
    // 0x2f5c2c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x2f5c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5c30:
    // 0x2f5c30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f5c30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5c34:
    // 0x2f5c34: 0x0  nop
    ctx->pc = 0x2f5c34u;
    // NOP
label_2f5c38:
    // 0x2f5c38: 0x450000a8  bc1f        . + 4 + (0xA8 << 2)
label_2f5c3c:
    if (ctx->pc == 0x2F5C3Cu) {
        ctx->pc = 0x2F5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C38u;
        // 0x2f5c3c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C40u;
        goto label_2f5c40;
    }
    ctx->pc = 0x2F5C38u;
    {
        const bool branch_taken_0x2f5c38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C38u;
        // 0x2f5c3c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c38) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C40u;
label_2f5c40:
    // 0x2f5c40: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f5c40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f5c44:
    // 0x2f5c44: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f5c48:
    if (ctx->pc == 0x2F5C48u) {
        ctx->pc = 0x2F5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C44u;
        // 0x2f5c48: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C4Cu;
        goto label_2f5c4c;
    }
    ctx->pc = 0x2F5C44u;
    {
        const bool branch_taken_0x2f5c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C44u;
        // 0x2f5c48: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c44) {
            ctx->pc = 0x2F5CB4u;
            goto label_2f5cb4;
        }
    }
    ctx->pc = 0x2F5C4Cu;
label_2f5c4c:
    // 0x2f5c4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f5c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5c50:
    // 0x2f5c50: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f5c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f5c54:
    // 0x2f5c54: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5c58:
    // 0x2f5c58: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5c58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5c5c:
    // 0x2f5c5c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5c60:
    // 0x2f5c60: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5c60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f5c64:
    // 0x2f5c64: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f5c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5c68:
    // 0x2f5c68: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5c6c:
    // 0x2f5c6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5c70:
    // 0x2f5c70: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5c70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5c74:
    // 0x2f5c74: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5c78:
    if (ctx->pc == 0x2F5C78u) {
        ctx->pc = 0x2F5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C74u;
        // 0x2f5c78: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C7Cu;
        goto label_2f5c7c;
    }
    ctx->pc = 0x2F5C74u;
    {
        const bool branch_taken_0x2f5c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5c74) {
            ctx->pc = 0x2F5C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5C74u;
            // 0x2f5c78: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5C90u;
            goto label_2f5c90;
        }
    }
    ctx->pc = 0x2F5C7Cu;
label_2f5c7c:
    // 0x2f5c7c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5c80:
    // 0x2f5c80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5c84:
    // 0x2f5c84: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5c88:
    // 0x2f5c88: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5c8c:
    if (ctx->pc == 0x2F5C8Cu) {
        ctx->pc = 0x2F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C88u;
        // 0x2f5c8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C90u;
        goto label_2f5c90;
    }
    ctx->pc = 0x2F5C88u;
    {
        const bool branch_taken_0x2f5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C88u;
        // 0x2f5c8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c88) {
            ctx->pc = 0x2F5CA4u;
            goto label_2f5ca4;
        }
    }
    ctx->pc = 0x2F5C90u;
label_2f5c90:
    // 0x2f5c90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5c94:
    // 0x2f5c94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5c98:
    // 0x2f5c98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5c9c:
    // 0x2f5c9c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f5c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f5ca0:
    // 0x2f5ca0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f5ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f5ca4:
    // 0x2f5ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5ca8:
    // 0x2f5ca8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f5ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f5cac:
    // 0x2f5cac: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_2f5cb0:
    if (ctx->pc == 0x2F5CB0u) {
        ctx->pc = 0x2F5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CACu;
        // 0x2f5cb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CB4u;
        goto label_2f5cb4;
    }
    ctx->pc = 0x2F5CACu;
    {
        const bool branch_taken_0x2f5cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CACu;
        // 0x2f5cb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5cac) {
            ctx->pc = 0x2F5F84u;
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5CB4u;
label_2f5cb4:
    // 0x2f5cb4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5cb8:
    // 0x2f5cb8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5cbc:
    // 0x2f5cbc: 0x40f809  jalr        $v0
label_2f5cc0:
    if (ctx->pc == 0x2F5CC0u) {
        ctx->pc = 0x2F5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CBCu;
        // 0x2f5cc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CC4u;
        goto label_2f5cc4;
    }
    ctx->pc = 0x2F5CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5CC4u);
        ctx->pc = 0x2F5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CBCu;
        // 0x2f5cc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5CBCu, 0x2F5CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5CC4u;
label_2f5cc4:
    // 0x2f5cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5cc8:
    // 0x2f5cc8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5ccc:
    // 0x2f5ccc: 0xc0ca318  jal         func_328C60
label_2f5cd0:
    if (ctx->pc == 0x2F5CD0u) {
        ctx->pc = 0x2F5CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CCCu;
        // 0x2f5cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CD4u;
        goto label_2f5cd4;
    }
    ctx->pc = 0x2F5CCCu;
    SET_GPR_U32(ctx, 31, 0x2F5CD4u);
    ctx->pc = 0x2F5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5CCCu;
    // 0x2f5cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5CCCu, 0x2F5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5CD4u;
label_2f5cd4:
    // 0x2f5cd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5cd8:
    // 0x2f5cd8: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_2f5cdc:
    if (ctx->pc == 0x2F5CDCu) {
        ctx->pc = 0x2F5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CD8u;
        // 0x2f5cdc: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CE0u;
        goto label_2f5ce0;
    }
    ctx->pc = 0x2F5CD8u;
    {
        const bool branch_taken_0x2f5cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CD8u;
        // 0x2f5cdc: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5cd8) {
            ctx->pc = 0x2F5F78u;
            goto label_2f5f78;
        }
    }
    ctx->pc = 0x2F5CE0u;
label_2f5ce0:
    // 0x2f5ce0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2f5ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f5ce4:
    // 0x2f5ce4: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
label_2f5ce8:
    if (ctx->pc == 0x2F5CE8u) {
        ctx->pc = 0x2F5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CE4u;
        // 0x2f5ce8: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CECu;
        goto label_2f5cec;
    }
    ctx->pc = 0x2F5CE4u;
    {
        const bool branch_taken_0x2f5ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CE4u;
        // 0x2f5ce8: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ce4) {
            ctx->pc = 0x2F5EE0u;
            goto label_2f5ee0;
        }
    }
    ctx->pc = 0x2F5CECu;
label_2f5cec:
    // 0x2f5cec: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2f5cecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2f5cf0:
    // 0x2f5cf0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2f5cf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5cf4:
    // 0x2f5cf4: 0x26323148  addiu       $s2, $s1, 0x3148
    ctx->pc = 0x2f5cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_2f5cf8:
    // 0x2f5cf8: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2f5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2f5cfc:
    // 0x2f5cfc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f5d00:
    // 0x2f5d00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5d04:
    // 0x2f5d04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f5d08:
    // 0x2f5d08: 0xc0c5bba  jal         func_316EE8
label_2f5d0c:
    if (ctx->pc == 0x2F5D0Cu) {
        ctx->pc = 0x2F5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D08u;
        // 0x2f5d0c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D10u;
        goto label_2f5d10;
    }
    ctx->pc = 0x2F5D08u;
    SET_GPR_U32(ctx, 31, 0x2F5D10u);
    ctx->pc = 0x2F5D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D08u;
    // 0x2f5d0c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5D08u, 0x2F5D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D10u;
label_2f5d10:
    // 0x2f5d10: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2f5d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2f5d14:
    // 0x2f5d14: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2f5d14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2f5d18:
    // 0x2f5d18: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f5d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f5d1c:
    // 0x2f5d1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f5d20:
    // 0x2f5d20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5d24:
    // 0x2f5d24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f5d28:
    // 0x2f5d28: 0xc0c5bba  jal         func_316EE8
label_2f5d2c:
    if (ctx->pc == 0x2F5D2Cu) {
        ctx->pc = 0x2F5D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D28u;
        // 0x2f5d2c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D30u;
        goto label_2f5d30;
    }
    ctx->pc = 0x2F5D28u;
    SET_GPR_U32(ctx, 31, 0x2F5D30u);
    ctx->pc = 0x2F5D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D28u;
    // 0x2f5d2c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5D28u, 0x2F5D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D30u;
label_2f5d30:
    // 0x2f5d30: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2f5d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_2f5d34:
    // 0x2f5d34: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2f5d38:
    if (ctx->pc == 0x2F5D38u) {
        ctx->pc = 0x2F5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D34u;
        // 0x2f5d38: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D3Cu;
        goto label_2f5d3c;
    }
    ctx->pc = 0x2F5D34u;
    {
        const bool branch_taken_0x2f5d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D34u;
        // 0x2f5d38: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d34) {
            ctx->pc = 0x2F5D5Cu;
            goto label_2f5d5c;
        }
    }
    ctx->pc = 0x2F5D3Cu;
label_2f5d3c:
    // 0x2f5d3c: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2f5d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2f5d40:
    // 0x2f5d40: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f5d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f5d44:
    // 0x2f5d44: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2f5d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2f5d48:
    // 0x2f5d48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5d4c:
    // 0x2f5d4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f5d50:
    // 0x2f5d50: 0xc0c5b7a  jal         func_316DE8
label_2f5d54:
    if (ctx->pc == 0x2F5D54u) {
        ctx->pc = 0x2F5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D50u;
        // 0x2f5d54: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D58u;
        goto label_2f5d58;
    }
    ctx->pc = 0x2F5D50u;
    SET_GPR_U32(ctx, 31, 0x2F5D58u);
    ctx->pc = 0x2F5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D50u;
    // 0x2f5d54: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5D50u, 0x2F5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D58u;
label_2f5d58:
    // 0x2f5d58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f5d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5d5c:
    // 0x2f5d5c: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
label_2f5d60:
    if (ctx->pc == 0x2F5D60u) {
        ctx->pc = 0x2F5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D5Cu;
        // 0x2f5d60: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D64u;
        goto label_2f5d64;
    }
    ctx->pc = 0x2F5D5Cu;
    {
        const bool branch_taken_0x2f5d5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D5Cu;
        // 0x2f5d60: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d5c) {
            ctx->pc = 0x2F5E1Cu;
            goto label_2f5e1c;
        }
    }
    ctx->pc = 0x2F5D64u;
label_2f5d64:
    // 0x2f5d64: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2f5d64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2f5d68:
    // 0x2f5d68: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x2f5d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_2f5d6c:
    // 0x2f5d6c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x2f5d6cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
label_2f5d70:
    // 0x2f5d70: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x2f5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_2f5d74:
    // 0x2f5d74: 0x40f809  jalr        $v0
label_2f5d78:
    if (ctx->pc == 0x2F5D78u) {
        ctx->pc = 0x2F5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D74u;
        // 0x2f5d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D7Cu;
        goto label_2f5d7c;
    }
    ctx->pc = 0x2F5D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5D7Cu);
        ctx->pc = 0x2F5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D74u;
        // 0x2f5d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5D74u, 0x2F5D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5D7Cu;
label_2f5d7c:
    // 0x2f5d7c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f5d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f5d80:
    // 0x2f5d80: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f5d80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f5d84:
    // 0x2f5d84: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f5d88:
    if (ctx->pc == 0x2F5D88u) {
        ctx->pc = 0x2F5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D84u;
        // 0x2f5d88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D8Cu;
        goto label_2f5d8c;
    }
    ctx->pc = 0x2F5D84u;
    {
        const bool branch_taken_0x2f5d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D84u;
        // 0x2f5d88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d84) {
            ctx->pc = 0x2F5DF4u;
            goto label_2f5df4;
        }
    }
    ctx->pc = 0x2F5D8Cu;
label_2f5d8c:
    // 0x2f5d8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5d90:
    // 0x2f5d90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f5d94:
    // 0x2f5d94: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f5d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f5d98:
    // 0x2f5d98: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5d9c:
    // 0x2f5d9c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5da0:
    // 0x2f5da0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5da4:
    // 0x2f5da4: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5da4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f5da8:
    // 0x2f5da8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f5da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5dac:
    // 0x2f5dac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5db0:
    // 0x2f5db0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5db4:
    // 0x2f5db4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5db8:
    // 0x2f5db8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5dbc:
    if (ctx->pc == 0x2F5DBCu) {
        ctx->pc = 0x2F5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DB8u;
        // 0x2f5dbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5DC0u;
        goto label_2f5dc0;
    }
    ctx->pc = 0x2F5DB8u;
    {
        const bool branch_taken_0x2f5db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5db8) {
            ctx->pc = 0x2F5DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5DB8u;
            // 0x2f5dbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5DD4u;
            goto label_2f5dd4;
        }
    }
    ctx->pc = 0x2F5DC0u;
label_2f5dc0:
    // 0x2f5dc0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5dc4:
    // 0x2f5dc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5dc8:
    // 0x2f5dc8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5dcc:
    // 0x2f5dcc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5dd0:
    if (ctx->pc == 0x2F5DD0u) {
        ctx->pc = 0x2F5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DCCu;
        // 0x2f5dd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5DD4u;
        goto label_2f5dd4;
    }
    ctx->pc = 0x2F5DCCu;
    {
        const bool branch_taken_0x2f5dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DCCu;
        // 0x2f5dd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5dcc) {
            ctx->pc = 0x2F5DE8u;
            goto label_2f5de8;
        }
    }
    ctx->pc = 0x2F5DD4u;
label_2f5dd4:
    // 0x2f5dd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5dd8:
    // 0x2f5dd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5ddc:
    // 0x2f5ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5de0:
    // 0x2f5de0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f5de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f5de4:
    // 0x2f5de4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f5de4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f5de8:
    // 0x2f5de8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2f5de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2f5dec:
    // 0x2f5dec: 0x10000065  b           . + 4 + (0x65 << 2)
label_2f5df0:
    if (ctx->pc == 0x2F5DF0u) {
        ctx->pc = 0x2F5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DECu;
        // 0x2f5df0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5DF4u;
        goto label_2f5df4;
    }
    ctx->pc = 0x2F5DECu;
    {
        const bool branch_taken_0x2f5dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DECu;
        // 0x2f5df0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5dec) {
            ctx->pc = 0x2F5F84u;
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5DF4u;
label_2f5df4:
    // 0x2f5df4: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2f5df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2f5df8:
    // 0x2f5df8: 0x40f809  jalr        $v0
label_2f5dfc:
    if (ctx->pc == 0x2F5DFCu) {
        ctx->pc = 0x2F5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DF8u;
        // 0x2f5dfc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E00u;
        goto label_2f5e00;
    }
    ctx->pc = 0x2F5DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5E00u);
        ctx->pc = 0x2F5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DF8u;
        // 0x2f5dfc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5DF8u, 0x2F5E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5E00u;
label_2f5e00:
    // 0x2f5e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5e04:
    // 0x2f5e04: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5e08:
    // 0x2f5e08: 0xc0ca318  jal         func_328C60
label_2f5e0c:
    if (ctx->pc == 0x2F5E0Cu) {
        ctx->pc = 0x2F5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E08u;
        // 0x2f5e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E10u;
        goto label_2f5e10;
    }
    ctx->pc = 0x2F5E08u;
    SET_GPR_U32(ctx, 31, 0x2F5E10u);
    ctx->pc = 0x2F5E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5E08u;
    // 0x2f5e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5E08u, 0x2F5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5E10u;
label_2f5e10:
    // 0x2f5e10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5e14:
    // 0x2f5e14: 0x10000058  b           . + 4 + (0x58 << 2)
label_2f5e18:
    if (ctx->pc == 0x2F5E18u) {
        ctx->pc = 0x2F5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E14u;
        // 0x2f5e18: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E1Cu;
        goto label_2f5e1c;
    }
    ctx->pc = 0x2F5E14u;
    {
        const bool branch_taken_0x2f5e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E14u;
        // 0x2f5e18: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e14) {
            ctx->pc = 0x2F5F78u;
            goto label_2f5f78;
        }
    }
    ctx->pc = 0x2F5E1Cu;
label_2f5e1c:
    // 0x2f5e1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f5e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f5e20:
    // 0x2f5e20: 0xc0bf06c  jal         func_2FC1B0
label_2f5e24:
    if (ctx->pc == 0x2F5E24u) {
        ctx->pc = 0x2F5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E20u;
        // 0x2f5e24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E28u;
        goto label_2f5e28;
    }
    ctx->pc = 0x2F5E20u;
    SET_GPR_U32(ctx, 31, 0x2F5E28u);
    ctx->pc = 0x2F5E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5E20u;
    // 0x2f5e24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F5E20u, 0x2F5E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5E28u;
label_2f5e28:
    // 0x2f5e28: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2f5e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5e2c:
    // 0x2f5e2c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2f5e2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e30:
    // 0x2f5e30: 0x0  nop
    ctx->pc = 0x2f5e30u;
    // NOP
label_2f5e34:
    // 0x2f5e34: 0x45000029  bc1f        . + 4 + (0x29 << 2)
label_2f5e38:
    if (ctx->pc == 0x2F5E38u) {
        ctx->pc = 0x2F5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E34u;
        // 0x2f5e38: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E3Cu;
        goto label_2f5e3c;
    }
    ctx->pc = 0x2F5E34u;
    {
        const bool branch_taken_0x2f5e34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E34u;
        // 0x2f5e38: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e34) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E3Cu;
label_2f5e3c:
    // 0x2f5e3c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2f5e3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e40:
    // 0x2f5e40: 0x0  nop
    ctx->pc = 0x2f5e40u;
    // NOP
label_2f5e44:
    // 0x2f5e44: 0x45000025  bc1f        . + 4 + (0x25 << 2)
label_2f5e48:
    if (ctx->pc == 0x2F5E48u) {
        ctx->pc = 0x2F5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E44u;
        // 0x2f5e48: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E4Cu;
        goto label_2f5e4c;
    }
    ctx->pc = 0x2F5E44u;
    {
        const bool branch_taken_0x2f5e44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E44u;
        // 0x2f5e48: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e44) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E4Cu;
label_2f5e4c:
    // 0x2f5e4c: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x2f5e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e50:
    // 0x2f5e50: 0x0  nop
    ctx->pc = 0x2f5e50u;
    // NOP
label_2f5e54:
    // 0x2f5e54: 0x45000021  bc1f        . + 4 + (0x21 << 2)
label_2f5e58:
    if (ctx->pc == 0x2F5E58u) {
        ctx->pc = 0x2F5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E54u;
        // 0x2f5e58: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E5Cu;
        goto label_2f5e5c;
    }
    ctx->pc = 0x2F5E54u;
    {
        const bool branch_taken_0x2f5e54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E54u;
        // 0x2f5e58: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e54) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E5Cu;
label_2f5e5c:
    // 0x2f5e5c: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2f5e5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e60:
    // 0x2f5e60: 0x0  nop
    ctx->pc = 0x2f5e60u;
    // NOP
label_2f5e64:
    // 0x2f5e64: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
label_2f5e68:
    if (ctx->pc == 0x2F5E68u) {
        ctx->pc = 0x2F5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E64u;
        // 0x2f5e68: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E6Cu;
        goto label_2f5e6c;
    }
    ctx->pc = 0x2F5E64u;
    {
        const bool branch_taken_0x2f5e64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E64u;
        // 0x2f5e68: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e64) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E6Cu;
label_2f5e6c:
    // 0x2f5e6c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f5e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f5e70:
    // 0x2f5e70: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_2f5e74:
    if (ctx->pc == 0x2F5E74u) {
        ctx->pc = 0x2F5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E70u;
        // 0x2f5e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E78u;
        goto label_2f5e78;
    }
    ctx->pc = 0x2F5E70u;
    {
        const bool branch_taken_0x2f5e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E70u;
        // 0x2f5e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e70) {
            ctx->pc = 0x2F5EB0u;
            goto label_2f5eb0;
        }
    }
    ctx->pc = 0x2F5E78u;
label_2f5e78:
    // 0x2f5e78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f5e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5e7c:
    // 0x2f5e7c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f5e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f5e80:
    // 0x2f5e80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5e84:
    // 0x2f5e84: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5e88:
    // 0x2f5e88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5e8c:
    // 0x2f5e8c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f5e90:
    // 0x2f5e90: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f5e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5e94:
    // 0x2f5e94: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5e98:
    // 0x2f5e98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5e9c:
    // 0x2f5e9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5ea0:
    // 0x2f5ea0: 0x1040ff76  beqz        $v0, . + 4 + (-0x8A << 2)
label_2f5ea4:
    if (ctx->pc == 0x2F5EA4u) {
        ctx->pc = 0x2F5EA8u;
        goto label_2f5ea8;
    }
    ctx->pc = 0x2F5EA0u;
    {
        const bool branch_taken_0x2f5ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5ea0) {
            ctx->pc = 0x2F5C7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f5c7c;
        }
    }
    ctx->pc = 0x2F5EA8u;
label_2f5ea8:
    // 0x2f5ea8: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_2f5eac:
    if (ctx->pc == 0x2F5EACu) {
        ctx->pc = 0x2F5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EA8u;
        // 0x2f5eac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EB0u;
        goto label_2f5eb0;
    }
    ctx->pc = 0x2F5EA8u;
    {
        const bool branch_taken_0x2f5ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EA8u;
        // 0x2f5eac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ea8) {
            ctx->pc = 0x2F5C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f5c90;
        }
    }
    ctx->pc = 0x2F5EB0u;
label_2f5eb0:
    // 0x2f5eb0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5eb4:
    // 0x2f5eb4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5eb8:
    // 0x2f5eb8: 0x40f809  jalr        $v0
label_2f5ebc:
    if (ctx->pc == 0x2F5EBCu) {
        ctx->pc = 0x2F5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EB8u;
        // 0x2f5ebc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EC0u;
        goto label_2f5ec0;
    }
    ctx->pc = 0x2F5EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5EC0u);
        ctx->pc = 0x2F5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EB8u;
        // 0x2f5ebc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5EB8u, 0x2F5EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5EC0u;
label_2f5ec0:
    // 0x2f5ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5ec4:
    // 0x2f5ec4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5ec8:
    // 0x2f5ec8: 0xc0ca318  jal         func_328C60
label_2f5ecc:
    if (ctx->pc == 0x2F5ECCu) {
        ctx->pc = 0x2F5ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EC8u;
        // 0x2f5ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5ED0u;
        goto label_2f5ed0;
    }
    ctx->pc = 0x2F5EC8u;
    SET_GPR_U32(ctx, 31, 0x2F5ED0u);
    ctx->pc = 0x2F5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5EC8u;
    // 0x2f5ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5EC8u, 0x2F5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5ED0u;
label_2f5ed0:
    // 0x2f5ed0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5ed4:
    // 0x2f5ed4: 0x10000028  b           . + 4 + (0x28 << 2)
label_2f5ed8:
    if (ctx->pc == 0x2F5ED8u) {
        ctx->pc = 0x2F5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5ED4u;
        // 0x2f5ed8: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EDCu;
        goto label_2f5edc;
    }
    ctx->pc = 0x2F5ED4u;
    {
        const bool branch_taken_0x2f5ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5ED4u;
        // 0x2f5ed8: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ed4) {
            ctx->pc = 0x2F5F78u;
            goto label_2f5f78;
        }
    }
    ctx->pc = 0x2F5EDCu;
label_2f5edc:
    // 0x2f5edc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2f5edcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2f5ee0:
    // 0x2f5ee0: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2f5ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2f5ee4:
    // 0x2f5ee4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f5ee8:
    if (ctx->pc == 0x2F5EE8u) {
        ctx->pc = 0x2F5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EE4u;
        // 0x2f5ee8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EECu;
        goto label_2f5eec;
    }
    ctx->pc = 0x2F5EE4u;
    {
        const bool branch_taken_0x2f5ee4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EE4u;
        // 0x2f5ee8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ee4) {
            ctx->pc = 0x2F5F50u;
            goto label_2f5f50;
        }
    }
    ctx->pc = 0x2F5EECu;
label_2f5eec:
    // 0x2f5eec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f5eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5ef0:
    // 0x2f5ef0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f5ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f5ef4:
    // 0x2f5ef4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5ef8:
    // 0x2f5ef8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f5ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5efc:
    // 0x2f5efc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5f00:
    // 0x2f5f00: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2f5f00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2f5f04:
    // 0x2f5f04: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f5f04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f5f08:
    // 0x2f5f08: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f5f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f5f0c:
    // 0x2f5f0c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f5f10:
    // 0x2f5f10: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5f10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5f14:
    // 0x2f5f14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5f18:
    if (ctx->pc == 0x2F5F18u) {
        ctx->pc = 0x2F5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F14u;
        // 0x2f5f18: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F1Cu;
        goto label_2f5f1c;
    }
    ctx->pc = 0x2F5F14u;
    {
        const bool branch_taken_0x2f5f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5f14) {
            ctx->pc = 0x2F5F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5F14u;
            // 0x2f5f18: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5F30u;
            goto label_2f5f30;
        }
    }
    ctx->pc = 0x2F5F1Cu;
label_2f5f1c:
    // 0x2f5f1c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5f20:
    // 0x2f5f20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5f24:
    // 0x2f5f24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5f28:
    // 0x2f5f28: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5f2c:
    if (ctx->pc == 0x2F5F2Cu) {
        ctx->pc = 0x2F5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F28u;
        // 0x2f5f2c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F30u;
        goto label_2f5f30;
    }
    ctx->pc = 0x2F5F28u;
    {
        const bool branch_taken_0x2f5f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F28u;
        // 0x2f5f2c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f28) {
            ctx->pc = 0x2F5F44u;
            goto label_2f5f44;
        }
    }
    ctx->pc = 0x2F5F30u;
label_2f5f30:
    // 0x2f5f30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5f34:
    // 0x2f5f34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5f38:
    // 0x2f5f38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5f3c:
    // 0x2f5f3c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f5f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f5f40:
    // 0x2f5f40: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f5f40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f5f44:
    // 0x2f5f44: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2f5f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f5f48:
    // 0x2f5f48: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f5f4c:
    if (ctx->pc == 0x2F5F4Cu) {
        ctx->pc = 0x2F5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F48u;
        // 0x2f5f4c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F50u;
        goto label_2f5f50;
    }
    ctx->pc = 0x2F5F48u;
    {
        const bool branch_taken_0x2f5f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F48u;
        // 0x2f5f4c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f48) {
            ctx->pc = 0x2F5F84u;
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5F50u;
label_2f5f50:
    // 0x2f5f50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5f54:
    // 0x2f5f54: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5f58:
    // 0x2f5f58: 0x40f809  jalr        $v0
label_2f5f5c:
    if (ctx->pc == 0x2F5F5Cu) {
        ctx->pc = 0x2F5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F58u;
        // 0x2f5f5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F60u;
        goto label_2f5f60;
    }
    ctx->pc = 0x2F5F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5F60u);
        ctx->pc = 0x2F5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F58u;
        // 0x2f5f5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5F58u, 0x2F5F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5F60u;
label_2f5f60:
    // 0x2f5f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5f64:
    // 0x2f5f64: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5f68:
    // 0x2f5f68: 0xc0ca318  jal         func_328C60
label_2f5f6c:
    if (ctx->pc == 0x2F5F6Cu) {
        ctx->pc = 0x2F5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F68u;
        // 0x2f5f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F70u;
        goto label_2f5f70;
    }
    ctx->pc = 0x2F5F68u;
    SET_GPR_U32(ctx, 31, 0x2F5F70u);
    ctx->pc = 0x2F5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5F68u;
    // 0x2f5f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5F68u, 0x2F5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5F70u;
label_2f5f70:
    // 0x2f5f70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5f74:
    // 0x2f5f74: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2f5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2f5f78:
    // 0x2f5f78: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f5f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f5f7c:
    // 0x2f5f7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f5f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5f80:
    // 0x2f5f80: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f5f84:
    // 0x2f5f84: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f5f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f5f88:
    // 0x2f5f88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f5f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f5f8c:
    // 0x2f5f8c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f5f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f5f90:
    // 0x2f5f90: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f5f90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f5f94:
    // 0x2f5f94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f5f94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5f98:
    // 0x2f5f98: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2f5f98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5f9c:
    // 0x2f5f9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f5f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f5fa0:
    // 0x2f5fa0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x2f5fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2f5fa4:
    // 0x2f5fa4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x2f5fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f5fa8:
    // 0x2f5fa8: 0x3e00008  jr          $ra
label_2f5fac:
    if (ctx->pc == 0x2F5FACu) {
        ctx->pc = 0x2F5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FA8u;
        // 0x2f5fac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5FB0u;
        goto label_fallthrough_0x2f5fa8;
    }
    ctx->pc = 0x2F5FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FA8u;
        // 0x2f5fac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f5fa8:
    ctx->pc = 0x2F5FB0u;
}
