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

// Function: FUN_002f9c40
// Address: 0x2f9c40 - 0x2fa094
void FUN_002f9c40_0x2f9c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f9c40_0x2f9c40");
#endif

    switch (ctx->pc) {
        case 0x2f9c40u: goto label_2f9c40;
        case 0x2f9c44u: goto label_2f9c44;
        case 0x2f9c48u: goto label_2f9c48;
        case 0x2f9c4cu: goto label_2f9c4c;
        case 0x2f9c50u: goto label_2f9c50;
        case 0x2f9c54u: goto label_2f9c54;
        case 0x2f9c58u: goto label_2f9c58;
        case 0x2f9c5cu: goto label_2f9c5c;
        case 0x2f9c60u: goto label_2f9c60;
        case 0x2f9c64u: goto label_2f9c64;
        case 0x2f9c68u: goto label_2f9c68;
        case 0x2f9c6cu: goto label_2f9c6c;
        case 0x2f9c70u: goto label_2f9c70;
        case 0x2f9c74u: goto label_2f9c74;
        case 0x2f9c78u: goto label_2f9c78;
        case 0x2f9c7cu: goto label_2f9c7c;
        case 0x2f9c80u: goto label_2f9c80;
        case 0x2f9c84u: goto label_2f9c84;
        case 0x2f9c88u: goto label_2f9c88;
        case 0x2f9c8cu: goto label_2f9c8c;
        case 0x2f9c90u: goto label_2f9c90;
        case 0x2f9c94u: goto label_2f9c94;
        case 0x2f9c98u: goto label_2f9c98;
        case 0x2f9c9cu: goto label_2f9c9c;
        case 0x2f9ca0u: goto label_2f9ca0;
        case 0x2f9ca4u: goto label_2f9ca4;
        case 0x2f9ca8u: goto label_2f9ca8;
        case 0x2f9cacu: goto label_2f9cac;
        case 0x2f9cb0u: goto label_2f9cb0;
        case 0x2f9cb4u: goto label_2f9cb4;
        case 0x2f9cb8u: goto label_2f9cb8;
        case 0x2f9cbcu: goto label_2f9cbc;
        case 0x2f9cc0u: goto label_2f9cc0;
        case 0x2f9cc4u: goto label_2f9cc4;
        case 0x2f9cc8u: goto label_2f9cc8;
        case 0x2f9cccu: goto label_2f9ccc;
        case 0x2f9cd0u: goto label_2f9cd0;
        case 0x2f9cd4u: goto label_2f9cd4;
        case 0x2f9cd8u: goto label_2f9cd8;
        case 0x2f9cdcu: goto label_2f9cdc;
        case 0x2f9ce0u: goto label_2f9ce0;
        case 0x2f9ce4u: goto label_2f9ce4;
        case 0x2f9ce8u: goto label_2f9ce8;
        case 0x2f9cecu: goto label_2f9cec;
        case 0x2f9cf0u: goto label_2f9cf0;
        case 0x2f9cf4u: goto label_2f9cf4;
        case 0x2f9cf8u: goto label_2f9cf8;
        case 0x2f9cfcu: goto label_2f9cfc;
        case 0x2f9d00u: goto label_2f9d00;
        case 0x2f9d04u: goto label_2f9d04;
        case 0x2f9d08u: goto label_2f9d08;
        case 0x2f9d0cu: goto label_2f9d0c;
        case 0x2f9d10u: goto label_2f9d10;
        case 0x2f9d14u: goto label_2f9d14;
        case 0x2f9d18u: goto label_2f9d18;
        case 0x2f9d1cu: goto label_2f9d1c;
        case 0x2f9d20u: goto label_2f9d20;
        case 0x2f9d24u: goto label_2f9d24;
        case 0x2f9d28u: goto label_2f9d28;
        case 0x2f9d2cu: goto label_2f9d2c;
        case 0x2f9d30u: goto label_2f9d30;
        case 0x2f9d34u: goto label_2f9d34;
        case 0x2f9d38u: goto label_2f9d38;
        case 0x2f9d3cu: goto label_2f9d3c;
        case 0x2f9d40u: goto label_2f9d40;
        case 0x2f9d44u: goto label_2f9d44;
        case 0x2f9d48u: goto label_2f9d48;
        case 0x2f9d4cu: goto label_2f9d4c;
        case 0x2f9d50u: goto label_2f9d50;
        case 0x2f9d54u: goto label_2f9d54;
        case 0x2f9d58u: goto label_2f9d58;
        case 0x2f9d5cu: goto label_2f9d5c;
        case 0x2f9d60u: goto label_2f9d60;
        case 0x2f9d64u: goto label_2f9d64;
        case 0x2f9d68u: goto label_2f9d68;
        case 0x2f9d6cu: goto label_2f9d6c;
        case 0x2f9d70u: goto label_2f9d70;
        case 0x2f9d74u: goto label_2f9d74;
        case 0x2f9d78u: goto label_2f9d78;
        case 0x2f9d7cu: goto label_2f9d7c;
        case 0x2f9d80u: goto label_2f9d80;
        case 0x2f9d84u: goto label_2f9d84;
        case 0x2f9d88u: goto label_2f9d88;
        case 0x2f9d8cu: goto label_2f9d8c;
        case 0x2f9d90u: goto label_2f9d90;
        case 0x2f9d94u: goto label_2f9d94;
        case 0x2f9d98u: goto label_2f9d98;
        case 0x2f9d9cu: goto label_2f9d9c;
        case 0x2f9da0u: goto label_2f9da0;
        case 0x2f9da4u: goto label_2f9da4;
        case 0x2f9da8u: goto label_2f9da8;
        case 0x2f9dacu: goto label_2f9dac;
        case 0x2f9db0u: goto label_2f9db0;
        case 0x2f9db4u: goto label_2f9db4;
        case 0x2f9db8u: goto label_2f9db8;
        case 0x2f9dbcu: goto label_2f9dbc;
        case 0x2f9dc0u: goto label_2f9dc0;
        case 0x2f9dc4u: goto label_2f9dc4;
        case 0x2f9dc8u: goto label_2f9dc8;
        case 0x2f9dccu: goto label_2f9dcc;
        case 0x2f9dd0u: goto label_2f9dd0;
        case 0x2f9dd4u: goto label_2f9dd4;
        case 0x2f9dd8u: goto label_2f9dd8;
        case 0x2f9ddcu: goto label_2f9ddc;
        case 0x2f9de0u: goto label_2f9de0;
        case 0x2f9de4u: goto label_2f9de4;
        case 0x2f9de8u: goto label_2f9de8;
        case 0x2f9decu: goto label_2f9dec;
        case 0x2f9df0u: goto label_2f9df0;
        case 0x2f9df4u: goto label_2f9df4;
        case 0x2f9df8u: goto label_2f9df8;
        case 0x2f9dfcu: goto label_2f9dfc;
        case 0x2f9e00u: goto label_2f9e00;
        case 0x2f9e04u: goto label_2f9e04;
        case 0x2f9e08u: goto label_2f9e08;
        case 0x2f9e0cu: goto label_2f9e0c;
        case 0x2f9e10u: goto label_2f9e10;
        case 0x2f9e14u: goto label_2f9e14;
        case 0x2f9e18u: goto label_2f9e18;
        case 0x2f9e1cu: goto label_2f9e1c;
        case 0x2f9e20u: goto label_2f9e20;
        case 0x2f9e24u: goto label_2f9e24;
        case 0x2f9e28u: goto label_2f9e28;
        case 0x2f9e2cu: goto label_2f9e2c;
        case 0x2f9e30u: goto label_2f9e30;
        case 0x2f9e34u: goto label_2f9e34;
        case 0x2f9e38u: goto label_2f9e38;
        case 0x2f9e3cu: goto label_2f9e3c;
        case 0x2f9e40u: goto label_2f9e40;
        case 0x2f9e44u: goto label_2f9e44;
        case 0x2f9e48u: goto label_2f9e48;
        case 0x2f9e4cu: goto label_2f9e4c;
        case 0x2f9e50u: goto label_2f9e50;
        case 0x2f9e54u: goto label_2f9e54;
        case 0x2f9e58u: goto label_2f9e58;
        case 0x2f9e5cu: goto label_2f9e5c;
        case 0x2f9e60u: goto label_2f9e60;
        case 0x2f9e64u: goto label_2f9e64;
        case 0x2f9e68u: goto label_2f9e68;
        case 0x2f9e6cu: goto label_2f9e6c;
        case 0x2f9e70u: goto label_2f9e70;
        case 0x2f9e74u: goto label_2f9e74;
        case 0x2f9e78u: goto label_2f9e78;
        case 0x2f9e7cu: goto label_2f9e7c;
        case 0x2f9e80u: goto label_2f9e80;
        case 0x2f9e84u: goto label_2f9e84;
        case 0x2f9e88u: goto label_2f9e88;
        case 0x2f9e8cu: goto label_2f9e8c;
        case 0x2f9e90u: goto label_2f9e90;
        case 0x2f9e94u: goto label_2f9e94;
        case 0x2f9e98u: goto label_2f9e98;
        case 0x2f9e9cu: goto label_2f9e9c;
        case 0x2f9ea0u: goto label_2f9ea0;
        case 0x2f9ea4u: goto label_2f9ea4;
        case 0x2f9ea8u: goto label_2f9ea8;
        case 0x2f9eacu: goto label_2f9eac;
        case 0x2f9eb0u: goto label_2f9eb0;
        case 0x2f9eb4u: goto label_2f9eb4;
        case 0x2f9eb8u: goto label_2f9eb8;
        case 0x2f9ebcu: goto label_2f9ebc;
        case 0x2f9ec0u: goto label_2f9ec0;
        case 0x2f9ec4u: goto label_2f9ec4;
        case 0x2f9ec8u: goto label_2f9ec8;
        case 0x2f9eccu: goto label_2f9ecc;
        case 0x2f9ed0u: goto label_2f9ed0;
        case 0x2f9ed4u: goto label_2f9ed4;
        case 0x2f9ed8u: goto label_2f9ed8;
        case 0x2f9edcu: goto label_2f9edc;
        case 0x2f9ee0u: goto label_2f9ee0;
        case 0x2f9ee4u: goto label_2f9ee4;
        case 0x2f9ee8u: goto label_2f9ee8;
        case 0x2f9eecu: goto label_2f9eec;
        case 0x2f9ef0u: goto label_2f9ef0;
        case 0x2f9ef4u: goto label_2f9ef4;
        case 0x2f9ef8u: goto label_2f9ef8;
        case 0x2f9efcu: goto label_2f9efc;
        case 0x2f9f00u: goto label_2f9f00;
        case 0x2f9f04u: goto label_2f9f04;
        case 0x2f9f08u: goto label_2f9f08;
        case 0x2f9f0cu: goto label_2f9f0c;
        case 0x2f9f10u: goto label_2f9f10;
        case 0x2f9f14u: goto label_2f9f14;
        case 0x2f9f18u: goto label_2f9f18;
        case 0x2f9f1cu: goto label_2f9f1c;
        case 0x2f9f20u: goto label_2f9f20;
        case 0x2f9f24u: goto label_2f9f24;
        case 0x2f9f28u: goto label_2f9f28;
        case 0x2f9f2cu: goto label_2f9f2c;
        case 0x2f9f30u: goto label_2f9f30;
        case 0x2f9f34u: goto label_2f9f34;
        case 0x2f9f38u: goto label_2f9f38;
        case 0x2f9f3cu: goto label_2f9f3c;
        case 0x2f9f40u: goto label_2f9f40;
        case 0x2f9f44u: goto label_2f9f44;
        case 0x2f9f48u: goto label_2f9f48;
        case 0x2f9f4cu: goto label_2f9f4c;
        case 0x2f9f50u: goto label_2f9f50;
        case 0x2f9f54u: goto label_2f9f54;
        case 0x2f9f58u: goto label_2f9f58;
        case 0x2f9f5cu: goto label_2f9f5c;
        case 0x2f9f60u: goto label_2f9f60;
        case 0x2f9f64u: goto label_2f9f64;
        case 0x2f9f68u: goto label_2f9f68;
        case 0x2f9f6cu: goto label_2f9f6c;
        case 0x2f9f70u: goto label_2f9f70;
        case 0x2f9f74u: goto label_2f9f74;
        case 0x2f9f78u: goto label_2f9f78;
        case 0x2f9f7cu: goto label_2f9f7c;
        case 0x2f9f80u: goto label_2f9f80;
        case 0x2f9f84u: goto label_2f9f84;
        case 0x2f9f88u: goto label_2f9f88;
        case 0x2f9f8cu: goto label_2f9f8c;
        case 0x2f9f90u: goto label_2f9f90;
        case 0x2f9f94u: goto label_2f9f94;
        case 0x2f9f98u: goto label_2f9f98;
        case 0x2f9f9cu: goto label_2f9f9c;
        case 0x2f9fa0u: goto label_2f9fa0;
        case 0x2f9fa4u: goto label_2f9fa4;
        case 0x2f9fa8u: goto label_2f9fa8;
        case 0x2f9facu: goto label_2f9fac;
        case 0x2f9fb0u: goto label_2f9fb0;
        case 0x2f9fb4u: goto label_2f9fb4;
        case 0x2f9fb8u: goto label_2f9fb8;
        case 0x2f9fbcu: goto label_2f9fbc;
        case 0x2f9fc0u: goto label_2f9fc0;
        case 0x2f9fc4u: goto label_2f9fc4;
        case 0x2f9fc8u: goto label_2f9fc8;
        case 0x2f9fccu: goto label_2f9fcc;
        case 0x2f9fd0u: goto label_2f9fd0;
        case 0x2f9fd4u: goto label_2f9fd4;
        case 0x2f9fd8u: goto label_2f9fd8;
        case 0x2f9fdcu: goto label_2f9fdc;
        case 0x2f9fe0u: goto label_2f9fe0;
        case 0x2f9fe4u: goto label_2f9fe4;
        case 0x2f9fe8u: goto label_2f9fe8;
        case 0x2f9fecu: goto label_2f9fec;
        case 0x2f9ff0u: goto label_2f9ff0;
        case 0x2f9ff4u: goto label_2f9ff4;
        case 0x2f9ff8u: goto label_2f9ff8;
        case 0x2f9ffcu: goto label_2f9ffc;
        case 0x2fa000u: goto label_2fa000;
        case 0x2fa004u: goto label_2fa004;
        case 0x2fa008u: goto label_2fa008;
        case 0x2fa00cu: goto label_2fa00c;
        case 0x2fa010u: goto label_2fa010;
        case 0x2fa014u: goto label_2fa014;
        case 0x2fa018u: goto label_2fa018;
        case 0x2fa01cu: goto label_2fa01c;
        case 0x2fa020u: goto label_2fa020;
        case 0x2fa024u: goto label_2fa024;
        case 0x2fa028u: goto label_2fa028;
        case 0x2fa02cu: goto label_2fa02c;
        case 0x2fa030u: goto label_2fa030;
        case 0x2fa034u: goto label_2fa034;
        case 0x2fa038u: goto label_2fa038;
        case 0x2fa03cu: goto label_2fa03c;
        case 0x2fa040u: goto label_2fa040;
        case 0x2fa044u: goto label_2fa044;
        case 0x2fa048u: goto label_2fa048;
        case 0x2fa04cu: goto label_2fa04c;
        case 0x2fa050u: goto label_2fa050;
        case 0x2fa054u: goto label_2fa054;
        case 0x2fa058u: goto label_2fa058;
        case 0x2fa05cu: goto label_2fa05c;
        case 0x2fa060u: goto label_2fa060;
        case 0x2fa064u: goto label_2fa064;
        case 0x2fa068u: goto label_2fa068;
        case 0x2fa06cu: goto label_2fa06c;
        case 0x2fa070u: goto label_2fa070;
        case 0x2fa074u: goto label_2fa074;
        case 0x2fa078u: goto label_2fa078;
        case 0x2fa07cu: goto label_2fa07c;
        case 0x2fa080u: goto label_2fa080;
        case 0x2fa084u: goto label_2fa084;
        case 0x2fa088u: goto label_2fa088;
        case 0x2fa08cu: goto label_2fa08c;
        case 0x2fa090u: goto label_2fa090;
        default: break;
    }

    ctx->pc = 0x2f9c40u;

