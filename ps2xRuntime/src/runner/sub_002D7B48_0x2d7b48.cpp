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

// Function: sub_002D7B48
// Address: 0x2d7b48 - 0x2d7ee8
void sub_002D7B48_0x2d7b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D7B48_0x2d7b48");
#endif

    switch (ctx->pc) {
        case 0x2d7b48u: goto label_2d7b48;
        case 0x2d7b4cu: goto label_2d7b4c;
        case 0x2d7b50u: goto label_2d7b50;
        case 0x2d7b54u: goto label_2d7b54;
        case 0x2d7b58u: goto label_2d7b58;
        case 0x2d7b5cu: goto label_2d7b5c;
        case 0x2d7b60u: goto label_2d7b60;
        case 0x2d7b64u: goto label_2d7b64;
        case 0x2d7b68u: goto label_2d7b68;
        case 0x2d7b6cu: goto label_2d7b6c;
        case 0x2d7b70u: goto label_2d7b70;
        case 0x2d7b74u: goto label_2d7b74;
        case 0x2d7b78u: goto label_2d7b78;
        case 0x2d7b7cu: goto label_2d7b7c;
        case 0x2d7b80u: goto label_2d7b80;
        case 0x2d7b84u: goto label_2d7b84;
        case 0x2d7b88u: goto label_2d7b88;
        case 0x2d7b8cu: goto label_2d7b8c;
        case 0x2d7b90u: goto label_2d7b90;
        case 0x2d7b94u: goto label_2d7b94;
        case 0x2d7b98u: goto label_2d7b98;
        case 0x2d7b9cu: goto label_2d7b9c;
        case 0x2d7ba0u: goto label_2d7ba0;
        case 0x2d7ba4u: goto label_2d7ba4;
        case 0x2d7ba8u: goto label_2d7ba8;
        case 0x2d7bacu: goto label_2d7bac;
        case 0x2d7bb0u: goto label_2d7bb0;
        case 0x2d7bb4u: goto label_2d7bb4;
        case 0x2d7bb8u: goto label_2d7bb8;
        case 0x2d7bbcu: goto label_2d7bbc;
        case 0x2d7bc0u: goto label_2d7bc0;
        case 0x2d7bc4u: goto label_2d7bc4;
        case 0x2d7bc8u: goto label_2d7bc8;
        case 0x2d7bccu: goto label_2d7bcc;
        case 0x2d7bd0u: goto label_2d7bd0;
        case 0x2d7bd4u: goto label_2d7bd4;
        case 0x2d7bd8u: goto label_2d7bd8;
        case 0x2d7bdcu: goto label_2d7bdc;
        case 0x2d7be0u: goto label_2d7be0;
        case 0x2d7be4u: goto label_2d7be4;
        case 0x2d7be8u: goto label_2d7be8;
        case 0x2d7becu: goto label_2d7bec;
        case 0x2d7bf0u: goto label_2d7bf0;
        case 0x2d7bf4u: goto label_2d7bf4;
        case 0x2d7bf8u: goto label_2d7bf8;
        case 0x2d7bfcu: goto label_2d7bfc;
        case 0x2d7c00u: goto label_2d7c00;
        case 0x2d7c04u: goto label_2d7c04;
        case 0x2d7c08u: goto label_2d7c08;
        case 0x2d7c0cu: goto label_2d7c0c;
        case 0x2d7c10u: goto label_2d7c10;
        case 0x2d7c14u: goto label_2d7c14;
        case 0x2d7c18u: goto label_2d7c18;
        case 0x2d7c1cu: goto label_2d7c1c;
        case 0x2d7c20u: goto label_2d7c20;
        case 0x2d7c24u: goto label_2d7c24;
        case 0x2d7c28u: goto label_2d7c28;
        case 0x2d7c2cu: goto label_2d7c2c;
        case 0x2d7c30u: goto label_2d7c30;
        case 0x2d7c34u: goto label_2d7c34;
        case 0x2d7c38u: goto label_2d7c38;
        case 0x2d7c3cu: goto label_2d7c3c;
        case 0x2d7c40u: goto label_2d7c40;
        case 0x2d7c44u: goto label_2d7c44;
        case 0x2d7c48u: goto label_2d7c48;
        case 0x2d7c4cu: goto label_2d7c4c;
        case 0x2d7c50u: goto label_2d7c50;
        case 0x2d7c54u: goto label_2d7c54;
        case 0x2d7c58u: goto label_2d7c58;
        case 0x2d7c5cu: goto label_2d7c5c;
        case 0x2d7c60u: goto label_2d7c60;
        case 0x2d7c64u: goto label_2d7c64;
        case 0x2d7c68u: goto label_2d7c68;
        case 0x2d7c6cu: goto label_2d7c6c;
        case 0x2d7c70u: goto label_2d7c70;
        case 0x2d7c74u: goto label_2d7c74;
        case 0x2d7c78u: goto label_2d7c78;
        case 0x2d7c7cu: goto label_2d7c7c;
        case 0x2d7c80u: goto label_2d7c80;
        case 0x2d7c84u: goto label_2d7c84;
        case 0x2d7c88u: goto label_2d7c88;
        case 0x2d7c8cu: goto label_2d7c8c;
        case 0x2d7c90u: goto label_2d7c90;
        case 0x2d7c94u: goto label_2d7c94;
        case 0x2d7c98u: goto label_2d7c98;
        case 0x2d7c9cu: goto label_2d7c9c;
        case 0x2d7ca0u: goto label_2d7ca0;
        case 0x2d7ca4u: goto label_2d7ca4;
        case 0x2d7ca8u: goto label_2d7ca8;
        case 0x2d7cacu: goto label_2d7cac;
        case 0x2d7cb0u: goto label_2d7cb0;
        case 0x2d7cb4u: goto label_2d7cb4;
        case 0x2d7cb8u: goto label_2d7cb8;
        case 0x2d7cbcu: goto label_2d7cbc;
        case 0x2d7cc0u: goto label_2d7cc0;
        case 0x2d7cc4u: goto label_2d7cc4;
        case 0x2d7cc8u: goto label_2d7cc8;
        case 0x2d7cccu: goto label_2d7ccc;
        case 0x2d7cd0u: goto label_2d7cd0;
        case 0x2d7cd4u: goto label_2d7cd4;
        case 0x2d7cd8u: goto label_2d7cd8;
        case 0x2d7cdcu: goto label_2d7cdc;
        case 0x2d7ce0u: goto label_2d7ce0;
        case 0x2d7ce4u: goto label_2d7ce4;
        case 0x2d7ce8u: goto label_2d7ce8;
        case 0x2d7cecu: goto label_2d7cec;
        case 0x2d7cf0u: goto label_2d7cf0;
        case 0x2d7cf4u: goto label_2d7cf4;
        case 0x2d7cf8u: goto label_2d7cf8;
        case 0x2d7cfcu: goto label_2d7cfc;
        case 0x2d7d00u: goto label_2d7d00;
        case 0x2d7d04u: goto label_2d7d04;
        case 0x2d7d08u: goto label_2d7d08;
        case 0x2d7d0cu: goto label_2d7d0c;
        case 0x2d7d10u: goto label_2d7d10;
        case 0x2d7d14u: goto label_2d7d14;
        case 0x2d7d18u: goto label_2d7d18;
        case 0x2d7d1cu: goto label_2d7d1c;
        case 0x2d7d20u: goto label_2d7d20;
        case 0x2d7d24u: goto label_2d7d24;
        case 0x2d7d28u: goto label_2d7d28;
        case 0x2d7d2cu: goto label_2d7d2c;
        case 0x2d7d30u: goto label_2d7d30;
        case 0x2d7d34u: goto label_2d7d34;
        case 0x2d7d38u: goto label_2d7d38;
        case 0x2d7d3cu: goto label_2d7d3c;
        case 0x2d7d40u: goto label_2d7d40;
        case 0x2d7d44u: goto label_2d7d44;
        case 0x2d7d48u: goto label_2d7d48;
        case 0x2d7d4cu: goto label_2d7d4c;
        case 0x2d7d50u: goto label_2d7d50;
        case 0x2d7d54u: goto label_2d7d54;
        case 0x2d7d58u: goto label_2d7d58;
        case 0x2d7d5cu: goto label_2d7d5c;
        case 0x2d7d60u: goto label_2d7d60;
        case 0x2d7d64u: goto label_2d7d64;
        case 0x2d7d68u: goto label_2d7d68;
        case 0x2d7d6cu: goto label_2d7d6c;
        case 0x2d7d70u: goto label_2d7d70;
        case 0x2d7d74u: goto label_2d7d74;
        case 0x2d7d78u: goto label_2d7d78;
        case 0x2d7d7cu: goto label_2d7d7c;
        case 0x2d7d80u: goto label_2d7d80;
        case 0x2d7d84u: goto label_2d7d84;
        case 0x2d7d88u: goto label_2d7d88;
        case 0x2d7d8cu: goto label_2d7d8c;
        case 0x2d7d90u: goto label_2d7d90;
        case 0x2d7d94u: goto label_2d7d94;
        case 0x2d7d98u: goto label_2d7d98;
        case 0x2d7d9cu: goto label_2d7d9c;
        case 0x2d7da0u: goto label_2d7da0;
        case 0x2d7da4u: goto label_2d7da4;
        case 0x2d7da8u: goto label_2d7da8;
        case 0x2d7dacu: goto label_2d7dac;
        case 0x2d7db0u: goto label_2d7db0;
        case 0x2d7db4u: goto label_2d7db4;
        case 0x2d7db8u: goto label_2d7db8;
        case 0x2d7dbcu: goto label_2d7dbc;
        case 0x2d7dc0u: goto label_2d7dc0;
        case 0x2d7dc4u: goto label_2d7dc4;
        case 0x2d7dc8u: goto label_2d7dc8;
        case 0x2d7dccu: goto label_2d7dcc;
        case 0x2d7dd0u: goto label_2d7dd0;
        case 0x2d7dd4u: goto label_2d7dd4;
        case 0x2d7dd8u: goto label_2d7dd8;
        case 0x2d7ddcu: goto label_2d7ddc;
        case 0x2d7de0u: goto label_2d7de0;
        case 0x2d7de4u: goto label_2d7de4;
        case 0x2d7de8u: goto label_2d7de8;
        case 0x2d7decu: goto label_2d7dec;
        case 0x2d7df0u: goto label_2d7df0;
        case 0x2d7df4u: goto label_2d7df4;
        case 0x2d7df8u: goto label_2d7df8;
        case 0x2d7dfcu: goto label_2d7dfc;
        case 0x2d7e00u: goto label_2d7e00;
        case 0x2d7e04u: goto label_2d7e04;
        case 0x2d7e08u: goto label_2d7e08;
        case 0x2d7e0cu: goto label_2d7e0c;
        case 0x2d7e10u: goto label_2d7e10;
        case 0x2d7e14u: goto label_2d7e14;
        case 0x2d7e18u: goto label_2d7e18;
        case 0x2d7e1cu: goto label_2d7e1c;
        case 0x2d7e20u: goto label_2d7e20;
        case 0x2d7e24u: goto label_2d7e24;
        case 0x2d7e28u: goto label_2d7e28;
        case 0x2d7e2cu: goto label_2d7e2c;
        case 0x2d7e30u: goto label_2d7e30;
        case 0x2d7e34u: goto label_2d7e34;
        case 0x2d7e38u: goto label_2d7e38;
        case 0x2d7e3cu: goto label_2d7e3c;
        case 0x2d7e40u: goto label_2d7e40;
        case 0x2d7e44u: goto label_2d7e44;
        case 0x2d7e48u: goto label_2d7e48;
        case 0x2d7e4cu: goto label_2d7e4c;
        case 0x2d7e50u: goto label_2d7e50;
        case 0x2d7e54u: goto label_2d7e54;
        case 0x2d7e58u: goto label_2d7e58;
        case 0x2d7e5cu: goto label_2d7e5c;
        case 0x2d7e60u: goto label_2d7e60;
        case 0x2d7e64u: goto label_2d7e64;
        case 0x2d7e68u: goto label_2d7e68;
        case 0x2d7e6cu: goto label_2d7e6c;
        case 0x2d7e70u: goto label_2d7e70;
        case 0x2d7e74u: goto label_2d7e74;
        case 0x2d7e78u: goto label_2d7e78;
        case 0x2d7e7cu: goto label_2d7e7c;
        case 0x2d7e80u: goto label_2d7e80;
        case 0x2d7e84u: goto label_2d7e84;
        case 0x2d7e88u: goto label_2d7e88;
        case 0x2d7e8cu: goto label_2d7e8c;
        case 0x2d7e90u: goto label_2d7e90;
        case 0x2d7e94u: goto label_2d7e94;
        case 0x2d7e98u: goto label_2d7e98;
        case 0x2d7e9cu: goto label_2d7e9c;
        case 0x2d7ea0u: goto label_2d7ea0;
        case 0x2d7ea4u: goto label_2d7ea4;
        case 0x2d7ea8u: goto label_2d7ea8;
        case 0x2d7eacu: goto label_2d7eac;
        case 0x2d7eb0u: goto label_2d7eb0;
        case 0x2d7eb4u: goto label_2d7eb4;
        case 0x2d7eb8u: goto label_2d7eb8;
        case 0x2d7ebcu: goto label_2d7ebc;
        case 0x2d7ec0u: goto label_2d7ec0;
        case 0x2d7ec4u: goto label_2d7ec4;
        case 0x2d7ec8u: goto label_2d7ec8;
        case 0x2d7eccu: goto label_2d7ecc;
        case 0x2d7ed0u: goto label_2d7ed0;
        case 0x2d7ed4u: goto label_2d7ed4;
        case 0x2d7ed8u: goto label_2d7ed8;
        case 0x2d7edcu: goto label_2d7edc;
        case 0x2d7ee0u: goto label_2d7ee0;
        case 0x2d7ee4u: goto label_2d7ee4;
        default: break;
    }

    ctx->pc = 0x2d7b48u;

