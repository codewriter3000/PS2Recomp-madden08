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

// Function: FUN_00338d10
// Address: 0x338d10 - 0x339018
void FUN_00338d10_0x338d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00338d10_0x338d10");
#endif

    switch (ctx->pc) {
        case 0x338d10u: goto label_338d10;
        case 0x338d14u: goto label_338d14;
        case 0x338d18u: goto label_338d18;
        case 0x338d1cu: goto label_338d1c;
        case 0x338d20u: goto label_338d20;
        case 0x338d24u: goto label_338d24;
        case 0x338d28u: goto label_338d28;
        case 0x338d2cu: goto label_338d2c;
        case 0x338d30u: goto label_338d30;
        case 0x338d34u: goto label_338d34;
        case 0x338d38u: goto label_338d38;
        case 0x338d3cu: goto label_338d3c;
        case 0x338d40u: goto label_338d40;
        case 0x338d44u: goto label_338d44;
        case 0x338d48u: goto label_338d48;
        case 0x338d4cu: goto label_338d4c;
        case 0x338d50u: goto label_338d50;
        case 0x338d54u: goto label_338d54;
        case 0x338d58u: goto label_338d58;
        case 0x338d5cu: goto label_338d5c;
        case 0x338d60u: goto label_338d60;
        case 0x338d64u: goto label_338d64;
        case 0x338d68u: goto label_338d68;
        case 0x338d6cu: goto label_338d6c;
        case 0x338d70u: goto label_338d70;
        case 0x338d74u: goto label_338d74;
        case 0x338d78u: goto label_338d78;
        case 0x338d7cu: goto label_338d7c;
        case 0x338d80u: goto label_338d80;
        case 0x338d84u: goto label_338d84;
        case 0x338d88u: goto label_338d88;
        case 0x338d8cu: goto label_338d8c;
        case 0x338d90u: goto label_338d90;
        case 0x338d94u: goto label_338d94;
        case 0x338d98u: goto label_338d98;
        case 0x338d9cu: goto label_338d9c;
        case 0x338da0u: goto label_338da0;
        case 0x338da4u: goto label_338da4;
        case 0x338da8u: goto label_338da8;
        case 0x338dacu: goto label_338dac;
        case 0x338db0u: goto label_338db0;
        case 0x338db4u: goto label_338db4;
        case 0x338db8u: goto label_338db8;
        case 0x338dbcu: goto label_338dbc;
        case 0x338dc0u: goto label_338dc0;
        case 0x338dc4u: goto label_338dc4;
        case 0x338dc8u: goto label_338dc8;
        case 0x338dccu: goto label_338dcc;
        case 0x338dd0u: goto label_338dd0;
        case 0x338dd4u: goto label_338dd4;
        case 0x338dd8u: goto label_338dd8;
        case 0x338ddcu: goto label_338ddc;
        case 0x338de0u: goto label_338de0;
        case 0x338de4u: goto label_338de4;
        case 0x338de8u: goto label_338de8;
        case 0x338decu: goto label_338dec;
        case 0x338df0u: goto label_338df0;
        case 0x338df4u: goto label_338df4;
        case 0x338df8u: goto label_338df8;
        case 0x338dfcu: goto label_338dfc;
        case 0x338e00u: goto label_338e00;
        case 0x338e04u: goto label_338e04;
        case 0x338e08u: goto label_338e08;
        case 0x338e0cu: goto label_338e0c;
        case 0x338e10u: goto label_338e10;
        case 0x338e14u: goto label_338e14;
        case 0x338e18u: goto label_338e18;
        case 0x338e1cu: goto label_338e1c;
        case 0x338e20u: goto label_338e20;
        case 0x338e24u: goto label_338e24;
        case 0x338e28u: goto label_338e28;
        case 0x338e2cu: goto label_338e2c;
        case 0x338e30u: goto label_338e30;
        case 0x338e34u: goto label_338e34;
        case 0x338e38u: goto label_338e38;
        case 0x338e3cu: goto label_338e3c;
        case 0x338e40u: goto label_338e40;
        case 0x338e44u: goto label_338e44;
        case 0x338e48u: goto label_338e48;
        case 0x338e4cu: goto label_338e4c;
        case 0x338e50u: goto label_338e50;
        case 0x338e54u: goto label_338e54;
        case 0x338e58u: goto label_338e58;
        case 0x338e5cu: goto label_338e5c;
        case 0x338e60u: goto label_338e60;
        case 0x338e64u: goto label_338e64;
        case 0x338e68u: goto label_338e68;
        case 0x338e6cu: goto label_338e6c;
        case 0x338e70u: goto label_338e70;
        case 0x338e74u: goto label_338e74;
        case 0x338e78u: goto label_338e78;
        case 0x338e7cu: goto label_338e7c;
        case 0x338e80u: goto label_338e80;
        case 0x338e84u: goto label_338e84;
        case 0x338e88u: goto label_338e88;
        case 0x338e8cu: goto label_338e8c;
        case 0x338e90u: goto label_338e90;
        case 0x338e94u: goto label_338e94;
        case 0x338e98u: goto label_338e98;
        case 0x338e9cu: goto label_338e9c;
        case 0x338ea0u: goto label_338ea0;
        case 0x338ea4u: goto label_338ea4;
        case 0x338ea8u: goto label_338ea8;
        case 0x338eacu: goto label_338eac;
        case 0x338eb0u: goto label_338eb0;
        case 0x338eb4u: goto label_338eb4;
        case 0x338eb8u: goto label_338eb8;
        case 0x338ebcu: goto label_338ebc;
        case 0x338ec0u: goto label_338ec0;
        case 0x338ec4u: goto label_338ec4;
        case 0x338ec8u: goto label_338ec8;
        case 0x338eccu: goto label_338ecc;
        case 0x338ed0u: goto label_338ed0;
        case 0x338ed4u: goto label_338ed4;
        case 0x338ed8u: goto label_338ed8;
        case 0x338edcu: goto label_338edc;
        case 0x338ee0u: goto label_338ee0;
        case 0x338ee4u: goto label_338ee4;
        case 0x338ee8u: goto label_338ee8;
        case 0x338eecu: goto label_338eec;
        case 0x338ef0u: goto label_338ef0;
        case 0x338ef4u: goto label_338ef4;
        case 0x338ef8u: goto label_338ef8;
        case 0x338efcu: goto label_338efc;
        case 0x338f00u: goto label_338f00;
        case 0x338f04u: goto label_338f04;
        case 0x338f08u: goto label_338f08;
        case 0x338f0cu: goto label_338f0c;
        case 0x338f10u: goto label_338f10;
        case 0x338f14u: goto label_338f14;
        case 0x338f18u: goto label_338f18;
        case 0x338f1cu: goto label_338f1c;
        case 0x338f20u: goto label_338f20;
        case 0x338f24u: goto label_338f24;
        case 0x338f28u: goto label_338f28;
        case 0x338f2cu: goto label_338f2c;
        case 0x338f30u: goto label_338f30;
        case 0x338f34u: goto label_338f34;
        case 0x338f38u: goto label_338f38;
        case 0x338f3cu: goto label_338f3c;
        case 0x338f40u: goto label_338f40;
        case 0x338f44u: goto label_338f44;
        case 0x338f48u: goto label_338f48;
        case 0x338f4cu: goto label_338f4c;
        case 0x338f50u: goto label_338f50;
        case 0x338f54u: goto label_338f54;
        case 0x338f58u: goto label_338f58;
        case 0x338f5cu: goto label_338f5c;
        case 0x338f60u: goto label_338f60;
        case 0x338f64u: goto label_338f64;
        case 0x338f68u: goto label_338f68;
        case 0x338f6cu: goto label_338f6c;
        case 0x338f70u: goto label_338f70;
        case 0x338f74u: goto label_338f74;
        case 0x338f78u: goto label_338f78;
        case 0x338f7cu: goto label_338f7c;
        case 0x338f80u: goto label_338f80;
        case 0x338f84u: goto label_338f84;
        case 0x338f88u: goto label_338f88;
        case 0x338f8cu: goto label_338f8c;
        case 0x338f90u: goto label_338f90;
        case 0x338f94u: goto label_338f94;
        case 0x338f98u: goto label_338f98;
        case 0x338f9cu: goto label_338f9c;
        case 0x338fa0u: goto label_338fa0;
        case 0x338fa4u: goto label_338fa4;
        case 0x338fa8u: goto label_338fa8;
        case 0x338facu: goto label_338fac;
        case 0x338fb0u: goto label_338fb0;
        case 0x338fb4u: goto label_338fb4;
        case 0x338fb8u: goto label_338fb8;
        case 0x338fbcu: goto label_338fbc;
        case 0x338fc0u: goto label_338fc0;
        case 0x338fc4u: goto label_338fc4;
        case 0x338fc8u: goto label_338fc8;
        case 0x338fccu: goto label_338fcc;
        case 0x338fd0u: goto label_338fd0;
        case 0x338fd4u: goto label_338fd4;
        case 0x338fd8u: goto label_338fd8;
        case 0x338fdcu: goto label_338fdc;
        case 0x338fe0u: goto label_338fe0;
        case 0x338fe4u: goto label_338fe4;
        case 0x338fe8u: goto label_338fe8;
        case 0x338fecu: goto label_338fec;
        case 0x338ff0u: goto label_338ff0;
        case 0x338ff4u: goto label_338ff4;
        case 0x338ff8u: goto label_338ff8;
        case 0x338ffcu: goto label_338ffc;
        case 0x339000u: goto label_339000;
        case 0x339004u: goto label_339004;
        case 0x339008u: goto label_339008;
        case 0x33900cu: goto label_33900c;
        case 0x339010u: goto label_339010;
        case 0x339014u: goto label_339014;
        default: break;
    }

    ctx->pc = 0x338d10u;