label_2f9c40:
    // 0x2f9c40: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2f9c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2f9c44:
    // 0x2f9c44: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f9c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2f9c48:
    // 0x2f9c48: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2f9c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2f9c4c:
    // 0x2f9c4c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f9c4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f9c50:
    // 0x2f9c50: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2f9c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2f9c54:
    // 0x2f9c54: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2f9c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2f9c58:
    // 0x2f9c58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2f9c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2f9c5c:
    // 0x2f9c5c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2f9c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2f9c60:
    // 0x2f9c60: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2f9c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2f9c64:
    // 0x2f9c64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2f9c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2f9c68:
    // 0x2f9c68: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2f9c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2f9c6c:
    // 0x2f9c6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f9c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f9c70:
    // 0x2f9c70: 0x18a00004  blez        $a1, . + 4 + (0x4 << 2)
label_2f9c74:
    if (ctx->pc == 0x2F9C74u) {
        ctx->pc = 0x2F9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C70u;
        // 0x2f9c74: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9C78u;
        goto label_2f9c78;
    }
    ctx->pc = 0x2F9C70u;
    {
        const bool branch_taken_0x2f9c70 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C70u;
        // 0x2f9c74: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9c70) {
            ctx->pc = 0x2F9C84u;
            goto label_2f9c84;
        }
    }
    ctx->pc = 0x2F9C78u;