label_2d7b48:
    // 0x2d7b48: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2d7b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
label_2d7b4c:
    // 0x2d7b4c: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x2d7b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
label_2d7b50:
    // 0x2d7b50: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x2d7b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
label_2d7b54:
    // 0x2d7b54: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2d7b54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d7b58:
    // 0x2d7b58: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x2d7b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_2d7b5c:
    // 0x2d7b5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2d7b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d7b60:
    // 0x2d7b60: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x2d7b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_2d7b64:
    // 0x2d7b64: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x2d7b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_2d7b68:
    // 0x2d7b68: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x2d7b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_2d7b6c:
    // 0x2d7b6c: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x2d7b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_2d7b70:
    // 0x2d7b70: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x2d7b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
label_2d7b74:
    // 0x2d7b74: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x2d7b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
label_2d7b78:
    // 0x2d7b78: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x2d7b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
label_2d7b7c:
    // 0x2d7b7c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2d7b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_2d7b80:
    // 0x2d7b80: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x2d7b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
label_2d7b84:
    // 0x2d7b84: 0xffa80190  sd          $t0, 0x190($sp)
    ctx->pc = 0x2d7b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 8));
label_2d7b88:
    // 0x2d7b88: 0xffa90198  sd          $t1, 0x198($sp)
    ctx->pc = 0x2d7b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 9));