label_338d10:
    // 0x338d10: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x338d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_338d14:
    // 0x338d14: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x338d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_338d18:
    // 0x338d18: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x338d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_338d1c:
    // 0x338d1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x338d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_338d20:
    // 0x338d20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x338d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_338d24:
    // 0x338d24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x338d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_338d28:
    // 0x338d28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x338d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_338d2c:
    // 0x338d2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x338d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_338d30:
    // 0x338d30: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x338d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_338d34:
    // 0x338d34: 0xffa600e0  sd          $a2, 0xE0($sp)
    ctx->pc = 0x338d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 6));
label_338d38:
    // 0x338d38: 0xffa700e8  sd          $a3, 0xE8($sp)
    ctx->pc = 0x338d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 7));
label_338d3c:
    // 0x338d3c: 0xffa800f0  sd          $t0, 0xF0($sp)
    ctx->pc = 0x338d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 8));
label_338d40:
    // 0x338d40: 0xffa900f8  sd          $t1, 0xF8($sp)
    ctx->pc = 0x338d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 9));
label_338d44:
    // 0x338d44: 0xffaa0100  sd          $t2, 0x100($sp)
    ctx->pc = 0x338d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 10));
label_338d48:
    // 0x338d48: 0xffab0108  sd          $t3, 0x108($sp)
    ctx->pc = 0x338d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 11));