label_2f9c78:
    // 0x2f9c78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f9c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f9c7c:
    // 0x2f9c7c: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_2f9c80:
    if (ctx->pc == 0x2F9C80u) {
        ctx->pc = 0x2F9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C7Cu;
        // 0x2f9c80: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9C84u;
        goto label_2f9c84;
    }
    ctx->pc = 0x2F9C7Cu;
    {
        const bool branch_taken_0x2f9c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C7Cu;
        // 0x2f9c80: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9c7c) {
            ctx->pc = 0x2FA060u;
            goto label_2fa060;
        }
    }
    ctx->pc = 0x2F9C84u;
label_2f9c84:
    // 0x2f9c84: 0x8eb40048  lw          $s4, 0x48($s5)
    ctx->pc = 0x2f9c84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2f9c88:
    // 0x2f9c88: 0x8e820068  lw          $v0, 0x68($s4)
    ctx->pc = 0x2f9c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
label_2f9c8c:
    // 0x2f9c8c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
label_2f9c90:
    if (ctx->pc == 0x2F9C90u) {
        ctx->pc = 0x2F9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C8Cu;
        // 0x2f9c90: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9C94u;
        goto label_2f9c94;
    }
    ctx->pc = 0x2F9C8Cu;
    {
        const bool branch_taken_0x2f9c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C8Cu;
        // 0x2f9c90: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9c8c) {
            ctx->pc = 0x2F9DB4u;
            goto label_2f9db4;
        }
    }
    ctx->pc = 0x2F9C94u;
label_2f9c94:
    // 0x2f9c94: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f9c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f9c98:
    // 0x2f9c98: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2f9c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2f9c9c:
    // 0x2f9c9c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f9ca0:
    // 0x2f9ca0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2f9ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_2f9ca4:
    // 0x2f9ca4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2f9ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2f9ca8:
    // 0x2f9ca8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2f9ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f9cac:
    // 0x2f9cac: 0x40f809  jalr        $v0
label_2f9cb0:
    if (ctx->pc == 0x2F9CB0u) {
        ctx->pc = 0x2F9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CACu;
        // 0x2f9cb0: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9CB4u;
        goto label_2f9cb4;
    }
    ctx->pc = 0x2F9CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F9CB4u);
        ctx->pc = 0x2F9CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CACu;
        // 0x2f9cb0: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9CACu, 0x2F9CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F9CB4u;
label_2f9cb4:
    // 0x2f9cb4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2f9cb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_2f9cb8:
    // 0x2f9cb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f9cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f9cbc:
    // 0x2f9cbc: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2f9cbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f9cc0:
    // 0x2f9cc0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f9cc4:
    // 0x2f9cc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f9cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f9cc8:
    // 0x2f9cc8: 0xc0c9d28  jal         func_3274A0
label_2f9ccc:
    if (ctx->pc == 0x2F9CCCu) {
        ctx->pc = 0x2F9CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CC8u;
        // 0x2f9ccc: 0x8c5343dc  lw          $s3, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9CD0u;
        goto label_2f9cd0;
    }
    ctx->pc = 0x2F9CC8u;
    SET_GPR_U32(ctx, 31, 0x2F9CD0u);
    ctx->pc = 0x2F9CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CC8u;
    // 0x2f9ccc: 0x8c5343dc  lw          $s3, 0x43DC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2F9CC8u, 0x2F9CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9CD0u;
label_2f9cd0:
    // 0x2f9cd0: 0xe6540004  swc1        $f20, 0x4($s2)
    ctx->pc = 0x2f9cd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_2f9cd4:
    // 0x2f9cd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f9cd8:
    // 0x2f9cd8: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x2f9cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_2f9cdc:
    // 0x2f9cdc: 0xae51001c  sw          $s1, 0x1C($s2)
    ctx->pc = 0x2f9cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 17));
label_2f9ce0:
    // 0x2f9ce0: 0xae560010  sw          $s6, 0x10($s2)
    ctx->pc = 0x2f9ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 22));
label_2f9ce4:
    // 0x2f9ce4: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x2f9ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
label_2f9ce8:
    // 0x2f9ce8: 0xc0ca3f4  jal         func_328FD0
label_2f9cec:
    if (ctx->pc == 0x2F9CECu) {
        ctx->pc = 0x2F9CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CE8u;
        // 0x2f9cec: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9CF0u;
        goto label_2f9cf0;
    }
    ctx->pc = 0x2F9CE8u;
    SET_GPR_U32(ctx, 31, 0x2F9CF0u);
    ctx->pc = 0x2F9CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CE8u;
    // 0x2f9cec: 0xae510018  sw          $s1, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F9CE8u, 0x2F9CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9CF0u;