label_2d7b8c:
    // 0x2d7b8c: 0xffaa01a0  sd          $t2, 0x1A0($sp)
    ctx->pc = 0x2d7b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 10));
label_2d7b90:
    // 0x2d7b90: 0xffab01a8  sd          $t3, 0x1A8($sp)
    ctx->pc = 0x2d7b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 424), GPR_U64(ctx, 11));
label_2d7b94:
    // 0x2d7b94: 0xe7ac0180  swc1        $f12, 0x180($sp)
    ctx->pc = 0x2d7b94u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
label_2d7b98:
    // 0x2d7b98: 0xe7ae0184  swc1        $f14, 0x184($sp)
    ctx->pc = 0x2d7b98u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
label_2d7b9c:
    // 0x2d7b9c: 0xe7b00188  swc1        $f16, 0x188($sp)
    ctx->pc = 0x2d7b9cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
label_2d7ba0:
    // 0x2d7ba0: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
label_2d7ba4:
    if (ctx->pc == 0x2D7BA4u) {
        ctx->pc = 0x2D7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BA0u;
        // 0x2d7ba4: 0xe7b2018c  swc1        $f18, 0x18C($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 396), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7BA8u;
        goto label_2d7ba8;
    }
    ctx->pc = 0x2D7BA0u;
    {
        const bool branch_taken_0x2d7ba0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BA0u;
        // 0x2d7ba4: 0xe7b2018c  swc1        $f18, 0x18C($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 396), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7ba0) {
            ctx->pc = 0x2D7C20u;
            goto label_2d7c20;
        }
    }
    ctx->pc = 0x2D7BA8u;
label_2d7ba8:
    // 0x2d7ba8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x2d7ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2d7bac:
    // 0x2d7bac: 0xc0c81fc  jal         func_3207F0
label_2d7bb0:
    if (ctx->pc == 0x2D7BB0u) {
        ctx->pc = 0x2D7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BACu;
        // 0x2d7bb0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7BB4u;
        goto label_2d7bb4;
    }
    ctx->pc = 0x2D7BACu;
    SET_GPR_U32(ctx, 31, 0x2D7BB4u);
    ctx->pc = 0x2D7BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7BACu;
    // 0x2d7bb0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D7BACu, 0x2D7BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7BB4u;
label_2d7bb4:
    // 0x2d7bb4: 0x26113148  addiu       $s1, $s0, 0x3148
    ctx->pc = 0x2d7bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_2d7bb8:
    // 0x2d7bb8: 0xc0b594a  jal         func_2D6528
label_2d7bbc:
    if (ctx->pc == 0x2D7BBCu) {
        ctx->pc = 0x2D7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BB8u;
        // 0x2d7bbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7BC0u;
        goto label_2d7bc0;
    }
    ctx->pc = 0x2D7BB8u;
    SET_GPR_U32(ctx, 31, 0x2D7BC0u);
    ctx->pc = 0x2D7BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7BB8u;
    // 0x2d7bbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x2D7BB8u, 0x2D7BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7BC0u;