label_338d4c:
    // 0x338d4c: 0xe7ac00d0  swc1        $f12, 0xD0($sp)
    ctx->pc = 0x338d4cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_338d50:
    // 0x338d50: 0xe7ae00d4  swc1        $f14, 0xD4($sp)
    ctx->pc = 0x338d50u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
label_338d54:
    // 0x338d54: 0xe7b000d8  swc1        $f16, 0xD8($sp)
    ctx->pc = 0x338d54u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_338d58:
    // 0x338d58: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_338d5c:
    if (ctx->pc == 0x338D5Cu) {
        ctx->pc = 0x338D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D58u;
        // 0x338d5c: 0xe7b200dc  swc1        $f18, 0xDC($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x338D60u;
        goto label_338d60;
    }
    ctx->pc = 0x338D58u;
    {
        const bool branch_taken_0x338d58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x338D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D58u;
        // 0x338d5c: 0xe7b200dc  swc1        $f18, 0xDC($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x338d58) {
            ctx->pc = 0x338D70u;
            goto label_338d70;
        }
    }
    ctx->pc = 0x338D60u;
label_338d60:
    // 0x338d60: 0xc1eb99e  jal         func_7AE678
label_338d64:
    if (ctx->pc == 0x338D64u) {
        ctx->pc = 0x338D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D60u;
        // 0x338d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338D68u;
        goto label_338d68;
    }
    ctx->pc = 0x338D60u;
    SET_GPR_U32(ctx, 31, 0x338D68u);
    ctx->pc = 0x338D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338D60u;
    // 0x338d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x338D60u, 0x338D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338D68u;
label_338d68:
    // 0x338d68: 0x10000003  b           . + 4 + (0x3 << 2)
label_338d6c:
    if (ctx->pc == 0x338D6Cu) {
        ctx->pc = 0x338D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D68u;
        // 0x338d6c: 0x27a300e0  addiu       $v1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338D70u;
        goto label_338d70;
    }
    ctx->pc = 0x338D68u;
    {
        const bool branch_taken_0x338d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D68u;
        // 0x338d6c: 0x27a300e0  addiu       $v1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338d68) {
            ctx->pc = 0x338D78u;
            goto label_338d78;
        }
    }
    ctx->pc = 0x338D70u;
label_338d70:
    // 0x338d70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x338d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338d74:
    // 0x338d74: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x338d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_338d78:
    // 0x338d78: 0x18400021  blez        $v0, . + 4 + (0x21 << 2)
label_338d7c:
    if (ctx->pc == 0x338D7Cu) {
        ctx->pc = 0x338D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D78u;
        // 0x338d7c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338D80u;
        goto label_338d80;
    }
    ctx->pc = 0x338D78u;
    {
        const bool branch_taken_0x338d78 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x338D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D78u;
        // 0x338d7c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338d78) {
            ctx->pc = 0x338E00u;
            goto label_338e00;
        }
    }
    ctx->pc = 0x338D80u;
label_338d80:
    // 0x338d80: 0x24648000  addiu       $a0, $v1, -0x8000
    ctx->pc = 0x338d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934528));
label_338d84:
    // 0x338d84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x338d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_338d88:
    // 0x338d88: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x338d88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_338d8c:
    // 0x338d8c: 0x240a0063  addiu       $t2, $zero, 0x63
    ctx->pc = 0x338d8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_338d90:
    // 0x338d90: 0x24090070  addiu       $t1, $zero, 0x70
    ctx->pc = 0x338d90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_338d94:
    // 0x338d94: 0x24080073  addiu       $t0, $zero, 0x73
    ctx->pc = 0x338d94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_338d98:
    // 0x338d98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x338d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_338d9c:
    // 0x338d9c: 0x0  nop
    ctx->pc = 0x338d9cu;
    // NOP
label_338da0:
    // 0x338da0: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x338da0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_338da4:
    // 0x338da4: 0x106b000f  beq         $v1, $t3, . + 4 + (0xF << 2)
label_338da8:
    if (ctx->pc == 0x338DA8u) {
        ctx->pc = 0x338DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DA4u;
        // 0x338da8: 0x28620065  slti        $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DACu;
        goto label_338dac;
    }
    ctx->pc = 0x338DA4u;
    {
        const bool branch_taken_0x338da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x338DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DA4u;
        // 0x338da8: 0x28620065  slti        $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338da4) {
            ctx->pc = 0x338DE4u;
            goto label_338de4;
        }
    }
    ctx->pc = 0x338DACu;