label_2f9cf0:
    // 0x2f9cf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2f9cf4:
    if (ctx->pc == 0x2F9CF4u) {
        ctx->pc = 0x2F9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CF0u;
        // 0x2f9cf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9CF8u;
        goto label_2f9cf8;
    }
    ctx->pc = 0x2F9CF0u;
    {
        const bool branch_taken_0x2f9cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CF0u;
        // 0x2f9cf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9cf0) {
            ctx->pc = 0x2F9D00u;
            goto label_2f9d00;
        }
    }
    ctx->pc = 0x2F9CF8u;
label_2f9cf8:
    // 0x2f9cf8: 0xc0c5c68  jal         func_3171A0
label_2f9cfc:
    if (ctx->pc == 0x2F9CFCu) {
        ctx->pc = 0x2F9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9CF8u;
        // 0x2f9cfc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D00u;
        goto label_2f9d00;
    }
    ctx->pc = 0x2F9CF8u;
    SET_GPR_U32(ctx, 31, 0x2F9D00u);
    ctx->pc = 0x2F9CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9CF8u;
    // 0x2f9cfc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F9CF8u, 0x2F9D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D00u;
label_2f9d00:
    // 0x2f9d00: 0xc0ca3f4  jal         func_328FD0
label_2f9d04:
    if (ctx->pc == 0x2F9D04u) {
        ctx->pc = 0x2F9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D00u;
        // 0x2f9d04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D08u;
        goto label_2f9d08;
    }
    ctx->pc = 0x2F9D00u;
    SET_GPR_U32(ctx, 31, 0x2F9D08u);
    ctx->pc = 0x2F9D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D00u;
    // 0x2f9d04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F9D00u, 0x2F9D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D08u;
label_2f9d08:
    // 0x2f9d08: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_2f9d0c:
    if (ctx->pc == 0x2F9D0Cu) {
        ctx->pc = 0x2F9D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D08u;
        // 0x2f9d0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D10u;
        goto label_2f9d10;
    }
    ctx->pc = 0x2F9D08u;
    {
        const bool branch_taken_0x2f9d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D08u;
        // 0x2f9d0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9d08) {
            ctx->pc = 0x2F9DA8u;
            goto label_2f9da8;
        }
    }
    ctx->pc = 0x2F9D10u;
label_2f9d10:
    // 0x2f9d10: 0xc0c9d28  jal         func_3274A0
label_2f9d14:
    if (ctx->pc == 0x2F9D14u) {
        ctx->pc = 0x2F9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D10u;
        // 0x2f9d14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D18u;
        goto label_2f9d18;
    }
    ctx->pc = 0x2F9D10u;
    SET_GPR_U32(ctx, 31, 0x2F9D18u);
    ctx->pc = 0x2F9D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D10u;
    // 0x2f9d14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x2F9D10u, 0x2F9D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D18u;
label_2f9d18:
    // 0x2f9d18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f9d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f9d1c:
    // 0x2f9d1c: 0xc0c5c68  jal         func_3171A0
label_2f9d20:
    if (ctx->pc == 0x2F9D20u) {
        ctx->pc = 0x2F9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D1Cu;
        // 0x2f9d20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D24u;
        goto label_2f9d24;
    }
    ctx->pc = 0x2F9D1Cu;
    SET_GPR_U32(ctx, 31, 0x2F9D24u);
    ctx->pc = 0x2F9D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D1Cu;
    // 0x2f9d20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F9D1Cu, 0x2F9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D24u;
label_2f9d24:
    // 0x2f9d24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f9d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f9d28:
    // 0x2f9d28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f9d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f9d2c:
    // 0x2f9d2c: 0xc0c9e2e  jal         func_3278B8
label_2f9d30:
    if (ctx->pc == 0x2F9D30u) {
        ctx->pc = 0x2F9D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D2Cu;
        // 0x2f9d30: 0x24a58730  addiu       $a1, $a1, -0x78D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D34u;
        goto label_2f9d34;
    }
    ctx->pc = 0x2F9D2Cu;
    SET_GPR_U32(ctx, 31, 0x2F9D34u);
    ctx->pc = 0x2F9D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D2Cu;
    // 0x2f9d30: 0x24a58730  addiu       $a1, $a1, -0x78D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2F9D2Cu, 0x2F9D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D34u;
label_2f9d34:
    // 0x2f9d34: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_2f9d38:
    if (ctx->pc == 0x2F9D38u) {
        ctx->pc = 0x2F9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D34u;
        // 0x2f9d38: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D3Cu;
        goto label_2f9d3c;
    }
    ctx->pc = 0x2F9D34u;
    {
        const bool branch_taken_0x2f9d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f9d34) {
            ctx->pc = 0x2F9D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9D34u;
            // 0x2f9d38: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9D94u;
            goto label_2f9d94;
        }
    }
    ctx->pc = 0x2F9D3Cu;
label_2f9d3c:
    // 0x2f9d3c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f9d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f9d40:
    // 0x2f9d40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f9d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f9d44:
    // 0x2f9d44: 0xc0c9e2e  jal         func_3278B8
label_2f9d48:
    if (ctx->pc == 0x2F9D48u) {
        ctx->pc = 0x2F9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D44u;
        // 0x2f9d48: 0x24a58738  addiu       $a1, $a1, -0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D4Cu;
        goto label_2f9d4c;
    }
    ctx->pc = 0x2F9D44u;
    SET_GPR_U32(ctx, 31, 0x2F9D4Cu);
    ctx->pc = 0x2F9D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D44u;
    // 0x2f9d48: 0x24a58738  addiu       $a1, $a1, -0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2F9D44u, 0x2F9D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D4Cu;
label_2f9d4c:
    // 0x2f9d4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f9d50:
    if (ctx->pc == 0x2F9D50u) {
        ctx->pc = 0x2F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D4Cu;
        // 0x2f9d50: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D54u;
        goto label_2f9d54;
    }
    ctx->pc = 0x2F9D4Cu;
    {
        const bool branch_taken_0x2f9d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D4Cu;
        // 0x2f9d50: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9d4c) {
            ctx->pc = 0x2F9D5Cu;
            goto label_2f9d5c;
        }
    }
    ctx->pc = 0x2F9D54u;
label_2f9d54:
    // 0x2f9d54: 0x1000000f  b           . + 4 + (0xF << 2)
label_2f9d58:
    if (ctx->pc == 0x2F9D58u) {
        ctx->pc = 0x2F9D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D54u;
        // 0x2f9d58: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D5Cu;
        goto label_2f9d5c;
    }
    ctx->pc = 0x2F9D54u;
    {
        const bool branch_taken_0x2f9d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D54u;
        // 0x2f9d58: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9d54) {
            ctx->pc = 0x2F9D94u;
            goto label_2f9d94;
        }
    }
    ctx->pc = 0x2F9D5Cu;
label_2f9d5c:
    // 0x2f9d5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f9d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f9d60:
    // 0x2f9d60: 0xc0c9e2e  jal         func_3278B8
label_2f9d64:
    if (ctx->pc == 0x2F9D64u) {
        ctx->pc = 0x2F9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D60u;
        // 0x2f9d64: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D68u;
        goto label_2f9d68;
    }
    ctx->pc = 0x2F9D60u;
    SET_GPR_U32(ctx, 31, 0x2F9D68u);
    ctx->pc = 0x2F9D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D60u;
    // 0x2f9d64: 0x24a58740  addiu       $a1, $a1, -0x78C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2F9D60u, 0x2F9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D68u;