label_2d7bc0:
    // 0x2d7bc0: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x2d7bc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2d7bc4:
    // 0x2d7bc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d7bc8:
    // 0x2d7bc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d7bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d7bcc:
    // 0x2d7bcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d7bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d7bd0:
    // 0x2d7bd0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2d7bd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d7bd4:
    // 0x2d7bd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2d7bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d7bd8:
    // 0x2d7bd8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2d7bd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d7bdc:
    // 0x2d7bdc: 0xc0b6e8c  jal         func_2DBA30
label_2d7be0:
    if (ctx->pc == 0x2D7BE0u) {
        ctx->pc = 0x2D7BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BDCu;
        // 0x2d7be0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7BE4u;
        goto label_2d7be4;
    }
    ctx->pc = 0x2D7BDCu;
    SET_GPR_U32(ctx, 31, 0x2D7BE4u);
    ctx->pc = 0x2D7BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7BDCu;
    // 0x2d7be0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2D7BDCu, 0x2D7BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7BE4u;
label_2d7be4:
    // 0x2d7be4: 0xafb200a8  sw          $s2, 0xA8($sp)
    ctx->pc = 0x2d7be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 18));
label_2d7be8:
    // 0x2d7be8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2d7be8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d7bec:
    // 0x2d7bec: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2d7becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2d7bf0:
    // 0x2d7bf0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d7bf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d7bf4:
    // 0x2d7bf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d7bf8:
    // 0x2d7bf8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d7bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d7bfc:
    // 0x2d7bfc: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
label_2d7c00:
    if (ctx->pc == 0x2D7C00u) {
        ctx->pc = 0x2D7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BFCu;
        // 0x2d7c00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C04u;
        goto label_2d7c04;
    }
    ctx->pc = 0x2D7BFCu;
    {
        const bool branch_taken_0x2d7bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7BFCu;
        // 0x2d7c00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7bfc) {
            ctx->pc = 0x2D7C34u;
            goto label_2d7c34;
        }
    }
    ctx->pc = 0x2D7C04u;
label_2d7c04:
    // 0x2d7c04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d7c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d7c08:
    // 0x2d7c08: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d7c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d7c0c:
    // 0x2d7c0c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d7c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d7c10:
    // 0x2d7c10: 0xa0f809  jalr        $a1
label_2d7c14:
    if (ctx->pc == 0x2D7C14u) {
        ctx->pc = 0x2D7C18u;
        goto label_2d7c18;
    }
    ctx->pc = 0x2D7C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D7C18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7C10u, 0x2D7C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D7C18u;
label_2d7c18:
    // 0x2d7c18: 0x10000007  b           . + 4 + (0x7 << 2)
label_2d7c1c:
    if (ctx->pc == 0x2D7C1Cu) {
        ctx->pc = 0x2D7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C18u;
        // 0x2d7c1c: 0x27b40190  addiu       $s4, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C20u;
        goto label_2d7c20;
    }
    ctx->pc = 0x2D7C18u;
    {
        const bool branch_taken_0x2d7c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C18u;
        // 0x2d7c1c: 0x27b40190  addiu       $s4, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7c18) {
            ctx->pc = 0x2D7C38u;
            goto label_2d7c38;
        }
    }
    ctx->pc = 0x2D7C20u;
label_2d7c20:
    // 0x2d7c20: 0xc0b594a  jal         func_2D6528
label_2d7c24:
    if (ctx->pc == 0x2D7C24u) {
        ctx->pc = 0x2D7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C20u;
        // 0x2d7c24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C28u;
        goto label_2d7c28;
    }
    ctx->pc = 0x2D7C20u;
    SET_GPR_U32(ctx, 31, 0x2D7C28u);
    ctx->pc = 0x2D7C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7C20u;
    // 0x2d7c24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x2D7C20u, 0x2D7C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7C28u;
label_2d7c28:
    // 0x2d7c28: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2d7c28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d7c2c:
    // 0x2d7c2c: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x2d7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_2d7c30:
    // 0x2d7c30: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x2d7c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
label_2d7c34:
    // 0x2d7c34: 0x27b40190  addiu       $s4, $sp, 0x190
    ctx->pc = 0x2d7c34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_2d7c38:
    // 0x2d7c38: 0x1ae0003d  blez        $s7, . + 4 + (0x3D << 2)
label_2d7c3c:
    if (ctx->pc == 0x2D7C3Cu) {
        ctx->pc = 0x2D7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C38u;
        // 0x2d7c3c: 0x26feffff  addiu       $fp, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C40u;
        goto label_2d7c40;
    }
    ctx->pc = 0x2D7C38u;
    {
        const bool branch_taken_0x2d7c38 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x2D7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C38u;
        // 0x2d7c3c: 0x26feffff  addiu       $fp, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7c38) {
            ctx->pc = 0x2D7D30u;
            goto label_2d7d30;
        }
    }
    ctx->pc = 0x2D7C40u;
label_2d7c40:
    // 0x2d7c40: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x2d7c40u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_2d7c44:
    // 0x2d7c44: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x2d7c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d7c48:
    // 0x2d7c48: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x2d7c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d7c4c:
    // 0x2d7c4c: 0x8eb02ce0  lw          $s0, 0x2CE0($s5)
    ctx->pc = 0x2d7c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11488)));
label_2d7c50:
    // 0x2d7c50: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2d7c54:
    if (ctx->pc == 0x2D7C54u) {
        ctx->pc = 0x2D7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C50u;
        // 0x2d7c54: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C58u;
        goto label_2d7c58;
    }
    ctx->pc = 0x2D7C50u;
    {
        const bool branch_taken_0x2d7c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C50u;
        // 0x2d7c54: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7c50) {
            ctx->pc = 0x2D7CD8u;
            goto label_2d7cd8;
        }
    }
    ctx->pc = 0x2D7C58u;