label_338dac:
    // 0x338dac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_338db0:
    if (ctx->pc == 0x338DB0u) {
        ctx->pc = 0x338DB4u;
        goto label_338db4;
    }
    ctx->pc = 0x338DACu;
    {
        const bool branch_taken_0x338dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338dac) {
            ctx->pc = 0x338DC4u;
            goto label_338dc4;
        }
    }
    ctx->pc = 0x338DB4u;
label_338db4:
    // 0x338db4: 0x506a0009  beql        $v1, $t2, . + 4 + (0x9 << 2)
label_338db8:
    if (ctx->pc == 0x338DB8u) {
        ctx->pc = 0x338DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DB4u;
        // 0x338db8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DBCu;
        goto label_338dbc;
    }
    ctx->pc = 0x338DB4u;
    {
        const bool branch_taken_0x338db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x338db4) {
            ctx->pc = 0x338DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338DB4u;
            // 0x338db8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338DDCu;
            goto label_338ddc;
        }
    }
    ctx->pc = 0x338DBCu;
label_338dbc:
    // 0x338dbc: 0x1000000d  b           . + 4 + (0xD << 2)
label_338dc0:
    if (ctx->pc == 0x338DC0u) {
        ctx->pc = 0x338DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DBCu;
        // 0x338dc0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DC4u;
        goto label_338dc4;
    }
    ctx->pc = 0x338DBCu;
    {
        const bool branch_taken_0x338dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DBCu;
        // 0x338dc0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338dbc) {
            ctx->pc = 0x338DF4u;
            goto label_338df4;
        }
    }
    ctx->pc = 0x338DC4u;
label_338dc4:
    // 0x338dc4: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_338dc8:
    if (ctx->pc == 0x338DC8u) {
        ctx->pc = 0x338DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DC4u;
        // 0x338dc8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DCCu;
        goto label_338dcc;
    }
    ctx->pc = 0x338DC4u;
    {
        const bool branch_taken_0x338dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x338dc4) {
            ctx->pc = 0x338DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338DC4u;
            // 0x338dc8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338DE8u;
            goto label_338de8;
        }
    }
    ctx->pc = 0x338DCCu;
label_338dcc:
    // 0x338dcc: 0x50680006  beql        $v1, $t0, . + 4 + (0x6 << 2)
label_338dd0:
    if (ctx->pc == 0x338DD0u) {
        ctx->pc = 0x338DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DCCu;
        // 0x338dd0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DD4u;
        goto label_338dd4;
    }
    ctx->pc = 0x338DCCu;
    {
        const bool branch_taken_0x338dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x338dcc) {
            ctx->pc = 0x338DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338DCCu;
            // 0x338dd0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338DE8u;
            goto label_338de8;
        }
    }
    ctx->pc = 0x338DD4u;
label_338dd4:
    // 0x338dd4: 0x10000007  b           . + 4 + (0x7 << 2)
label_338dd8:
    if (ctx->pc == 0x338DD8u) {
        ctx->pc = 0x338DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DD4u;
        // 0x338dd8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DDCu;
        goto label_338ddc;
    }
    ctx->pc = 0x338DD4u;
    {
        const bool branch_taken_0x338dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DD4u;
        // 0x338dd8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338dd4) {
            ctx->pc = 0x338DF4u;
            goto label_338df4;
        }
    }
    ctx->pc = 0x338DDCu;
label_338ddc:
    // 0x338ddc: 0x10000003  b           . + 4 + (0x3 << 2)
label_338de0:
    if (ctx->pc == 0x338DE0u) {
        ctx->pc = 0x338DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DDCu;
        // 0x338de0: 0x80827ff8  lb          $v0, 0x7FF8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 32760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338DE4u;
        goto label_338de4;
    }
    ctx->pc = 0x338DDCu;
    {
        const bool branch_taken_0x338ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DDCu;
        // 0x338de0: 0x80827ff8  lb          $v0, 0x7FF8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 32760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338ddc) {
            ctx->pc = 0x338DECu;
            goto label_338dec;
        }
    }
    ctx->pc = 0x338DE4u;
label_338de4:
    // 0x338de4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x338de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_338de8:
    // 0x338de8: 0x8c827ff8  lw          $v0, 0x7FF8($a0)
    ctx->pc = 0x338de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32760)));
label_338dec:
    // 0x338dec: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x338decu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_338df0:
    // 0x338df0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x338df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_338df4:
    // 0x338df4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x338df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_338df8:
    // 0x338df8: 0x14c0ffe9  bnez        $a2, . + 4 + (-0x17 << 2)
label_338dfc:
    if (ctx->pc == 0x338DFCu) {
        ctx->pc = 0x338DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DF8u;
        // 0x338dfc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E00u;
        goto label_338e00;
    }
    ctx->pc = 0x338DF8u;
    {
        const bool branch_taken_0x338df8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x338DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338DF8u;
        // 0x338dfc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338df8) {
            ctx->pc = 0x338DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338da0;
        }
    }
    ctx->pc = 0x338E00u;