label_2f9d68:
    // 0x2f9d68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f9d6c:
    if (ctx->pc == 0x2F9D6Cu) {
        ctx->pc = 0x2F9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D68u;
        // 0x2f9d6c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D70u;
        goto label_2f9d70;
    }
    ctx->pc = 0x2F9D68u;
    {
        const bool branch_taken_0x2f9d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D68u;
        // 0x2f9d6c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9d68) {
            ctx->pc = 0x2F9D78u;
            goto label_2f9d78;
        }
    }
    ctx->pc = 0x2F9D70u;
label_2f9d70:
    // 0x2f9d70: 0x10000008  b           . + 4 + (0x8 << 2)
label_2f9d74:
    if (ctx->pc == 0x2F9D74u) {
        ctx->pc = 0x2F9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D70u;
        // 0x2f9d74: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D78u;
        goto label_2f9d78;
    }
    ctx->pc = 0x2F9D70u;
    {
        const bool branch_taken_0x2f9d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D70u;
        // 0x2f9d74: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9d70) {
            ctx->pc = 0x2F9D94u;
            goto label_2f9d94;
        }
    }
    ctx->pc = 0x2F9D78u;
label_2f9d78:
    // 0x2f9d78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f9d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f9d7c:
    // 0x2f9d7c: 0xc0c9e2e  jal         func_3278B8
label_2f9d80:
    if (ctx->pc == 0x2F9D80u) {
        ctx->pc = 0x2F9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D7Cu;
        // 0x2f9d80: 0x24a58748  addiu       $a1, $a1, -0x78B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D84u;
        goto label_2f9d84;
    }
    ctx->pc = 0x2F9D7Cu;
    SET_GPR_U32(ctx, 31, 0x2F9D84u);
    ctx->pc = 0x2F9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D7Cu;
    // 0x2f9d80: 0x24a58748  addiu       $a1, $a1, -0x78B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3278B8u, 0x2F9D7Cu, 0x2F9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9D84u;
label_2f9d84:
    // 0x2f9d84: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2f9d88:
    if (ctx->pc == 0x2F9D88u) {
        ctx->pc = 0x2F9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D84u;
        // 0x2f9d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9D8Cu;
        goto label_2f9d8c;
    }
    ctx->pc = 0x2F9D84u;
    {
        const bool branch_taken_0x2f9d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D84u;
        // 0x2f9d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9d84) {
            ctx->pc = 0x2F9D90u;
            goto label_2f9d90;
        }
    }
    ctx->pc = 0x2F9D8Cu;
label_2f9d8c:
    // 0x2f9d8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f9d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f9d90:
    // 0x2f9d90: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x2f9d90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_2f9d94:
    // 0x2f9d94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f9d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f9d98:
    // 0x2f9d98: 0xc0c9d42  jal         func_327508
label_2f9d9c:
    if (ctx->pc == 0x2F9D9Cu) {
        ctx->pc = 0x2F9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9D98u;
        // 0x2f9d9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9DA0u;
        goto label_2f9da0;
    }
    ctx->pc = 0x2F9D98u;
    SET_GPR_U32(ctx, 31, 0x2F9DA0u);
    ctx->pc = 0x2F9D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9D98u;
    // 0x2f9d9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x2F9D98u, 0x2F9DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9DA0u;
label_2f9da0:
    // 0x2f9da0: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f9da4:
    if (ctx->pc == 0x2F9DA4u) {
        ctx->pc = 0x2F9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DA0u;
        // 0x2f9da4: 0xae920068  sw          $s2, 0x68($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9DA8u;
        goto label_2f9da8;
    }
    ctx->pc = 0x2F9DA0u;
    {
        const bool branch_taken_0x2f9da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DA0u;
        // 0x2f9da4: 0xae920068  sw          $s2, 0x68($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9da0) {
            ctx->pc = 0x2F9DB0u;
            goto label_2f9db0;
        }
    }
    ctx->pc = 0x2F9DA8u;
label_2f9da8:
    // 0x2f9da8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x2f9da8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_2f9dac:
    // 0x2f9dac: 0xae920068  sw          $s2, 0x68($s4)
    ctx->pc = 0x2f9dacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 18));
label_2f9db0:
    // 0x2f9db0: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x2f9db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_2f9db4:
    // 0x2f9db4: 0xc0b614a  jal         func_2D8528
label_2f9db8:
    if (ctx->pc == 0x2F9DB8u) {
        ctx->pc = 0x2F9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DB4u;
        // 0x2f9db8: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9DBCu;
        goto label_2f9dbc;
    }
    ctx->pc = 0x2F9DB4u;
    SET_GPR_U32(ctx, 31, 0x2F9DBCu);
    ctx->pc = 0x2F9DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9DB4u;
    // 0x2f9db8: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F9DB4u, 0x2F9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9DBCu;
label_2f9dbc:
    // 0x2f9dbc: 0x26178750  addiu       $s7, $s0, -0x78B0
    ctx->pc = 0x2f9dbcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936400));
label_2f9dc0:
    // 0x2f9dc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f9dc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f9dc4:
    // 0x2f9dc4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2f9dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2f9dc8:
    // 0x2f9dc8: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x2f9dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2f9dcc:
    // 0x2f9dcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f9dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f9dd0:
    // 0x2f9dd0: 0x2671001c  addiu       $s1, $s3, 0x1C
    ctx->pc = 0x2f9dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_2f9dd4:
    // 0x2f9dd4: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x2f9dd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f9dd8:
    // 0x2f9dd8: 0x8c520068  lw          $s2, 0x68($v0)
    ctx->pc = 0x2f9dd8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
label_2f9ddc:
    // 0x2f9ddc: 0xc0ca318  jal         func_328C60
label_2f9de0:
    if (ctx->pc == 0x2F9DE0u) {
        ctx->pc = 0x2F9DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9DDCu;
        // 0x2f9de0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9DE4u;
        goto label_2f9de4;
    }
    ctx->pc = 0x2F9DDCu;
    SET_GPR_U32(ctx, 31, 0x2F9DE4u);
    ctx->pc = 0x2F9DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9DDCu;
    // 0x2f9de0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F9DDCu, 0x2F9DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9DE4u;
label_2f9de4:
    // 0x2f9de4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x2f9de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_2f9de8:
    // 0x2f9de8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2f9de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f9dec:
    // 0x2f9dec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9df0:
    // 0x2f9df0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f9df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f9df4:
    // 0x2f9df4: 0x24427560  addiu       $v0, $v0, 0x7560
    ctx->pc = 0x2f9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_2f9df8:
    // 0x2f9df8: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x2f9df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_2f9dfc:
    // 0x2f9dfc: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x2f9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_2f9e00:
    // 0x2f9e00: 0xc0c447a  jal         func_3111E8
label_2f9e04:
    if (ctx->pc == 0x2F9E04u) {
        ctx->pc = 0x2F9E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E00u;
        // 0x2f9e04: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9E08u;
        goto label_2f9e08;
    }
    ctx->pc = 0x2F9E00u;
    SET_GPR_U32(ctx, 31, 0x2F9E08u);
    ctx->pc = 0x2F9E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E00u;
    // 0x2f9e04: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F9E00u, 0x2F9E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E08u;