label_2d7c58:
    // 0x2d7c58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d7c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d7c5c:
    // 0x2d7c5c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x2d7c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
label_2d7c60:
    // 0x2d7c60: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2d7c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2d7c64:
    // 0x2d7c64: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x2d7c64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2d7c68:
    // 0x2d7c68: 0x8c651634  lw          $a1, 0x1634($v1)
    ctx->pc = 0x2d7c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5684)));
label_2d7c6c:
    // 0x2d7c6c: 0xaea42ce0  sw          $a0, 0x2CE0($s5)
    ctx->pc = 0x2d7c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11488), GPR_U32(ctx, 4));
label_2d7c70:
    // 0x2d7c70: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x2d7c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_2d7c74:
    // 0x2d7c74: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x2d7c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d7c78:
    // 0x2d7c78: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2d7c7c:
    // 0x2d7c7c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d7c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d7c80:
    // 0x2d7c80: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2d7c84:
    if (ctx->pc == 0x2D7C84u) {
        ctx->pc = 0x2D7C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C80u;
        // 0x2d7c84: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C88u;
        goto label_2d7c88;
    }
    ctx->pc = 0x2D7C80u;
    {
        const bool branch_taken_0x2d7c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d7c80) {
            ctx->pc = 0x2D7C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D7C80u;
            // 0x2d7c84: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D7C9Cu;
            goto label_2d7c9c;
        }
    }
    ctx->pc = 0x2D7C88u;
label_2d7c88:
    // 0x2d7c88: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2d7c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2d7c8c:
    // 0x2d7c8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d7c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2d7c90:
    // 0x2d7c90: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x2d7c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_2d7c94:
    // 0x2d7c94: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d7c98:
    if (ctx->pc == 0x2D7C98u) {
        ctx->pc = 0x2D7C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C94u;
        // 0x2d7c98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7C9Cu;
        goto label_2d7c9c;
    }
    ctx->pc = 0x2D7C94u;
    {
        const bool branch_taken_0x2d7c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7C94u;
        // 0x2d7c98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7c94) {
            ctx->pc = 0x2D7CB0u;
            goto label_2d7cb0;
        }
    }
    ctx->pc = 0x2D7C9Cu;
label_2d7c9c:
    // 0x2d7c9c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d7c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2d7ca0:
    // 0x2d7ca0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d7ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d7ca4:
    // 0x2d7ca4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d7ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d7ca8:
    // 0x2d7ca8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2d7ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2d7cac:
    // 0x2d7cac: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x2d7cacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_2d7cb0:
    // 0x2d7cb0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2d7cb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2d7cb4:
    // 0x2d7cb4: 0xc0c9d22  jal         func_327488
label_2d7cb8:
    if (ctx->pc == 0x2D7CB8u) {
        ctx->pc = 0x2D7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CB4u;
        // 0x2d7cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7CBCu;
        goto label_2d7cbc;
    }
    ctx->pc = 0x2D7CB4u;
    SET_GPR_U32(ctx, 31, 0x2D7CBCu);
    ctx->pc = 0x2D7CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7CB4u;
    // 0x2d7cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2D7CB4u, 0x2D7CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7CBCu;
label_2d7cbc:
    // 0x2d7cbc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2d7cc0:
    if (ctx->pc == 0x2D7CC0u) {
        ctx->pc = 0x2D7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CBCu;
        // 0x2d7cc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7CC4u;
        goto label_2d7cc4;
    }
    ctx->pc = 0x2D7CBCu;
    {
        const bool branch_taken_0x2d7cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CBCu;
        // 0x2d7cc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7cbc) {
            ctx->pc = 0x2D7CF0u;
            goto label_2d7cf0;
        }
    }
    ctx->pc = 0x2D7CC4u;
label_2d7cc4:
    // 0x2d7cc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d7cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d7cc8:
    // 0x2d7cc8: 0xc0c7c90  jal         func_31F240
label_2d7ccc:
    if (ctx->pc == 0x2D7CCCu) {
        ctx->pc = 0x2D7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CC8u;
        // 0x2d7ccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7CD0u;
        goto label_2d7cd0;
    }
    ctx->pc = 0x2D7CC8u;
    SET_GPR_U32(ctx, 31, 0x2D7CD0u);
    ctx->pc = 0x2D7CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7CC8u;
    // 0x2d7ccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2D7CC8u, 0x2D7CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7CD0u;
label_2d7cd0:
    // 0x2d7cd0: 0x10000007  b           . + 4 + (0x7 << 2)
label_2d7cd4:
    if (ctx->pc == 0x2D7CD4u) {
        ctx->pc = 0x2D7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CD0u;
        // 0x2d7cd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7CD8u;
        goto label_2d7cd8;
    }
    ctx->pc = 0x2D7CD0u;
    {
        const bool branch_taken_0x2d7cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CD0u;
        // 0x2d7cd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7cd0) {
            ctx->pc = 0x2D7CF0u;
            goto label_2d7cf0;
        }
    }
    ctx->pc = 0x2D7CD8u;
label_2d7cd8:
    // 0x2d7cd8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d7cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d7cdc:
    // 0x2d7cdc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2d7cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2d7ce0:
    // 0x2d7ce0: 0x40f809  jalr        $v0
label_2d7ce4:
    if (ctx->pc == 0x2D7CE4u) {
        ctx->pc = 0x2D7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CE0u;
        // 0x2d7ce4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7CE8u;
        goto label_2d7ce8;
    }
    ctx->pc = 0x2D7CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D7CE8u);
        ctx->pc = 0x2D7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CE0u;
        // 0x2d7ce4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7CE0u, 0x2D7CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D7CE8u;
label_2d7ce8:
    // 0x2d7ce8: 0xc0c4dba  jal         func_3136E8
label_2d7cec:
    if (ctx->pc == 0x2D7CECu) {
        ctx->pc = 0x2D7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7CE8u;
        // 0x2d7cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7CF0u;
        goto label_2d7cf0;
    }
    ctx->pc = 0x2D7CE8u;
    SET_GPR_U32(ctx, 31, 0x2D7CF0u);
    ctx->pc = 0x2D7CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7CE8u;
    // 0x2d7cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2D7CE8u, 0x2D7CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7CF0u;