label_338e00:
    // 0x338e00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x338e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_338e04:
    // 0x338e04: 0x8c6230c8  lw          $v0, 0x30C8($v1)
    ctx->pc = 0x338e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12488)));
label_338e08:
    // 0x338e08: 0x40f809  jalr        $v0
label_338e0c:
    if (ctx->pc == 0x338E0Cu) {
        ctx->pc = 0x338E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E08u;
        // 0x338e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E10u;
        goto label_338e10;
    }
    ctx->pc = 0x338E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x338E10u);
        ctx->pc = 0x338E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E08u;
        // 0x338e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338E08u, 0x338E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338E10u;
label_338e10:
    // 0x338e10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x338e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_338e14:
    // 0x338e14: 0x10800078  beqz        $a0, . + 4 + (0x78 << 2)
label_338e18:
    if (ctx->pc == 0x338E18u) {
        ctx->pc = 0x338E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E14u;
        // 0x338e18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E1Cu;
        goto label_338e1c;
    }
    ctx->pc = 0x338E14u;
    {
        const bool branch_taken_0x338e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x338E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E14u;
        // 0x338e18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338e14) {
            ctx->pc = 0x338FF8u;
            goto label_338ff8;
        }
    }
    ctx->pc = 0x338E1Cu;
label_338e1c:
    // 0x338e1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x338e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_338e20:
    // 0x338e20: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x338e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_338e24:
    // 0x338e24: 0x8c4e30c4  lw          $t6, 0x30C4($v0)
    ctx->pc = 0x338e24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12484)));
label_338e28:
    // 0x338e28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x338e28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_338e2c:
    // 0x338e2c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x338e2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_338e30:
    // 0x338e30: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x338e30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_338e34:
    // 0x338e34: 0x246389f0  addiu       $v1, $v1, -0x7610
    ctx->pc = 0x338e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937072));
label_338e38:
    // 0x338e38: 0xe12c0  sll         $v0, $t6, 11
    ctx->pc = 0x338e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
label_338e3c:
    // 0x338e3c: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x338e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_338e40:
    // 0x338e40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x338e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338e44:
    // 0x338e44: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x338e44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_338e48:
    // 0x338e48: 0x24120073  addiu       $s2, $zero, 0x73
    ctx->pc = 0x338e48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_338e4c:
    // 0x338e4c: 0x2419002d  addiu       $t9, $zero, 0x2D
    ctx->pc = 0x338e4cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_338e50:
    // 0x338e50: 0x24180025  addiu       $t8, $zero, 0x25
    ctx->pc = 0x338e50u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_338e54:
    // 0x338e54: 0x24110022  addiu       $s1, $zero, 0x22
    ctx->pc = 0x338e54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
label_338e58:
    // 0x338e58: 0x1080004d  beqz        $a0, . + 4 + (0x4D << 2)
label_338e5c:
    if (ctx->pc == 0x338E5Cu) {
        ctx->pc = 0x338E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E58u;
        // 0x338e5c: 0x85420000  lh          $v0, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E60u;
        goto label_338e60;
    }
    ctx->pc = 0x338E58u;
    {
        const bool branch_taken_0x338e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x338E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E58u;
        // 0x338e5c: 0x85420000  lh          $v0, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338e58) {
            ctx->pc = 0x338F90u;
            goto label_338f90;
        }
    }
    ctx->pc = 0x338E60u;
label_338e60:
    // 0x338e60: 0x2442ffcf  addiu       $v0, $v0, -0x31
    ctx->pc = 0x338e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967247));
label_338e64:
    // 0x338e64: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x338e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_338e68:
    // 0x338e68: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x338e68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_338e6c:
    // 0x338e6c: 0x10730013  beq         $v1, $s3, . + 4 + (0x13 << 2)
label_338e70:
    if (ctx->pc == 0x338E70u) {
        ctx->pc = 0x338E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E6Cu;
        // 0x338e70: 0xe6ac0  sll         $t5, $t6, 11 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E74u;
        goto label_338e74;
    }
    ctx->pc = 0x338E6Cu;
    {
        const bool branch_taken_0x338e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x338E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E6Cu;
        // 0x338e70: 0xe6ac0  sll         $t5, $t6, 11 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338e6c) {
            ctx->pc = 0x338EBCu;
            goto label_338ebc;
        }
    }
    ctx->pc = 0x338E74u;
label_338e74:
    // 0x338e74: 0x14720044  bne         $v1, $s2, . + 4 + (0x44 << 2)
label_338e78:
    if (ctx->pc == 0x338E78u) {
        ctx->pc = 0x338E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E74u;
        // 0x338e78: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E7Cu;
        goto label_338e7c;
    }
    ctx->pc = 0x338E74u;
    {
        const bool branch_taken_0x338e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x338E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E74u;
        // 0x338e78: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338e74) {
            ctx->pc = 0x338F88u;
            goto label_338f88;
        }
    }
    ctx->pc = 0x338E7Cu;