label_2f9e08:
    // 0x2f9e08: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2f9e08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f9e0c:
    // 0x2f9e0c: 0xa2600018  sb          $zero, 0x18($s3)
    ctx->pc = 0x2f9e0cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f9e10:
    // 0x2f9e10: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x2f9e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f9e14:
    // 0x2f9e14: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x2f9e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f9e18:
    // 0x2f9e18: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9e1c:
    // 0x2f9e1c: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x2f9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_2f9e20:
    // 0x2f9e20: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x2f9e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_2f9e24:
    // 0x2f9e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f9e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f9e28:
    // 0x2f9e28: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x2f9e28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_2f9e2c:
    // 0x2f9e2c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2f9e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2f9e30:
    // 0x2f9e30: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f9e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f9e34:
    // 0x2f9e34: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2f9e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2f9e38:
    // 0x2f9e38: 0xc0c9d30  jal         func_3274C0
label_2f9e3c:
    if (ctx->pc == 0x2F9E3Cu) {
        ctx->pc = 0x2F9E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E38u;
        // 0x2f9e3c: 0xae630018  sw          $v1, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9E40u;
        goto label_2f9e40;
    }
    ctx->pc = 0x2F9E38u;
    SET_GPR_U32(ctx, 31, 0x2F9E40u);
    ctx->pc = 0x2F9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E38u;
    // 0x2f9e3c: 0xae630018  sw          $v1, 0x18($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x2F9E38u, 0x2F9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E40u;
label_2f9e40:
    // 0x2f9e40: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x2f9e40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_2f9e44:
    // 0x2f9e44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f9e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f9e48:
    // 0x2f9e48: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x2f9e48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_2f9e4c:
    // 0x2f9e4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f9e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f9e50:
    // 0x2f9e50: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x2f9e50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_2f9e54:
    // 0x2f9e54: 0xae360010  sw          $s6, 0x10($s1)
    ctx->pc = 0x2f9e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 22));
label_2f9e58:
    // 0x2f9e58: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x2f9e58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_2f9e5c:
    // 0x2f9e5c: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x2f9e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_2f9e60:
    // 0x2f9e60: 0xc0c9e8c  jal         func_327A30
label_2f9e64:
    if (ctx->pc == 0x2F9E64u) {
        ctx->pc = 0x2F9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E60u;
        // 0x2f9e64: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9E68u;
        goto label_2f9e68;
    }
    ctx->pc = 0x2F9E60u;
    SET_GPR_U32(ctx, 31, 0x2F9E68u);
    ctx->pc = 0x2F9E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E60u;
    // 0x2f9e64: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327A30u, 0x2F9E60u, 0x2F9E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E68u;
label_2f9e68:
    // 0x2f9e68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9e6c:
    // 0x2f9e6c: 0x24427340  addiu       $v0, $v0, 0x7340
    ctx->pc = 0x2f9e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29504));
label_2f9e70:
    // 0x2f9e70: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x2f9e70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_2f9e74:
    // 0x2f9e74: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2f9e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2f9e78:
    // 0x2f9e78: 0x54540001  bnel        $v0, $s4, . + 4 + (0x1 << 2)
label_2f9e7c:
    if (ctx->pc == 0x2F9E7Cu) {
        ctx->pc = 0x2F9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E78u;
        // 0x2f9e7c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9E80u;
        goto label_2f9e80;
    }
    ctx->pc = 0x2F9E78u;
    {
        const bool branch_taken_0x2f9e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2f9e78) {
            ctx->pc = 0x2F9E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9E78u;
            // 0x2f9e7c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9E80u;
            goto label_2f9e80;
        }
    }
    ctx->pc = 0x2F9E80u;
label_2f9e80:
    // 0x2f9e80: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2f9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f9e84:
    // 0x2f9e84: 0x54500001  bnel        $v0, $s0, . + 4 + (0x1 << 2)
label_2f9e88:
    if (ctx->pc == 0x2F9E88u) {
        ctx->pc = 0x2F9E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E84u;
        // 0x2f9e88: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9E8Cu;
        goto label_2f9e8c;
    }
    ctx->pc = 0x2F9E84u;
    {
        const bool branch_taken_0x2f9e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2f9e84) {
            ctx->pc = 0x2F9E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9E84u;
            // 0x2f9e88: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9E8Cu;
            goto label_2f9e8c;
        }
    }
    ctx->pc = 0x2F9E8Cu;
label_2f9e8c:
    // 0x2f9e8c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2f9e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2f9e90:
    // 0x2f9e90: 0xc0c9ee0  jal         func_327B80
label_2f9e94:
    if (ctx->pc == 0x2F9E94u) {
        ctx->pc = 0x2F9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E90u;
        // 0x2f9e94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9E98u;
        goto label_2f9e98;
    }
    ctx->pc = 0x2F9E90u;
    SET_GPR_U32(ctx, 31, 0x2F9E98u);
    ctx->pc = 0x2F9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9E90u;
    // 0x2f9e94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327B80u, 0x2F9E90u, 0x2F9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9E98u;
label_2f9e98:
    // 0x2f9e98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f9e9c:
    if (ctx->pc == 0x2F9E9Cu) {
        ctx->pc = 0x2F9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E98u;
        // 0x2f9e9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EA0u;
        goto label_2f9ea0;
    }
    ctx->pc = 0x2F9E98u;
    {
        const bool branch_taken_0x2f9e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9E98u;
        // 0x2f9e9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9e98) {
            ctx->pc = 0x2F9EA8u;
            goto label_2f9ea8;
        }
    }
    ctx->pc = 0x2F9EA0u;
label_2f9ea0:
    // 0x2f9ea0: 0xc0c9d5e  jal         func_327578
label_2f9ea4:
    if (ctx->pc == 0x2F9EA4u) {
        ctx->pc = 0x2F9EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9EA0u;
        // 0x2f9ea4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EA8u;
        goto label_2f9ea8;
    }
    ctx->pc = 0x2F9EA0u;
    SET_GPR_U32(ctx, 31, 0x2F9EA8u);
    ctx->pc = 0x2F9EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9EA0u;
    // 0x2f9ea4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2F9EA0u, 0x2F9EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9EA8u;
label_2f9ea8:
    // 0x2f9ea8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x2f9ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f9eac:
    // 0x2f9eac: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x2f9eacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f9eb0:
    // 0x2f9eb0: 0x0  nop
    ctx->pc = 0x2f9eb0u;
    // NOP
label_2f9eb4:
    // 0x2f9eb4: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_2f9eb8:
    if (ctx->pc == 0x2F9EB8u) {
        ctx->pc = 0x2F9EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9EB4u;
        // 0x2f9eb8: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EBCu;
        goto label_2f9ebc;
    }
    ctx->pc = 0x2F9EB4u;
    {
        const bool branch_taken_0x2f9eb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9eb4) {
            ctx->pc = 0x2F9EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9EB4u;
            // 0x2f9eb8: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9EBCu;
            goto label_2f9ebc;
        }
    }
    ctx->pc = 0x2F9EBCu;
label_2f9ebc:
    // 0x2f9ebc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2f9ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2f9ec0:
    // 0x2f9ec0: 0x54560001  bnel        $v0, $s6, . + 4 + (0x1 << 2)
label_2f9ec4:
    if (ctx->pc == 0x2F9EC4u) {
        ctx->pc = 0x2F9EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9EC0u;
        // 0x2f9ec4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EC8u;
        goto label_2f9ec8;
    }
    ctx->pc = 0x2F9EC0u;
    {
        const bool branch_taken_0x2f9ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2f9ec0) {
            ctx->pc = 0x2F9EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9EC0u;
            // 0x2f9ec4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9EC8u;
            goto label_2f9ec8;
        }
    }
    ctx->pc = 0x2F9EC8u;
label_2f9ec8:
    // 0x2f9ec8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x2f9ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_2f9ecc:
    // 0x2f9ecc: 0x54500001  bnel        $v0, $s0, . + 4 + (0x1 << 2)