label_2d7cf0:
    // 0x2d7cf0: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x2d7cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_2d7cf4:
    // 0x2d7cf4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2d7cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2d7cf8:
    // 0x2d7cf8: 0x8e85fff8  lw          $a1, -0x8($s4)
    ctx->pc = 0x2d7cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
label_2d7cfc:
    // 0x2d7cfc: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x2d7cfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2d7d00:
    // 0x2d7d00: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2d7d00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2d7d04:
    // 0x2d7d04: 0xc0c9d30  jal         func_3274C0
label_2d7d08:
    if (ctx->pc == 0x2D7D08u) {
        ctx->pc = 0x2D7D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D04u;
        // 0x2d7d08: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D0Cu;
        goto label_2d7d0c;
    }
    ctx->pc = 0x2D7D04u;
    SET_GPR_U32(ctx, 31, 0x2D7D0Cu);
    ctx->pc = 0x2D7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D04u;
    // 0x2d7d08: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2D7D04u, 0x2D7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D0Cu;
label_2d7d0c:
    // 0x2d7d0c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2d7d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_2d7d10:
    // 0x2d7d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d7d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d7d14:
    // 0x2d7d14: 0xc0c9d5e  jal         func_327578
label_2d7d18:
    if (ctx->pc == 0x2D7D18u) {
        ctx->pc = 0x2D7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D14u;
        // 0x2d7d18: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D1Cu;
        goto label_2d7d1c;
    }
    ctx->pc = 0x2D7D14u;
    SET_GPR_U32(ctx, 31, 0x2D7D1Cu);
    ctx->pc = 0x2D7D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D14u;
    // 0x2d7d18: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2D7D14u, 0x2D7D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D1Cu;
label_2d7d1c:
    // 0x2d7d1c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2d7d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2d7d20:
    // 0x2d7d20: 0xc0c9d42  jal         func_327508
label_2d7d24:
    if (ctx->pc == 0x2D7D24u) {
        ctx->pc = 0x2D7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D20u;
        // 0x2d7d24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D28u;
        goto label_2d7d28;
    }
    ctx->pc = 0x2D7D20u;
    SET_GPR_U32(ctx, 31, 0x2D7D28u);
    ctx->pc = 0x2D7D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D20u;
    // 0x2d7d24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2D7D20u, 0x2D7D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D28u;
label_2d7d28:
    // 0x2d7d28: 0x1640ffc9  bnez        $s2, . + 4 + (-0x37 << 2)
label_2d7d2c:
    if (ctx->pc == 0x2D7D2Cu) {
        ctx->pc = 0x2D7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D28u;
        // 0x2d7d2c: 0x8eb02ce0  lw          $s0, 0x2CE0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D30u;
        goto label_2d7d30;
    }
    ctx->pc = 0x2D7D28u;
    {
        const bool branch_taken_0x2d7d28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D28u;
        // 0x2d7d2c: 0x8eb02ce0  lw          $s0, 0x2CE0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7d28) {
            ctx->pc = 0x2D7C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7c50;
        }
    }
    ctx->pc = 0x2D7D30u;
label_2d7d30:
    // 0x2d7d30: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x2d7d30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2d7d34:
    // 0x2d7d34: 0x6400016  bltz        $s2, . + 4 + (0x16 << 2)
label_2d7d38:
    if (ctx->pc == 0x2D7D38u) {
        ctx->pc = 0x2D7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D34u;
        // 0x2d7d38: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D3Cu;
        goto label_2d7d3c;
    }
    ctx->pc = 0x2D7D34u;
    {
        const bool branch_taken_0x2d7d34 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x2D7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D34u;
        // 0x2d7d38: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7d34) {
            ctx->pc = 0x2D7D90u;
            goto label_2d7d90;
        }
    }
    ctx->pc = 0x2D7D3Cu;
label_2d7d3c:
    // 0x2d7d3c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2d7d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_2d7d40:
    // 0x2d7d40: 0x26333148  addiu       $s3, $s1, 0x3148
    ctx->pc = 0x2d7d40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_2d7d44:
    // 0x2d7d44: 0x5d8021  addu        $s0, $v0, $sp
    ctx->pc = 0x2d7d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_2d7d48:
    // 0x2d7d48: 0x8e233148  lw          $v1, 0x3148($s1)
    ctx->pc = 0x2d7d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2d7d4c:
    // 0x2d7d4c: 0x0  nop
    ctx->pc = 0x2d7d4cu;
    // NOP
label_2d7d50:
    // 0x2d7d50: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2d7d50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_2d7d54:
    // 0x2d7d54: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2d7d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2d7d58:
    // 0x2d7d58: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2d7d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d7d5c:
    // 0x2d7d5c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2d7d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d7d60:
    // 0x2d7d60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2d7d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2d7d64:
    // 0x2d7d64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d7d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2d7d68:
    // 0x2d7d68: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2d7d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2d7d6c:
    // 0x2d7d6c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x2d7d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_2d7d70:
    // 0x2d7d70: 0xae233148  sw          $v1, 0x3148($s1)
    ctx->pc = 0x2d7d70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12616), GPR_U32(ctx, 3));
label_2d7d74:
    // 0x2d7d74: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2d7d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2d7d78:
    // 0x2d7d78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2d7d78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2d7d7c:
    // 0x2d7d7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2d7d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2d7d80:
    // 0x2d7d80: 0x60f809  jalr        $v1
label_2d7d84:
    if (ctx->pc == 0x2D7D84u) {
        ctx->pc = 0x2D7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D80u;
        // 0x2d7d84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D88u;
        goto label_2d7d88;
    }
    ctx->pc = 0x2D7D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D7D88u);
        ctx->pc = 0x2D7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D80u;
        // 0x2d7d84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7D80u, 0x2D7D88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D7D88u;
label_2d7d88:
    // 0x2d7d88: 0x641fff1  bgez        $s2, . + 4 + (-0xF << 2)