label_338e7c:
    // 0x338e7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x338e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_338e80:
    // 0x338e80: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x338e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_338e84:
    // 0x338e84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x338e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_338e88:
    // 0x338e88: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x338e88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_338e8c:
    // 0x338e8c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_338e90:
    if (ctx->pc == 0x338E90u) {
        ctx->pc = 0x338E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E8Cu;
        // 0x338e90: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338E94u;
        goto label_338e94;
    }
    ctx->pc = 0x338E8Cu;
    {
        const bool branch_taken_0x338e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338E8Cu;
        // 0x338e90: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338e8c) {
            ctx->pc = 0x338F88u;
            goto label_338f88;
        }
    }
    ctx->pc = 0x338E94u;
label_338e94:
    // 0x338e94: 0x0  nop
    ctx->pc = 0x338e94u;
    // NOP
label_338e98:
    // 0x338e98: 0xa4e40000  sh          $a0, 0x0($a3)
    ctx->pc = 0x338e98u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 4));
label_338e9c:
    // 0x338e9c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x338e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_338ea0:
    // 0x338ea0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x338ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_338ea4:
    // 0x338ea4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x338ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_338ea8:
    // 0x338ea8: 0x0  nop
    ctx->pc = 0x338ea8u;
    // NOP
label_338eac:
    // 0x338eac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_338eb0:
    if (ctx->pc == 0x338EB0u) {
        ctx->pc = 0x338EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EACu;
        // 0x338eb0: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338EB4u;
        goto label_338eb4;
    }
    ctx->pc = 0x338EACu;
    {
        const bool branch_taken_0x338eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x338EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EACu;
        // 0x338eb0: 0x94640000  lhu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338eac) {
            ctx->pc = 0x338E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338e98;
        }
    }
    ctx->pc = 0x338EB4u;
label_338eb4:
    // 0x338eb4: 0x10000041  b           . + 4 + (0x41 << 2)
label_338eb8:
    if (ctx->pc == 0x338EB8u) {
        ctx->pc = 0x338EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EB4u;
        // 0x338eb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338EBCu;
        goto label_338ebc;
    }
    ctx->pc = 0x338EB4u;
    {
        const bool branch_taken_0x338eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EB4u;
        // 0x338eb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338eb4) {
            ctx->pc = 0x338FBCu;
            goto label_338fbc;
        }
    }
    ctx->pc = 0x338EBCu;
label_338ebc:
    // 0x338ebc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x338ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_338ec0:
    // 0x338ec0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x338ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_338ec4:
    // 0x338ec4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x338ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_338ec8:
    // 0x338ec8: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
label_338ecc:
    if (ctx->pc == 0x338ECCu) {
        ctx->pc = 0x338ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EC8u;
        // 0x338ecc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338ED0u;
        goto label_338ed0;
    }
    ctx->pc = 0x338EC8u;
    {
        const bool branch_taken_0x338ec8 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x338ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EC8u;
        // 0x338ecc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338ec8) {
            ctx->pc = 0x338EE0u;
            goto label_338ee0;
        }
    }
    ctx->pc = 0x338ED0u;
label_338ed0:
    // 0x338ed0: 0xa4f90000  sh          $t9, 0x0($a3)
    ctx->pc = 0x338ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 25));
label_338ed4:
    // 0x338ed4: 0x42023  negu        $a0, $a0
    ctx->pc = 0x338ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_338ed8:
    // 0x338ed8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x338ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_338edc:
    // 0x338edc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x338edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_338ee0:
    // 0x338ee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x338ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338ee4:
    // 0x338ee4: 0xe6ac0  sll         $t5, $t6, 11
    ctx->pc = 0x338ee4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
label_338ee8:
    // 0x338ee8: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x338ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_338eec:
    // 0x338eec: 0x254c0002  addiu       $t4, $t2, 0x2
    ctx->pc = 0x338eecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
label_338ef0:
    // 0x338ef0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x338ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_338ef4:
    // 0x338ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x338ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338ef8:
    // 0x338ef8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x338ef8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_338efc:
    // 0x338efc: 0x50650001  beql        $v1, $a1, . + 4 + (0x1 << 2)
label_338f00:
    if (ctx->pc == 0x338F00u) {
        ctx->pc = 0x338F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338EFCu;
        // 0x338f00: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F04u;
        goto label_338f04;
    }
    ctx->pc = 0x338EFCu;
    {
        const bool branch_taken_0x338efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x338efc) {
            ctx->pc = 0x338F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338EFCu;
            // 0x338f00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x338F04u;
            goto label_338f04;
        }
    }
    ctx->pc = 0x338F04u;
label_338f04:
    // 0x338f04: 0x1012  mflo        $v0
    ctx->pc = 0x338f04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_338f08:
    // 0x338f08: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_338f0c:
    if (ctx->pc == 0x338F0Cu) {
        ctx->pc = 0x338F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F08u;
        // 0x338f0c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F10u;
        goto label_338f10;
    }
    ctx->pc = 0x338F08u;
    {
        const bool branch_taken_0x338f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x338F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F08u;
        // 0x338f0c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f08) {
            ctx->pc = 0x338EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338ef8;
        }
    }
    ctx->pc = 0x338F10u;