label_2f9ed0:
    if (ctx->pc == 0x2F9ED0u) {
        ctx->pc = 0x2F9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9ECCu;
        // 0x2f9ed0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9ED4u;
        goto label_2f9ed4;
    }
    ctx->pc = 0x2F9ECCu;
    {
        const bool branch_taken_0x2f9ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2f9ecc) {
            ctx->pc = 0x2F9ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9ECCu;
            // 0x2f9ed0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9ED4u;
            goto label_2f9ed4;
        }
    }
    ctx->pc = 0x2F9ED4u;
label_2f9ed4:
    // 0x2f9ed4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x2f9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_2f9ed8:
    // 0x2f9ed8: 0x54500001  bnel        $v0, $s0, . + 4 + (0x1 << 2)
label_2f9edc:
    if (ctx->pc == 0x2F9EDCu) {
        ctx->pc = 0x2F9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9ED8u;
        // 0x2f9edc: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EE0u;
        goto label_2f9ee0;
    }
    ctx->pc = 0x2F9ED8u;
    {
        const bool branch_taken_0x2f9ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2f9ed8) {
            ctx->pc = 0x2F9EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9ED8u;
            // 0x2f9edc: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9EE0u;
            goto label_2f9ee0;
        }
    }
    ctx->pc = 0x2F9EE0u;
label_2f9ee0:
    // 0x2f9ee0: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2f9ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2f9ee4:
    // 0x2f9ee4: 0x54900001  bnel        $a0, $s0, . + 4 + (0x1 << 2)
label_2f9ee8:
    if (ctx->pc == 0x2F9EE8u) {
        ctx->pc = 0x2F9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9EE4u;
        // 0x2f9ee8: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EECu;
        goto label_2f9eec;
    }
    ctx->pc = 0x2F9EE4u;
    {
        const bool branch_taken_0x2f9ee4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x2f9ee4) {
            ctx->pc = 0x2F9EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9EE4u;
            // 0x2f9ee8: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9EECu;
            goto label_2f9eec;
        }
    }
    ctx->pc = 0x2F9EECu;
label_2f9eec:
    // 0x2f9eec: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f9ef0:
    // 0x2f9ef0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
label_2f9ef4:
    if (ctx->pc == 0x2F9EF4u) {
        ctx->pc = 0x2F9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9EF0u;
        // 0x2f9ef4: 0x8ea20048  lw          $v0, 0x48($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9EF8u;
        goto label_2f9ef8;
    }
    ctx->pc = 0x2F9EF0u;
    {
        const bool branch_taken_0x2f9ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2F9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9EF0u;
        // 0x2f9ef4: 0x8ea20048  lw          $v0, 0x48($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9ef0) {
            ctx->pc = 0x2F9F04u;
            goto label_2f9f04;
        }
    }
    ctx->pc = 0x2F9EF8u;
label_2f9ef8:
    // 0x2f9ef8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2f9ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2f9efc:
    // 0x2f9efc: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x2f9efcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
label_2f9f00:
    // 0x2f9f00: 0x8ea20048  lw          $v0, 0x48($s5)
    ctx->pc = 0x2f9f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2f9f04:
    // 0x2f9f04: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f9f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f9f08:
    // 0x2f9f08: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2f9f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2f9f0c:
    // 0x2f9f0c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x2f9f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2f9f10:
    // 0x2f9f10: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2f9f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2f9f14:
    // 0x2f9f14: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2f9f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2f9f18:
    // 0x2f9f18: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2f9f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f9f1c:
    // 0x2f9f1c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_2f9f20:
    if (ctx->pc == 0x2F9F20u) {
        ctx->pc = 0x2F9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9F1Cu;
        // 0x2f9f20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9F24u;
        goto label_2f9f24;
    }
    ctx->pc = 0x2F9F1Cu;
    {
        const bool branch_taken_0x2f9f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9F1Cu;
        // 0x2f9f20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9f1c) {
            ctx->pc = 0x2F9FCCu;
            goto label_2f9fcc;
        }
    }
    ctx->pc = 0x2F9F24u;
label_2f9f24:
    // 0x2f9f24: 0x10b00029  beq         $a1, $s0, . + 4 + (0x29 << 2)
label_2f9f28:
    if (ctx->pc == 0x2F9F28u) {
        ctx->pc = 0x2F9F2Cu;
        goto label_2f9f2c;
    }
    ctx->pc = 0x2F9F24u;
    {
        const bool branch_taken_0x2f9f24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x2f9f24) {
            ctx->pc = 0x2F9FCCu;
            goto label_2f9fcc;
        }
    }
    ctx->pc = 0x2F9F2Cu;
label_2f9f2c:
    // 0x2f9f2c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2f9f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2f9f30:
    // 0x2f9f30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f9f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2f9f34:
    // 0x2f9f34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f9f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f9f38:
    // 0x2f9f38: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2f9f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f9f3c:
    // 0x2f9f3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f9f40:
    // 0x2f9f40: 0x14540022  bne         $v0, $s4, . + 4 + (0x22 << 2)
label_2f9f44:
    if (ctx->pc == 0x2F9F44u) {
        ctx->pc = 0x2F9F48u;
        goto label_2f9f48;
    }
    ctx->pc = 0x2F9F40u;
    {
        const bool branch_taken_0x2f9f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x2f9f40) {
            ctx->pc = 0x2F9FCCu;
            goto label_2f9fcc;
        }
    }
    ctx->pc = 0x2F9F48u;
label_2f9f48:
    // 0x2f9f48: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2f9f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f9f4c:
    // 0x2f9f4c: 0xc0c81fc  jal         func_3207F0
label_2f9f50:
    if (ctx->pc == 0x2F9F50u) {
        ctx->pc = 0x2F9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9F4Cu;
        // 0x2f9f50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9F54u;
        goto label_2f9f54;
    }
    ctx->pc = 0x2F9F4Cu;
    SET_GPR_U32(ctx, 31, 0x2F9F54u);
    ctx->pc = 0x2F9F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9F4Cu;
    // 0x2f9f50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F9F4Cu, 0x2F9F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9F54u;
label_2f9f54:
    // 0x2f9f54: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f9f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f9f58:
    // 0x2f9f58: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f9f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f9f5c:
    // 0x2f9f5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f9f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f9f60:
    // 0x2f9f60: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f9f60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f9f64:
    // 0x2f9f64: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2f9f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f9f68:
    // 0x2f9f68: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f9f68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f9f6c:
    // 0x2f9f6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f9f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f9f70:
    // 0x2f9f70: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f9f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f9f74:
    // 0x2f9f74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f9f78:
    if (ctx->pc == 0x2F9F78u) {
        ctx->pc = 0x2F9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9F74u;
        // 0x2f9f78: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9F7Cu;
        goto label_2f9f7c;
    }
    ctx->pc = 0x2F9F74u;
    {
        const bool branch_taken_0x2f9f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9F74u;
        // 0x2f9f78: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9f74) {
            ctx->pc = 0x2F9F90u;
            goto label_2f9f90;
        }
    }
    ctx->pc = 0x2F9F7Cu;
label_2f9f7c:
    // 0x2f9f7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9f80:
    // 0x2f9f80: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f9f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f9f84:
    // 0x2f9f84: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f9f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f9f88:
    // 0x2f9f88: 0xa0f809  jalr        $a1
label_2f9f8c:
    if (ctx->pc == 0x2F9F8Cu) {
        ctx->pc = 0x2F9F90u;
        goto label_2f9f90;
    }
    ctx->pc = 0x2F9F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F9F90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9F88u, 0x2F9F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F9F90u;