label_2d7d8c:
    if (ctx->pc == 0x2D7D8Cu) {
        ctx->pc = 0x2D7D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D88u;
        // 0x2d7d8c: 0x8e233148  lw          $v1, 0x3148($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D90u;
        goto label_2d7d90;
    }
    ctx->pc = 0x2D7D88u;
    {
        const bool branch_taken_0x2d7d88 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x2D7D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D88u;
        // 0x2d7d8c: 0x8e233148  lw          $v1, 0x3148($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7d88) {
            ctx->pc = 0x2D7D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d7d50;
        }
    }
    ctx->pc = 0x2D7D90u;
label_2d7d90:
    // 0x2d7d90: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x2d7d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2d7d94:
    // 0x2d7d94: 0xc0c81fc  jal         func_3207F0
label_2d7d98:
    if (ctx->pc == 0x2D7D98u) {
        ctx->pc = 0x2D7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7D94u;
        // 0x2d7d98: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7D9Cu;
        goto label_2d7d9c;
    }
    ctx->pc = 0x2D7D94u;
    SET_GPR_U32(ctx, 31, 0x2D7D9Cu);
    ctx->pc = 0x2D7D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7D94u;
    // 0x2d7d98: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D7D94u, 0x2D7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7D9Cu;
label_2d7d9c:
    // 0x2d7d9c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d7da0:
    // 0x2d7da0: 0x8fa700a8  lw          $a3, 0xA8($sp)
    ctx->pc = 0x2d7da0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_2d7da4:
    // 0x2d7da4: 0x24533148  addiu       $s3, $v0, 0x3148
    ctx->pc = 0x2d7da4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2d7da8:
    // 0x2d7da8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d7da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2d7dac:
    // 0x2d7dac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d7dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d7db0:
    // 0x2d7db0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d7db0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d7db4:
    // 0x2d7db4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2d7db4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d7db8:
    // 0x2d7db8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2d7db8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d7dbc:
    // 0x2d7dbc: 0xc0b6e8c  jal         func_2DBA30
label_2d7dc0:
    if (ctx->pc == 0x2D7DC0u) {
        ctx->pc = 0x2D7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DBCu;
        // 0x2d7dc0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7DC4u;
        goto label_2d7dc4;
    }
    ctx->pc = 0x2D7DBCu;
    SET_GPR_U32(ctx, 31, 0x2D7DC4u);
    ctx->pc = 0x2D7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DBCu;
    // 0x2d7dc0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2D7DBCu, 0x2D7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DC4u;
label_2d7dc4:
    // 0x2d7dc4: 0xc0c6eec  jal         func_31BBB0
label_2d7dc8:
    if (ctx->pc == 0x2D7DC8u) {
        ctx->pc = 0x2D7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DC4u;
        // 0x2d7dc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7DCCu;
        goto label_2d7dcc;
    }
    ctx->pc = 0x2D7DC4u;
    SET_GPR_U32(ctx, 31, 0x2D7DCCu);
    ctx->pc = 0x2D7DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DC4u;
    // 0x2d7dc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BBB0u, 0x2D7DC4u, 0x2D7DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DCCu;
label_2d7dcc:
    // 0x2d7dcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d7dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d7dd0:
    // 0x2d7dd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d7dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d7dd4:
    // 0x2d7dd4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d7dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2d7dd8:
    // 0x2d7dd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d7dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d7ddc:
    // 0x2d7ddc: 0xc0b7014  jal         func_2DC050
label_2d7de0:
    if (ctx->pc == 0x2D7DE0u) {
        ctx->pc = 0x2D7DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DDCu;
        // 0x2d7de0: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7DE4u;
        goto label_2d7de4;
    }
    ctx->pc = 0x2D7DDCu;
    SET_GPR_U32(ctx, 31, 0x2D7DE4u);
    ctx->pc = 0x2D7DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DDCu;
    // 0x2d7de0: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2D7DDCu, 0x2D7DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DE4u;
label_2d7de4:
    // 0x2d7de4: 0xc0c6ef6  jal         func_31BBD8
label_2d7de8:
    if (ctx->pc == 0x2D7DE8u) {
        ctx->pc = 0x2D7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DE4u;
        // 0x2d7de8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7DECu;
        goto label_2d7dec;
    }
    ctx->pc = 0x2D7DE4u;
    SET_GPR_U32(ctx, 31, 0x2D7DECu);
    ctx->pc = 0x2D7DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7DE4u;
    // 0x2d7de8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BBD8u, 0x2D7DE4u, 0x2D7DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7DECu;
label_2d7dec:
    // 0x2d7dec: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x2d7decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_2d7df0:
    // 0x2d7df0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_2d7df4:
    if (ctx->pc == 0x2D7DF4u) {
        ctx->pc = 0x2D7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DF0u;
        // 0x2d7df4: 0x3c050097  lui         $a1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7DF8u;
        goto label_2d7df8;
    }
    ctx->pc = 0x2D7DF0u;
    {
        const bool branch_taken_0x2d7df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7DF0u;
        // 0x2d7df4: 0x3c050097  lui         $a1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7df0) {
            ctx->pc = 0x2D7E14u;
            goto label_2d7e14;
        }
    }
    ctx->pc = 0x2D7DF8u;
label_2d7df8:
    // 0x2d7df8: 0x8ca23148  lw          $v0, 0x3148($a1)
    ctx->pc = 0x2d7df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12616)));
label_2d7dfc:
    // 0x2d7dfc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2d7dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2d7e00:
    // 0x2d7e00: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2d7e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2d7e04:
    // 0x2d7e04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d7e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2d7e08:
    // 0x2d7e08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7e0c:
    // 0x2d7e0c: 0xc0c5c48  jal         func_317120
label_2d7e10:
    if (ctx->pc == 0x2D7E10u) {
        ctx->pc = 0x2D7E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E0Cu;
        // 0x2d7e10: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7E14u;
        goto label_2d7e14;
    }
    ctx->pc = 0x2D7E0Cu;
    SET_GPR_U32(ctx, 31, 0x2D7E14u);
    ctx->pc = 0x2D7E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D7E0Cu;
    // 0x2d7e10: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317120u, 0x2D7E0Cu, 0x2D7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D7E14u;