label_338f10:
    // 0x338f10: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x338f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_338f14:
    // 0x338f14: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x338f14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_338f18:
    // 0x338f18: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x338f18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_338f1c:
    // 0x338f1c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x338f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_338f20:
    // 0x338f20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x338f20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338f24:
    // 0x338f24: 0x85001a  div         $zero, $a0, $a1
    ctx->pc = 0x338f24u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_338f28:
    // 0x338f28: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x338f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_338f2c:
    // 0x338f2c: 0x50a80001  beql        $a1, $t0, . + 4 + (0x1 << 2)
label_338f30:
    if (ctx->pc == 0x338F30u) {
        ctx->pc = 0x338F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F2Cu;
        // 0x338f30: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F34u;
        goto label_338f34;
    }
    ctx->pc = 0x338F2Cu;
    {
        const bool branch_taken_0x338f2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x338f2c) {
            ctx->pc = 0x338F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338F2Cu;
            // 0x338f30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x338F34u;
            goto label_338f34;
        }
    }
    ctx->pc = 0x338F34u;
label_338f34:
    // 0x338f34: 0x1661821  addu        $v1, $t3, $a2
    ctx->pc = 0x338f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
label_338f38:
    // 0x338f38: 0x1010  mfhi        $v0
    ctx->pc = 0x338f38u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_338f3c:
    // 0x338f3c: 0x2012  mflo        $a0
    ctx->pc = 0x338f3cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_338f40:
    // 0x338f40: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x338f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_338f44:
    // 0x338f44: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x338f44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_338f48:
    // 0x338f48: 0x50a80001  beql        $a1, $t0, . + 4 + (0x1 << 2)
label_338f4c:
    if (ctx->pc == 0x338F4Cu) {
        ctx->pc = 0x338F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F48u;
        // 0x338f4c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F50u;
        goto label_338f50;
    }
    ctx->pc = 0x338F48u;
    {
        const bool branch_taken_0x338f48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x338f48) {
            ctx->pc = 0x338F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338F48u;
            // 0x338f4c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x338F50u;
            goto label_338f50;
        }
    }
    ctx->pc = 0x338F50u;
label_338f50:
    // 0x338f50: 0x54c0fff5  bnel        $a2, $zero, . + 4 + (-0xB << 2)
label_338f54:
    if (ctx->pc == 0x338F54u) {
        ctx->pc = 0x338F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F50u;
        // 0x338f54: 0x85001a  div         $zero, $a0, $a1 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F58u;
        goto label_338f58;
    }
    ctx->pc = 0x338F50u;
    {
        const bool branch_taken_0x338f50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x338f50) {
            ctx->pc = 0x338F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338F50u;
            // 0x338f54: 0x85001a  div         $zero, $a0, $a1 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x338F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338f28;
        }
    }
    ctx->pc = 0x338F58u;
label_338f58:
    // 0x338f58: 0x83a20020  lb          $v0, 0x20($sp)
    ctx->pc = 0x338f58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_338f5c:
    // 0x338f5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_338f60:
    if (ctx->pc == 0x338F60u) {
        ctx->pc = 0x338F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F5Cu;
        // 0x338f60: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F64u;
        goto label_338f64;
    }
    ctx->pc = 0x338F5Cu;
    {
        const bool branch_taken_0x338f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F5Cu;
        // 0x338f60: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f5c) {
            ctx->pc = 0x338F88u;
            goto label_338f88;
        }
    }
    ctx->pc = 0x338F64u;
label_338f64:
    // 0x338f64: 0x0  nop
    ctx->pc = 0x338f64u;
    // NOP
label_338f68:
    // 0x338f68: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x338f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_338f6c:
    // 0x338f6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x338f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_338f70:
    // 0x338f70: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x338f70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_338f74:
    // 0x338f74: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x338f74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_338f78:
    // 0x338f78: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x338f78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_338f7c:
    // 0x338f7c: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x338f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
label_338f80:
    // 0x338f80: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_338f84:
    if (ctx->pc == 0x338F84u) {
        ctx->pc = 0x338F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F80u;
        // 0x338f84: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F88u;
        goto label_338f88;
    }
    ctx->pc = 0x338F80u;
    {
        const bool branch_taken_0x338f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x338F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F80u;
        // 0x338f84: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f80) {
            ctx->pc = 0x338F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338f68;
        }
    }
    ctx->pc = 0x338F88u;
label_338f88:
    // 0x338f88: 0x1000000c  b           . + 4 + (0xC << 2)
label_338f8c:
    if (ctx->pc == 0x338F8Cu) {
        ctx->pc = 0x338F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F88u;
        // 0x338f8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F90u;
        goto label_338f90;
    }
    ctx->pc = 0x338F88u;
    {
        const bool branch_taken_0x338f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F88u;
        // 0x338f8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f88) {
            ctx->pc = 0x338FBCu;
            goto label_338fbc;
        }
    }
    ctx->pc = 0x338F90u;
label_338f90:
    // 0x338f90: 0x14580005  bne         $v0, $t8, . + 4 + (0x5 << 2)