label_2f9f90:
    // 0x2f9f90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f9f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f9f94:
    // 0x2f9f94: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2f9f94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2f9f98:
    // 0x2f9f98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f9f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f9f9c:
    // 0x2f9f9c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f9f9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f9fa0:
    // 0x2f9fa0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f9fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f9fa4:
    // 0x2f9fa4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f9fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f9fa8:
    // 0x2f9fa8: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
label_2f9fac:
    if (ctx->pc == 0x2F9FACu) {
        ctx->pc = 0x2F9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FA8u;
        // 0x2f9fac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9FB0u;
        goto label_2f9fb0;
    }
    ctx->pc = 0x2F9FA8u;
    {
        const bool branch_taken_0x2f9fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FA8u;
        // 0x2f9fac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9fa8) {
            ctx->pc = 0x2FA044u;
            goto label_2fa044;
        }
    }
    ctx->pc = 0x2F9FB0u;
label_2f9fb0:
    // 0x2f9fb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f9fb4:
    // 0x2f9fb4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f9fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f9fb8:
    // 0x2f9fb8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f9fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f9fbc:
    // 0x2f9fbc: 0xa0f809  jalr        $a1
label_2f9fc0:
    if (ctx->pc == 0x2F9FC0u) {
        ctx->pc = 0x2F9FC4u;
        goto label_2f9fc4;
    }
    ctx->pc = 0x2F9FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F9FC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9FBCu, 0x2F9FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F9FC4u;
label_2f9fc4:
    // 0x2f9fc4: 0x10000020  b           . + 4 + (0x20 << 2)
label_2f9fc8:
    if (ctx->pc == 0x2F9FC8u) {
        ctx->pc = 0x2F9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FC4u;
        // 0x2f9fc8: 0x8ea40048  lw          $a0, 0x48($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9FCCu;
        goto label_2f9fcc;
    }
    ctx->pc = 0x2F9FC4u;
    {
        const bool branch_taken_0x2f9fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FC4u;
        // 0x2f9fc8: 0x8ea40048  lw          $a0, 0x48($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9fc4) {
            ctx->pc = 0x2FA048u;
            goto label_2fa048;
        }
    }
    ctx->pc = 0x2F9FCCu;
label_2f9fcc:
    // 0x2f9fcc: 0xc0c81fc  jal         func_3207F0
label_2f9fd0:
    if (ctx->pc == 0x2F9FD0u) {
        ctx->pc = 0x2F9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FCCu;
        // 0x2f9fd0: 0x27c58750  addiu       $a1, $fp, -0x78B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9FD4u;
        goto label_2f9fd4;
    }
    ctx->pc = 0x2F9FCCu;
    SET_GPR_U32(ctx, 31, 0x2F9FD4u);
    ctx->pc = 0x2F9FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9FCCu;
    // 0x2f9fd0: 0x27c58750  addiu       $a1, $fp, -0x78B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F9FCCu, 0x2F9FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9FD4u;
label_2f9fd4:
    // 0x2f9fd4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f9fd8:
    // 0x2f9fd8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f9fd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f9fdc:
    // 0x2f9fdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f9fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f9fe0:
    // 0x2f9fe0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f9fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f9fe4:
    // 0x2f9fe4: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2f9fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f9fe8:
    // 0x2f9fe8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f9fe8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f9fec:
    // 0x2f9fec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f9ff0:
    // 0x2f9ff0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f9ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f9ff4:
    // 0x2f9ff4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f9ff8:
    if (ctx->pc == 0x2F9FF8u) {
        ctx->pc = 0x2F9FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FF4u;
        // 0x2f9ff8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F9FFCu;
        goto label_2f9ffc;
    }
    ctx->pc = 0x2F9FF4u;
    {
        const bool branch_taken_0x2f9ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9FF4u;
        // 0x2f9ff8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9ff4) {
            ctx->pc = 0x2FA010u;
            goto label_2fa010;
        }
    }
    ctx->pc = 0x2F9FFCu;
label_2f9ffc:
    // 0x2f9ffc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa000:
    // 0x2fa000: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa004:
    // 0x2fa004: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa008:
    // 0x2fa008: 0xa0f809  jalr        $a1
label_2fa00c:
    if (ctx->pc == 0x2FA00Cu) {
        ctx->pc = 0x2FA010u;
        goto label_2fa010;
    }
    ctx->pc = 0x2FA008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA010u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA008u, 0x2FA010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA010u;
label_2fa010:
    // 0x2fa010: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2fa010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa014:
    // 0x2fa014: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x2fa014u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
label_2fa018:
    // 0x2fa018: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fa018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fa01c:
    // 0x2fa01c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fa01cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fa020:
    // 0x2fa020: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fa020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fa024:
    // 0x2fa024: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fa024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fa028:
    // 0x2fa028: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fa02c:
    if (ctx->pc == 0x2FA02Cu) {
        ctx->pc = 0x2FA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA028u;
        // 0x2fa02c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA030u;
        goto label_2fa030;
    }
    ctx->pc = 0x2FA028u;
    {
        const bool branch_taken_0x2fa028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA028u;
        // 0x2fa02c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fa028) {
            ctx->pc = 0x2FA044u;
            goto label_2fa044;
        }
    }
    ctx->pc = 0x2FA030u;
label_2fa030:
    // 0x2fa030: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fa030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fa034:
    // 0x2fa034: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fa034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fa038:
    // 0x2fa038: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fa038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fa03c:
    // 0x2fa03c: 0xa0f809  jalr        $a1
label_2fa040:
    if (ctx->pc == 0x2FA040u) {
        ctx->pc = 0x2FA044u;
        goto label_2fa044;
    }
    ctx->pc = 0x2FA03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FA044u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA03Cu, 0x2FA044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FA044u;
label_2fa044:
    // 0x2fa044: 0x8ea40048  lw          $a0, 0x48($s5)
    ctx->pc = 0x2fa044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2fa048:
    // 0x2fa048: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2fa048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fa04c:
    // 0x2fa04c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x2fa04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
label_2fa050:
    // 0x2fa050: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x2fa050u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
label_2fa054:
    // 0x2fa054: 0x8ea40048  lw          $a0, 0x48($s5)
    ctx->pc = 0x2fa054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2fa058:
    // 0x2fa058: 0xc4800060  lwc1        $f0, 0x60($a0)
    ctx->pc = 0x2fa058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fa05c:
    // 0x2fa05c: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x2fa05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
label_2fa060:
    // 0x2fa060: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2fa060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2fa064:
    // 0x2fa064: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2fa064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fa068:
    // 0x2fa068: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2fa068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fa06c:
    // 0x2fa06c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2fa06cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fa070:
    // 0x2fa070: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2fa070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fa074:
    // 0x2fa074: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fa074u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fa078:
    // 0x2fa078: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2fa078u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fa07c:
    // 0x2fa07c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2fa07cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fa080:
    // 0x2fa080: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2fa080u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fa084:
    // 0x2fa084: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fa084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2fa088:
    // 0x2fa088: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x2fa088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fa08c:
    // 0x2fa08c: 0x3e00008  jr          $ra
label_2fa090:
    if (ctx->pc == 0x2FA090u) {
        ctx->pc = 0x2FA090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA08Cu;
        // 0x2fa090: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FA094u;
        goto label_fallthrough_0x2fa08c;
    }
    ctx->pc = 0x2FA08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FA090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FA08Cu;
        // 0x2fa090: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FA08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fa08c:
    ctx->pc = 0x2FA094u;
}