label_2d7e14:
    // 0x2d7e14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d7e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d7e18:
    // 0x2d7e18: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2d7e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2d7e1c:
    // 0x2d7e1c: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_2d7e20:
    if (ctx->pc == 0x2D7E20u) {
        ctx->pc = 0x2D7E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E1Cu;
        // 0x2d7e20: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7E24u;
        goto label_2d7e24;
    }
    ctx->pc = 0x2D7E1Cu;
    {
        const bool branch_taken_0x2d7e1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D7E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E1Cu;
        // 0x2d7e20: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7e1c) {
            ctx->pc = 0x2D7E54u;
            goto label_2d7e54;
        }
    }
    ctx->pc = 0x2D7E24u;
label_2d7e24:
    // 0x2d7e24: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2d7e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2d7e28:
    // 0x2d7e28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d7e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2d7e2c:
    // 0x2d7e2c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2d7e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2d7e30:
    // 0x2d7e30: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2d7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2d7e34:
    // 0x2d7e34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2d7e34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2d7e38:
    // 0x2d7e38: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2d7e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2d7e3c:
    // 0x2d7e3c: 0xa0f809  jalr        $a1
label_2d7e40:
    if (ctx->pc == 0x2D7E40u) {
        ctx->pc = 0x2D7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E3Cu;
        // 0x2d7e40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7E44u;
        goto label_2d7e44;
    }
    ctx->pc = 0x2D7E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D7E44u);
        ctx->pc = 0x2D7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E3Cu;
        // 0x2d7e40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7E3Cu, 0x2D7E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D7E44u;
label_2d7e44:
    // 0x2d7e44: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2d7e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2d7e48:
    // 0x2d7e48: 0x8ca23148  lw          $v0, 0x3148($a1)
    ctx->pc = 0x2d7e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12616)));
label_2d7e4c:
    // 0x2d7e4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d7e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d7e50:
    // 0x2d7e50: 0xaca23148  sw          $v0, 0x3148($a1)
    ctx->pc = 0x2d7e50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12616), GPR_U32(ctx, 2));
label_2d7e54:
    // 0x2d7e54: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2d7e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2d7e58:
    // 0x2d7e58: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d7e58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d7e5c:
    // 0x2d7e5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d7e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d7e60:
    // 0x2d7e60: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d7e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d7e64:
    // 0x2d7e64: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d7e68:
    if (ctx->pc == 0x2D7E68u) {
        ctx->pc = 0x2D7E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E64u;
        // 0x2d7e68: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7E6Cu;
        goto label_2d7e6c;
    }
    ctx->pc = 0x2D7E64u;
    {
        const bool branch_taken_0x2d7e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D7E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7E64u;
        // 0x2d7e68: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d7e64) {
            ctx->pc = 0x2D7E80u;
            goto label_2d7e80;
        }
    }
    ctx->pc = 0x2D7E6Cu;
label_2d7e6c:
    // 0x2d7e6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d7e70:
    // 0x2d7e70: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d7e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d7e74:
    // 0x2d7e74: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d7e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d7e78:
    // 0x2d7e78: 0xa0f809  jalr        $a1
label_2d7e7c:
    if (ctx->pc == 0x2D7E7Cu) {
        ctx->pc = 0x2D7E80u;
        goto label_2d7e80;
    }
    ctx->pc = 0x2D7E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D7E80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7E78u, 0x2D7E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D7E80u;
label_2d7e80:
    // 0x2d7e80: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2d7e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2d7e84:
    // 0x2d7e84: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2d7e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_2d7e88:
    // 0x2d7e88: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2d7e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_2d7e8c:
    // 0x2d7e8c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x2d7e8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_2d7e90:
    // 0x2d7e90: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x2d7e90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2d7e94:
    // 0x2d7e94: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x2d7e94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2d7e98:
    // 0x2d7e98: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x2d7e98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2d7e9c:
    // 0x2d7e9c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x2d7e9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2d7ea0:
    // 0x2d7ea0: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x2d7ea0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2d7ea4:
    // 0x2d7ea4: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2d7ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_2d7ea8:
    // 0x2d7ea8: 0x3e00008  jr          $ra
label_2d7eac:
    if (ctx->pc == 0x2D7EACu) {
        ctx->pc = 0x2D7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7EA8u;
        // 0x2d7eac: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D7EB0u;
        goto label_2d7eb0;
    }
    ctx->pc = 0x2D7EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D7EA8u;
        // 0x2d7eac: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D7EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D7EB0u;
label_2d7eb0:
    // 0x2d7eb0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0
    ctx->pc = 0x2d7eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_2d7eb4:
    // 0x2d7eb4: 0x0  nop
    ctx->pc = 0x2d7eb4u;
    // NOP
label_2d7eb8:
    // 0x2d7eb8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2d7eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2d7ebc:
    // 0x2d7ebc: 0x0  nop
    ctx->pc = 0x2d7ebcu;
    // NOP
label_2d7ec0:
    // 0x2d7ec0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d7ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d7ec4:
    // 0x2d7ec4: 0x0  nop
    ctx->pc = 0x2d7ec4u;
    // NOP
label_2d7ec8:
    // 0x2d7ec8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d7ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d7ecc:
    // 0x2d7ecc: 0x0  nop
    ctx->pc = 0x2d7eccu;
    // NOP
label_2d7ed0:
    // 0x2d7ed0: 0xac6000cc  sw          $zero, 0xCC($v1)
    ctx->pc = 0x2d7ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 0));
label_2d7ed4:
    // 0x2d7ed4: 0x0  nop
    ctx->pc = 0x2d7ed4u;
    // NOP
label_2d7ed8:
    // 0x2d7ed8: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x2d7ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_2d7edc:
    // 0x2d7edc: 0x0  nop
    ctx->pc = 0x2d7edcu;
    // NOP
label_2d7ee0:
    // 0x2d7ee0: 0xac4400e8  sw          $a0, 0xE8($v0)
    ctx->pc = 0x2d7ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 4));
label_2d7ee4:
    // 0x2d7ee4: 0x0  nop
    ctx->pc = 0x2d7ee4u;
    // NOP
}