label_338f94:
    if (ctx->pc == 0x338F94u) {
        ctx->pc = 0x338F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F90u;
        // 0x338f94: 0x95430000  lhu         $v1, 0x0($t2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338F98u;
        goto label_338f98;
    }
    ctx->pc = 0x338F90u;
    {
        const bool branch_taken_0x338f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 24));
        ctx->pc = 0x338F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338F90u;
        // 0x338f94: 0x95430000  lhu         $v1, 0x0($t2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338f90) {
            ctx->pc = 0x338FA8u;
            goto label_338fa8;
        }
    }
    ctx->pc = 0x338F98u;
label_338f98:
    // 0x338f98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x338f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338f9c:
    // 0x338f9c: 0xe6ac0  sll         $t5, $t6, 11
    ctx->pc = 0x338f9cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
label_338fa0:
    // 0x338fa0: 0x10000006  b           . + 4 + (0x6 << 2)
label_338fa4:
    if (ctx->pc == 0x338FA4u) {
        ctx->pc = 0x338FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FA0u;
        // 0x338fa4: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338FA8u;
        goto label_338fa8;
    }
    ctx->pc = 0x338FA0u;
    {
        const bool branch_taken_0x338fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FA0u;
        // 0x338fa4: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338fa0) {
            ctx->pc = 0x338FBCu;
            goto label_338fbc;
        }
    }
    ctx->pc = 0x338FA8u;
label_338fa8:
    // 0x338fa8: 0xe6ac0  sll         $t5, $t6, 11
    ctx->pc = 0x338fa8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 11));
label_338fac:
    // 0x338fac: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
label_338fb0:
    if (ctx->pc == 0x338FB0u) {
        ctx->pc = 0x338FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FACu;
        // 0x338fb0: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338FB4u;
        goto label_338fb4;
    }
    ctx->pc = 0x338FACu;
    {
        const bool branch_taken_0x338fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x338FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FACu;
        // 0x338fb0: 0x254c0002  addiu       $t4, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338fac) {
            ctx->pc = 0x338FBCu;
            goto label_338fbc;
        }
    }
    ctx->pc = 0x338FB4u;
label_338fb4:
    // 0x338fb4: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x338fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
label_338fb8:
    // 0x338fb8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x338fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_338fbc:
    // 0x338fbc: 0x85420000  lh          $v0, 0x0($t2)
    ctx->pc = 0x338fbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
label_338fc0:
    // 0x338fc0: 0x1440ffa5  bnez        $v0, . + 4 + (-0x5B << 2)
label_338fc4:
    if (ctx->pc == 0x338FC4u) {
        ctx->pc = 0x338FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FC0u;
        // 0x338fc4: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338FC8u;
        goto label_338fc8;
    }
    ctx->pc = 0x338FC0u;
    {
        const bool branch_taken_0x338fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x338FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FC0u;
        // 0x338fc4: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338fc0) {
            ctx->pc = 0x338E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338e58;
        }
    }
    ctx->pc = 0x338FC8u;
label_338fc8:
    // 0x338fc8: 0x8de330c4  lw          $v1, 0x30C4($t7)
    ctx->pc = 0x338fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12484)));
label_338fcc:
    // 0x338fcc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x338fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_338fd0:
    // 0x338fd0: 0xa4e00000  sh          $zero, 0x0($a3)
    ctx->pc = 0x338fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
label_338fd4:
    // 0x338fd4: 0x268289f0  addiu       $v0, $s4, -0x7610
    ctx->pc = 0x338fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937072));
label_338fd8:
    // 0x338fd8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x338fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_338fdc:
    // 0x338fdc: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x338fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
label_338fe0:
    // 0x338fe0: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x338fe0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_338fe4:
    // 0x338fe4: 0xade330c4  sw          $v1, 0x30C4($t7)
    ctx->pc = 0x338fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12484), GPR_U32(ctx, 3));
label_338fe8:
    // 0x338fe8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_338fec:
    if (ctx->pc == 0x338FECu) {
        ctx->pc = 0x338FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FE8u;
        // 0x338fec: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x338FF0u;
        goto label_338ff0;
    }
    ctx->pc = 0x338FE8u;
    {
        const bool branch_taken_0x338fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x338fe8) {
            ctx->pc = 0x338FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338FE8u;
            // 0x338fec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x338FF0u;
            goto label_338ff0;
        }
    }
    ctx->pc = 0x338FF0u;
label_338ff0:
    // 0x338ff0: 0x2810  mfhi        $a1
    ctx->pc = 0x338ff0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_338ff4:
    // 0x338ff4: 0xade530c4  sw          $a1, 0x30C4($t7)
    ctx->pc = 0x338ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12484), GPR_U32(ctx, 5));
label_338ff8:
    // 0x338ff8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x338ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_338ffc:
    // 0x338ffc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x338ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_339000:
    // 0x339000: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x339000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_339004:
    // 0x339004: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x339004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_339008:
    // 0x339008: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x339008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33900c:
    // 0x33900c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33900cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_339010:
    // 0x339010: 0x3e00008  jr          $ra
label_339014:
    if (ctx->pc == 0x339014u) {
        ctx->pc = 0x339014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339010u;
        // 0x339014: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339018u;
        goto label_fallthrough_0x339010;
    }
    ctx->pc = 0x339010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339010u;
        // 0x339014: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x339010:
    ctx->pc = 0x339018u;
}
