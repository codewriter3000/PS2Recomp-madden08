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

// Function: sub_0065CEE0
// Address: 0x65cee0 - 0x65e068
void sub_0065CEE0_0x65cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065CEE0_0x65cee0");
#endif

    switch (ctx->pc) {
        case 0x65cf24u: goto label_65cf24;
        case 0x65cf38u: goto label_65cf38;
        case 0x65cf50u: goto label_65cf50;
        case 0x65cf5cu: goto label_65cf5c;
        case 0x65cf70u: goto label_65cf70;
        case 0x65cf80u: goto label_65cf80;
        case 0x65cf94u: goto label_65cf94;
        case 0x65cff4u: goto label_65cff4;
        case 0x65d00cu: goto label_65d00c;
        case 0x65d018u: goto label_65d018;
        case 0x65d02cu: goto label_65d02c;
        case 0x65d040u: goto label_65d040;
        case 0x65d054u: goto label_65d054;
        case 0x65d0b8u: goto label_65d0b8;
        case 0x65d0d0u: goto label_65d0d0;
        case 0x65d0e4u: goto label_65d0e4;
        case 0x65d0f8u: goto label_65d0f8;
        case 0x65d108u: goto label_65d108;
        case 0x65d11cu: goto label_65d11c;
        case 0x65d180u: goto label_65d180;
        case 0x65d198u: goto label_65d198;
        case 0x65d1acu: goto label_65d1ac;
        case 0x65d1c0u: goto label_65d1c0;
        case 0x65d1d0u: goto label_65d1d0;
        case 0x65d1e4u: goto label_65d1e4;
        case 0x65d248u: goto label_65d248;
        case 0x65d260u: goto label_65d260;
        case 0x65d274u: goto label_65d274;
        case 0x65d288u: goto label_65d288;
        case 0x65d298u: goto label_65d298;
        case 0x65d2acu: goto label_65d2ac;
        case 0x65d310u: goto label_65d310;
        case 0x65d328u: goto label_65d328;
        case 0x65d33cu: goto label_65d33c;
        case 0x65d350u: goto label_65d350;
        case 0x65d360u: goto label_65d360;
        case 0x65d374u: goto label_65d374;
        case 0x65d3dcu: goto label_65d3dc;
        case 0x65d3f4u: goto label_65d3f4;
        case 0x65d41cu: goto label_65d41c;
        case 0x65d430u: goto label_65d430;
        case 0x65d444u: goto label_65d444;
        case 0x65d458u: goto label_65d458;
        case 0x65d46cu: goto label_65d46c;
        case 0x65d4c0u: goto label_65d4c0;
        case 0x65d50cu: goto label_65d50c;
        case 0x65d558u: goto label_65d558;
        case 0x65d560u: goto label_65d560;
        case 0x65d574u: goto label_65d574;
        case 0x65d5bcu: goto label_65d5bc;
        case 0x65d5e0u: goto label_65d5e0;
        case 0x65d5e8u: goto label_65d5e8;
        case 0x65d5fcu: goto label_65d5fc;
        case 0x65d648u: goto label_65d648;
        case 0x65d668u: goto label_65d668;
        case 0x65d670u: goto label_65d670;
        case 0x65d684u: goto label_65d684;
        case 0x65d6c8u: goto label_65d6c8;
        case 0x65d6e8u: goto label_65d6e8;
        case 0x65d6f0u: goto label_65d6f0;
        case 0x65d704u: goto label_65d704;
        case 0x65d754u: goto label_65d754;
        case 0x65d77cu: goto label_65d77c;
        case 0x65d79cu: goto label_65d79c;
        case 0x65d7b8u: goto label_65d7b8;
        case 0x65d7c8u: goto label_65d7c8;
        case 0x65d800u: goto label_65d800;
        case 0x65d81cu: goto label_65d81c;
        case 0x65d83cu: goto label_65d83c;
        case 0x65d85cu: goto label_65d85c;
        case 0x65d87cu: goto label_65d87c;
        case 0x65d89cu: goto label_65d89c;
        case 0x65d8bcu: goto label_65d8bc;
        case 0x65d8c4u: goto label_65d8c4;
        case 0x65d8d8u: goto label_65d8d8;
        case 0x65d8ecu: goto label_65d8ec;
        case 0x65d940u: goto label_65d940;
        case 0x65d958u: goto label_65d958;
        case 0x65d97cu: goto label_65d97c;
        case 0x65d984u: goto label_65d984;
        case 0x65d998u: goto label_65d998;
        case 0x65d9d8u: goto label_65d9d8;
        case 0x65d9fcu: goto label_65d9fc;
        case 0x65da18u: goto label_65da18;
        case 0x65da20u: goto label_65da20;
        case 0x65da34u: goto label_65da34;
        case 0x65da78u: goto label_65da78;
        case 0x65dad4u: goto label_65dad4;
        case 0x65dae8u: goto label_65dae8;
        case 0x65db0cu: goto label_65db0c;
        case 0x65db14u: goto label_65db14;
        case 0x65db28u: goto label_65db28;
        case 0x65db9cu: goto label_65db9c;
        case 0x65dbb4u: goto label_65dbb4;
        case 0x65dbc0u: goto label_65dbc0;
        case 0x65dbd8u: goto label_65dbd8;
        case 0x65dc60u: goto label_65dc60;
        case 0x65dca0u: goto label_65dca0;
        case 0x65dce0u: goto label_65dce0;
        case 0x65dd0cu: goto label_65dd0c;
        case 0x65dd38u: goto label_65dd38;
        case 0x65dd78u: goto label_65dd78;
        case 0x65dd9cu: goto label_65dd9c;
        case 0x65ddc4u: goto label_65ddc4;
        case 0x65dde4u: goto label_65dde4;
        case 0x65de18u: goto label_65de18;
        case 0x65de44u: goto label_65de44;
        case 0x65de74u: goto label_65de74;
        case 0x65de9cu: goto label_65de9c;
        case 0x65deb8u: goto label_65deb8;
        case 0x65dec0u: goto label_65dec0;
        case 0x65ded4u: goto label_65ded4;
        case 0x65df50u: goto label_65df50;
        case 0x65df68u: goto label_65df68;
        case 0x65df88u: goto label_65df88;
        case 0x65df90u: goto label_65df90;
        case 0x65dfa4u: goto label_65dfa4;
        case 0x65dfb4u: goto label_65dfb4;
        case 0x65dfc8u: goto label_65dfc8;
        default: break;
    }

    ctx->pc = 0x65cee0u;

    // 0x65cee0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x65cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x65cee4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cee8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x65cee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x65ceec: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65ceecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65cef0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x65cef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x65cef4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cef8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x65cef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x65cefc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65cefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf00: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65cf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x65cf04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65cf04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf08: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cf08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65cf0c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cf0cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65cf10: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cf10u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cf14: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65cf14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65cf18: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65cf18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65cf1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CF1Cu;
    SET_GPR_U32(ctx, 31, 0x65CF24u);
    ctx->pc = 0x65CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF1Cu;
    // 0x65cf20: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CF1Cu, 0x65CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF24u;
label_65cf24:
    // 0x65cf24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x65cf24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65cf28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65cf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf30: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x65CF30u;
    SET_GPR_U32(ctx, 31, 0x65CF38u);
    ctx->pc = 0x65CF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF30u;
    // 0x65cf34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x65CF30u, 0x65CF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF38u;
label_65cf38:
    // 0x65cf38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65cf38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf3c: 0x28a20011  slti        $v0, $a1, 0x11
    ctx->pc = 0x65cf3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x65cf40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x65CF40u;
    {
        const bool branch_taken_0x65cf40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CF40u;
        // 0x65cf44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cf40) {
            ctx->pc = 0x65CF78u;
            goto label_65cf78;
        }
    }
    ctx->pc = 0x65CF48u;
    // 0x65cf48: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x65CF48u;
    SET_GPR_U32(ctx, 31, 0x65CF50u);
    ctx->pc = 0x65CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF48u;
    // 0x65cf4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x65CF48u, 0x65CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF50u;
label_65cf50:
    // 0x65cf50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65cf50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf54: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CF54u;
    SET_GPR_U32(ctx, 31, 0x65CF5Cu);
    ctx->pc = 0x65CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF54u;
    // 0x65cf58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CF54u, 0x65CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF5Cu;
label_65cf5c:
    // 0x65cf5c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cf60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf64: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cf64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cf68: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CF68u;
    SET_GPR_U32(ctx, 31, 0x65CF70u);
    ctx->pc = 0x65CF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF68u;
    // 0x65cf6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CF68u, 0x65CF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF70u;
label_65cf70:
    // 0x65cf70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65CF70u;
    {
        const bool branch_taken_0x65cf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CF70u;
        // 0x65cf74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cf70) {
            ctx->pc = 0x65CF98u;
            goto label_65cf98;
        }
    }
    ctx->pc = 0x65CF78u;
label_65cf78:
    // 0x65cf78: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CF78u;
    SET_GPR_U32(ctx, 31, 0x65CF80u);
    ctx->pc = 0x65CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF78u;
    // 0x65cf7c: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CF78u, 0x65CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF80u;
label_65cf80:
    // 0x65cf80: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cf80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65cf84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65cf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cf88: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65cf88u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65cf8c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CF8Cu;
    SET_GPR_U32(ctx, 31, 0x65CF94u);
    ctx->pc = 0x65CF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CF8Cu;
    // 0x65cf90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CF8Cu, 0x65CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CF94u;
label_65cf94:
    // 0x65cf94: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65cf94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65cf98:
    // 0x65cf98: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x65cf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65cf9c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x65cf9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65cfa0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x65cfa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65cfa4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65cfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65cfa8: 0x3e00008  jr          $ra
    ctx->pc = 0x65CFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CFA8u;
        // 0x65cfac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CFB0u;
    // 0x65cfb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x65cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x65cfb4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cfb8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x65cfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x65cfbc: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65cfbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65cfc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x65cfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x65cfc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cfc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x65cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x65cfcc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65cfccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cfd0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65cfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x65cfd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65cfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cfd8: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cfd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65cfdc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cfdcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65cfe0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cfe0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cfe4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65cfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65cfe8: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65cfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65cfec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CFECu;
    SET_GPR_U32(ctx, 31, 0x65CFF4u);
    ctx->pc = 0x65CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CFECu;
    // 0x65cff0: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CFECu, 0x65CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CFF4u;
label_65cff4:
    // 0x65cff4: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x65cff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x65cff8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x65CFF8u;
    {
        const bool branch_taken_0x65cff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CFF8u;
        // 0x65cffc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cff8) {
            ctx->pc = 0x65D034u;
            goto label_65d034;
        }
    }
    ctx->pc = 0x65D000u;
    // 0x65d000: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65d000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d004: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x65D004u;
    SET_GPR_U32(ctx, 31, 0x65D00Cu);
    ctx->pc = 0x65D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D004u;
    // 0x65d008: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x65D004u, 0x65D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D00Cu;
label_65d00c:
    // 0x65d00c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d010: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D010u;
    SET_GPR_U32(ctx, 31, 0x65D018u);
    ctx->pc = 0x65D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D010u;
    // 0x65d014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D010u, 0x65D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D018u;
label_65d018:
    // 0x65d018: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d01c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d020: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d020u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d024: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D024u;
    SET_GPR_U32(ctx, 31, 0x65D02Cu);
    ctx->pc = 0x65D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D024u;
    // 0x65d028: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D024u, 0x65D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D02Cu;
label_65d02c:
    // 0x65d02c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65D02Cu;
    {
        const bool branch_taken_0x65d02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D02Cu;
        // 0x65d030: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d02c) {
            ctx->pc = 0x65D058u;
            goto label_65d058;
        }
    }
    ctx->pc = 0x65D034u;
label_65d034:
    // 0x65d034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d038: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D038u;
    SET_GPR_U32(ctx, 31, 0x65D040u);
    ctx->pc = 0x65D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D038u;
    // 0x65d03c: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D038u, 0x65D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D040u;
label_65d040:
    // 0x65d040: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d048: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d048u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d04c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D04Cu;
    SET_GPR_U32(ctx, 31, 0x65D054u);
    ctx->pc = 0x65D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D04Cu;
    // 0x65d050: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D04Cu, 0x65D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D054u;
label_65d054:
    // 0x65d054: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65d054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65d058:
    // 0x65d058: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x65d058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d05c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x65d05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65d060: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x65d060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65d064: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65d064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d068: 0x3e00008  jr          $ra
    ctx->pc = 0x65D068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D068u;
        // 0x65d06c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D070u;
    // 0x65d070: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x65d070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65d074: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d078: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x65d07c: 0x27a40032  addiu       $a0, $sp, 0x32
    ctx->pc = 0x65d07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x65d080: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x65d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x65d084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d088: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x65d088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x65d08c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d090: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65d090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65d094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d098: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d09c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d09cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d0a0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d0a0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d0a4: 0xa3a30030  sb          $v1, 0x30($sp)
    ctx->pc = 0x65d0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d0a8: 0xa3a70031  sb          $a3, 0x31($sp)
    ctx->pc = 0x65d0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d0ac: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x65d0acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65d0b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D0B0u;
    SET_GPR_U32(ctx, 31, 0x65D0B8u);
    ctx->pc = 0x65D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0B0u;
    // 0x65d0b4: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D0B0u, 0x65D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0B8u;
label_65d0b8:
    // 0x65d0b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d0bc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d0bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0c0: 0x24a5c0f0  addiu       $a1, $a1, -0x3F10
    ctx->pc = 0x65d0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951152));
    // 0x65d0c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D0C8u;
    SET_GPR_U32(ctx, 31, 0x65D0D0u);
    ctx->pc = 0x65D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0C8u;
    // 0x65d0cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D0C8u, 0x65D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0D0u;
label_65d0d0:
    // 0x65d0d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0d4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D0D4u;
    {
        const bool branch_taken_0x65d0d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d0d4) {
            ctx->pc = 0x65D100u;
            goto label_65d100;
        }
    }
    ctx->pc = 0x65D0DCu;
    // 0x65d0dc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D0DCu;
    SET_GPR_U32(ctx, 31, 0x65D0E4u);
    ctx->pc = 0x65D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0DCu;
    // 0x65d0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D0DCu, 0x65D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0E4u;
label_65d0e4:
    // 0x65d0e4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d0e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d0ec: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d0f0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D0F0u;
    SET_GPR_U32(ctx, 31, 0x65D0F8u);
    ctx->pc = 0x65D0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D0F0u;
    // 0x65d0f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D0F0u, 0x65D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D0F8u;
label_65d0f8:
    // 0x65d0f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D0F8u;
    {
        const bool branch_taken_0x65d0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D0F8u;
        // 0x65d0fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d0f8) {
            ctx->pc = 0x65D120u;
            goto label_65d120;
        }
    }
    ctx->pc = 0x65D100u;
label_65d100:
    // 0x65d100: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D100u;
    SET_GPR_U32(ctx, 31, 0x65D108u);
    ctx->pc = 0x65D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D100u;
    // 0x65d104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D100u, 0x65D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D108u;
label_65d108:
    // 0x65d108: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d10c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d110: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d110u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d114: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D114u;
    SET_GPR_U32(ctx, 31, 0x65D11Cu);
    ctx->pc = 0x65D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D114u;
    // 0x65d118: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D114u, 0x65D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D11Cu;
label_65d11c:
    // 0x65d11c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d120:
    // 0x65d120: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x65d120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d124: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x65d124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65d128: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65d128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d12c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65d12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d130: 0x3e00008  jr          $ra
    ctx->pc = 0x65D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D130u;
        // 0x65d134: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D138u;
    // 0x65d138: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x65d138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x65d13c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d140: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x65d140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x65d144: 0x27a40092  addiu       $a0, $sp, 0x92
    ctx->pc = 0x65d144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    // 0x65d148: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x65d148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x65d14c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d150: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x65d150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x65d154: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d158: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x65d158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x65d15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d160: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d160u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d164: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d164u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d168: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d168u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d16c: 0xa3a30090  sb          $v1, 0x90($sp)
    ctx->pc = 0x65d16cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d170: 0xa3a70091  sb          $a3, 0x91($sp)
    ctx->pc = 0x65d170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 145), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d174: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x65d174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x65d178: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D178u;
    SET_GPR_U32(ctx, 31, 0x65D180u);
    ctx->pc = 0x65D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D178u;
    // 0x65d17c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D178u, 0x65D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D180u;
label_65d180:
    // 0x65d180: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d184: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d188: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x65d188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x65d18c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d190: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D190u;
    SET_GPR_U32(ctx, 31, 0x65D198u);
    ctx->pc = 0x65D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D190u;
    // 0x65d194: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D190u, 0x65D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D198u;
label_65d198:
    // 0x65d198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d19c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D19Cu;
    {
        const bool branch_taken_0x65d19c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d19c) {
            ctx->pc = 0x65D1C8u;
            goto label_65d1c8;
        }
    }
    ctx->pc = 0x65D1A4u;
    // 0x65d1a4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D1A4u;
    SET_GPR_U32(ctx, 31, 0x65D1ACu);
    ctx->pc = 0x65D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1A4u;
    // 0x65d1a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D1A4u, 0x65D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1ACu;
label_65d1ac:
    // 0x65d1ac: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d1b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d1b4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d1b8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D1B8u;
    SET_GPR_U32(ctx, 31, 0x65D1C0u);
    ctx->pc = 0x65D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1B8u;
    // 0x65d1bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D1B8u, 0x65D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1C0u;
label_65d1c0:
    // 0x65d1c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D1C0u;
    {
        const bool branch_taken_0x65d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D1C0u;
        // 0x65d1c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d1c0) {
            ctx->pc = 0x65D1E8u;
            goto label_65d1e8;
        }
    }
    ctx->pc = 0x65D1C8u;
label_65d1c8:
    // 0x65d1c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D1C8u;
    SET_GPR_U32(ctx, 31, 0x65D1D0u);
    ctx->pc = 0x65D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1C8u;
    // 0x65d1cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D1C8u, 0x65D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1D0u;
label_65d1d0:
    // 0x65d1d0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d1d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d1d8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d1dc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D1DCu;
    SET_GPR_U32(ctx, 31, 0x65D1E4u);
    ctx->pc = 0x65D1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D1DCu;
    // 0x65d1e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D1DCu, 0x65D1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D1E4u;
label_65d1e4:
    // 0x65d1e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d1e8:
    // 0x65d1e8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x65d1e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65d1ec: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x65d1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x65d1f0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x65d1f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65d1f4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x65d1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65d1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x65D1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D1F8u;
        // 0x65d1fc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D200u;
    // 0x65d200: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x65d200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65d204: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d208: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x65d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x65d20c: 0x27a40042  addiu       $a0, $sp, 0x42
    ctx->pc = 0x65d20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x65d210: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x65d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x65d214: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d218: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x65d218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x65d21c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d21cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d220: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x65d220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x65d224: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d228: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d228u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d22c: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d22cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d230: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d230u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d234: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x65d234u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d238: 0xa3a70041  sb          $a3, 0x41($sp)
    ctx->pc = 0x65d238u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d23c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x65d23cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65d240: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D240u;
    SET_GPR_U32(ctx, 31, 0x65D248u);
    ctx->pc = 0x65D244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D240u;
    // 0x65d244: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D240u, 0x65D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D248u;
label_65d248:
    // 0x65d248: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d24c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d24cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d250: 0x24a5c160  addiu       $a1, $a1, -0x3EA0
    ctx->pc = 0x65d250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951264));
    // 0x65d254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D258u;
    SET_GPR_U32(ctx, 31, 0x65D260u);
    ctx->pc = 0x65D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D258u;
    // 0x65d25c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D258u, 0x65D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D260u;
label_65d260:
    // 0x65d260: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d264: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D264u;
    {
        const bool branch_taken_0x65d264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d264) {
            ctx->pc = 0x65D290u;
            goto label_65d290;
        }
    }
    ctx->pc = 0x65D26Cu;
    // 0x65d26c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D26Cu;
    SET_GPR_U32(ctx, 31, 0x65D274u);
    ctx->pc = 0x65D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D26Cu;
    // 0x65d270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D26Cu, 0x65D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D274u;
label_65d274:
    // 0x65d274: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d27c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d27cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d280: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D280u;
    SET_GPR_U32(ctx, 31, 0x65D288u);
    ctx->pc = 0x65D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D280u;
    // 0x65d284: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D280u, 0x65D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D288u;
label_65d288:
    // 0x65d288: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D288u;
    {
        const bool branch_taken_0x65d288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D288u;
        // 0x65d28c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d288) {
            ctx->pc = 0x65D2B0u;
            goto label_65d2b0;
        }
    }
    ctx->pc = 0x65D290u;
label_65d290:
    // 0x65d290: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D290u;
    SET_GPR_U32(ctx, 31, 0x65D298u);
    ctx->pc = 0x65D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D290u;
    // 0x65d294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D290u, 0x65D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D298u;
label_65d298:
    // 0x65d298: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d29c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2a0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d2a4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D2A4u;
    SET_GPR_U32(ctx, 31, 0x65D2ACu);
    ctx->pc = 0x65D2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D2A4u;
    // 0x65d2a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D2A4u, 0x65D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D2ACu;
label_65d2ac:
    // 0x65d2ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d2b0:
    // 0x65d2b0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x65d2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65d2b4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x65d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65d2b8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x65d2b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d2bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x65d2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x65D2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D2C0u;
        // 0x65d2c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D2C8u;
    // 0x65d2c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65d2cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d2d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65d2d4: 0x27a40022  addiu       $a0, $sp, 0x22
    ctx->pc = 0x65d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65d2d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65d2dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65d2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65d2e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2e8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65d2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65d2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d2f0: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d2f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d2f4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d2f4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d2f8: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d2f8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d2fc: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x65d2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d300: 0xa3a70021  sb          $a3, 0x21($sp)
    ctx->pc = 0x65d300u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d304: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x65d304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d308: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D308u;
    SET_GPR_U32(ctx, 31, 0x65D310u);
    ctx->pc = 0x65D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D308u;
    // 0x65d30c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D308u, 0x65D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D310u;
label_65d310:
    // 0x65d310: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d314: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d318: 0x24a5c198  addiu       $a1, $a1, -0x3E68
    ctx->pc = 0x65d318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951320));
    // 0x65d31c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d320: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D320u;
    SET_GPR_U32(ctx, 31, 0x65D328u);
    ctx->pc = 0x65D324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D320u;
    // 0x65d324: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D320u, 0x65D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D328u;
label_65d328:
    // 0x65d328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d32c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x65D32Cu;
    {
        const bool branch_taken_0x65d32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65d32c) {
            ctx->pc = 0x65D358u;
            goto label_65d358;
        }
    }
    ctx->pc = 0x65D334u;
    // 0x65d334: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D334u;
    SET_GPR_U32(ctx, 31, 0x65D33Cu);
    ctx->pc = 0x65D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D334u;
    // 0x65d338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D334u, 0x65D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D33Cu;
label_65d33c:
    // 0x65d33c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d344: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d344u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d348: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D348u;
    SET_GPR_U32(ctx, 31, 0x65D350u);
    ctx->pc = 0x65D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D348u;
    // 0x65d34c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D348u, 0x65D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D350u;
label_65d350:
    // 0x65d350: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65D350u;
    {
        const bool branch_taken_0x65d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D350u;
        // 0x65d354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d350) {
            ctx->pc = 0x65D378u;
            goto label_65d378;
        }
    }
    ctx->pc = 0x65D358u;
label_65d358:
    // 0x65d358: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D358u;
    SET_GPR_U32(ctx, 31, 0x65D360u);
    ctx->pc = 0x65D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D358u;
    // 0x65d35c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D358u, 0x65D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D360u;
label_65d360:
    // 0x65d360: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d368: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d368u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d36c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D36Cu;
    SET_GPR_U32(ctx, 31, 0x65D374u);
    ctx->pc = 0x65D370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D36Cu;
    // 0x65d370: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D36Cu, 0x65D374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D374u;
label_65d374:
    // 0x65d374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65d378:
    // 0x65d378: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65d378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d37c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65d37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d380: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65d380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d384: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65d388: 0x3e00008  jr          $ra
    ctx->pc = 0x65D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D388u;
        // 0x65d38c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D390u;
    // 0x65d390: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65d394: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65d394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65d398: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65d39c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65d3a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65d3a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3a4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65d3a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65d3a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3ac: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65d3b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x65d3b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3b4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x65d3b8: 0x27a40042  addiu       $a0, $sp, 0x42
    ctx->pc = 0x65d3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x65d3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3c0: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65d3c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65d3c4: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65d3c4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65d3c8: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65d3c8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65d3cc: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x65d3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x65d3d0: 0xa3a70041  sb          $a3, 0x41($sp)
    ctx->pc = 0x65d3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 7));
    // 0x65d3d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D3D4u;
    SET_GPR_U32(ctx, 31, 0x65D3DCu);
    ctx->pc = 0x65D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D3D4u;
    // 0x65d3d8: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D3D4u, 0x65D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D3DCu;
label_65d3dc:
    // 0x65d3dc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d3e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3e4: 0x24a5c1d0  addiu       $a1, $a1, -0x3E30
    ctx->pc = 0x65d3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951376));
    // 0x65d3e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D3ECu;
    SET_GPR_U32(ctx, 31, 0x65D3F4u);
    ctx->pc = 0x65D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D3ECu;
    // 0x65d3f0: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D3ECu, 0x65D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D3F4u;
label_65d3f4:
    // 0x65d3f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65d3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d3f8: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x65D3F8u;
    {
        const bool branch_taken_0x65d3f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D3F8u;
        // 0x65d3fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d3f8) {
            ctx->pc = 0x65D44Cu;
            goto label_65d44c;
        }
    }
    ctx->pc = 0x65D400u;
    // 0x65d400: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d404: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x65d404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d408: 0x24a5c208  addiu       $a1, $a1, -0x3DF8
    ctx->pc = 0x65d408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951432));
    // 0x65d40c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x65d40cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D414u;
    SET_GPR_U32(ctx, 31, 0x65D41Cu);
    ctx->pc = 0x65D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D414u;
    // 0x65d418: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D414u, 0x65D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D41Cu;
label_65d41c:
    // 0x65d41c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65d41cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d420: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x65D420u;
    {
        const bool branch_taken_0x65d420 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D420u;
        // 0x65d424: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d420) {
            ctx->pc = 0x65D450u;
            goto label_65d450;
        }
    }
    ctx->pc = 0x65D428u;
    // 0x65d428: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D428u;
    SET_GPR_U32(ctx, 31, 0x65D430u);
    ctx->pc = 0x65D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D428u;
    // 0x65d42c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D428u, 0x65D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D430u;
label_65d430:
    // 0x65d430: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65d434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d438: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d438u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d43c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D43Cu;
    SET_GPR_U32(ctx, 31, 0x65D444u);
    ctx->pc = 0x65D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D43Cu;
    // 0x65d440: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D43Cu, 0x65D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D444u;
label_65d444:
    // 0x65d444: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65D444u;
    {
        const bool branch_taken_0x65d444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D444u;
        // 0x65d448: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d444) {
            ctx->pc = 0x65D470u;
            goto label_65d470;
        }
    }
    ctx->pc = 0x65D44Cu;
label_65d44c:
    // 0x65d44c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x65d44cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_65d450:
    // 0x65d450: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D450u;
    SET_GPR_U32(ctx, 31, 0x65D458u);
    ctx->pc = 0x65D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D450u;
    // 0x65d454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D450u, 0x65D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D458u;
label_65d458:
    // 0x65d458: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65d45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d460: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d460u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d464: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D464u;
    SET_GPR_U32(ctx, 31, 0x65D46Cu);
    ctx->pc = 0x65D468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D464u;
    // 0x65d468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D464u, 0x65D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D46Cu;
label_65d46c:
    // 0x65d46c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x65d46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_65d470:
    // 0x65d470: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65d470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65d474: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65d474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65d478: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65d478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65d47c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65d47cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65d480: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65d480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65d484: 0x3e00008  jr          $ra
    ctx->pc = 0x65D484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D484u;
        // 0x65d488: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D48Cu;
    // 0x65d48c: 0x0  nop
    ctx->pc = 0x65d48cu;
    // NOP
    // 0x65d490: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65d490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65d494: 0x2ca203e8  sltiu       $v0, $a1, 0x3E8
    ctx->pc = 0x65d494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x65d498: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65d498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65d49c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65d49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x65d4a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65D4A0u;
    {
        const bool branch_taken_0x65d4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D4A0u;
        // 0x65d4a4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d4a0) {
            ctx->pc = 0x65D4C8u;
            goto label_65d4c8;
        }
    }
    ctx->pc = 0x65D4A8u;
    // 0x65d4a8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65d4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65d4ac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65d4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d4b0: 0x24c678e0  addiu       $a2, $a2, 0x78E0
    ctx->pc = 0x65d4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30944));
    // 0x65d4b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d4b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D4B8u;
    SET_GPR_U32(ctx, 31, 0x65D4C0u);
    ctx->pc = 0x65D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D4B8u;
    // 0x65d4bc: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D4B8u, 0x65D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D4C0u;
label_65d4c0:
    // 0x65d4c0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x65D4C0u;
    {
        const bool branch_taken_0x65d4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d4c0) {
            ctx->pc = 0x65D558u;
            goto label_65d558;
        }
    }
    ctx->pc = 0x65D4C8u;
label_65d4c8:
    // 0x65d4c8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x65d4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x65d4cc: 0x3442423f  ori         $v0, $v0, 0x423F
    ctx->pc = 0x65d4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x65d4d0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x65d4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x65d4d4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x65D4D4u;
    {
        const bool branch_taken_0x65d4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D4D4u;
        // 0x65d4d8: 0x3c03000f  lui         $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d4d4) {
            ctx->pc = 0x65D514u;
            goto label_65d514;
        }
    }
    ctx->pc = 0x65D4DCu;
    // 0x65d4dc: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x65d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x65d4e0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d4e4: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x65d4e4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x65d4e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65D4E8u;
    {
        const bool branch_taken_0x65d4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d4e8) {
            ctx->pc = 0x65D4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65D4E8u;
            // 0x65d4ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65D4F0u;
            goto label_65d4f0;
        }
    }
    ctx->pc = 0x65D4F0u;
label_65d4f0:
    // 0x65d4f0: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x65d4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x65d4f4: 0x24c6c250  addiu       $a2, $a2, -0x3DB0
    ctx->pc = 0x65d4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951504));
    // 0x65d4f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d4fc: 0x3812  mflo        $a3
    ctx->pc = 0x65d4fcu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x65d500: 0x4010  mfhi        $t0
    ctx->pc = 0x65d500u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x65d504: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D504u;
    SET_GPR_U32(ctx, 31, 0x65D50Cu);
    ctx->pc = 0x65D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D504u;
    // 0x65d508: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D504u, 0x65D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D50Cu;
label_65d50c:
    // 0x65d50c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x65D50Cu;
    {
        const bool branch_taken_0x65d50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d50c) {
            ctx->pc = 0x65D558u;
            goto label_65d558;
        }
    }
    ctx->pc = 0x65D514u;
label_65d514:
    // 0x65d514: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x65d514u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x65d518: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x65d518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x65d51c: 0x350886a0  ori         $t0, $t0, 0x86A0
    ctx->pc = 0x65d51cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34464);
    // 0x65d520: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x65d520u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x65d524: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x65d524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x65d528: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65D528u;
    {
        const bool branch_taken_0x65d528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d528) {
            ctx->pc = 0x65D52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65D528u;
            // 0x65d52c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65D530u;
            goto label_65d530;
        }
    }
    ctx->pc = 0x65D530u;
label_65d530:
    // 0x65d530: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x65d530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x65d534: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d534u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d538: 0x24c6c260  addiu       $a2, $a2, -0x3DA0
    ctx->pc = 0x65d538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951520));
    // 0x65d53c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d540: 0x3812  mflo        $a3
    ctx->pc = 0x65d540u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x65d544: 0x4810  mfhi        $t1
    ctx->pc = 0x65d544u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x65d548: 0x128001b  divu        $zero, $t1, $t0
    ctx->pc = 0x65d548u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x65d54c: 0x4012  mflo        $t0
    ctx->pc = 0x65d54cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x65d550: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D550u;
    SET_GPR_U32(ctx, 31, 0x65D558u);
    ctx->pc = 0x65D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D550u;
    // 0x65d554: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D550u, 0x65D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D558u;
label_65d558:
    // 0x65d558: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D558u;
    SET_GPR_U32(ctx, 31, 0x65D560u);
    ctx->pc = 0x65D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D558u;
    // 0x65d55c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D558u, 0x65D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D560u;
label_65d560:
    // 0x65d560: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d568: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d568u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d56c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D56Cu;
    SET_GPR_U32(ctx, 31, 0x65D574u);
    ctx->pc = 0x65D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D56Cu;
    // 0x65d570: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D56Cu, 0x65D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D574u;
label_65d574:
    // 0x65d574: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65d574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65d578: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d57c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65d57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d580: 0x3e00008  jr          $ra
    ctx->pc = 0x65D580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D580u;
        // 0x65d584: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D588u;
    // 0x65d588: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65d588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65d58c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x65d58cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d590: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65d594: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d598: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d59c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65d5a0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d5a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d5a8: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65d5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65d5ac: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65d5acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65d5b0: 0x24a5c270  addiu       $a1, $a1, -0x3D90
    ctx->pc = 0x65d5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951536));
    // 0x65d5b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D5B4u;
    SET_GPR_U32(ctx, 31, 0x65D5BCu);
    ctx->pc = 0x65D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5B4u;
    // 0x65d5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D5B4u, 0x65D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5BCu;
label_65d5bc:
    // 0x65d5bc: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65d5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d5c0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d5c4: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x65d5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65d5c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d5cc: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x65d5ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65d5d0: 0x24c6c2c8  addiu       $a2, $a2, -0x3D38
    ctx->pc = 0x65d5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951624));
    // 0x65d5d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d5d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D5D8u;
    SET_GPR_U32(ctx, 31, 0x65D5E0u);
    ctx->pc = 0x65D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5D8u;
    // 0x65d5dc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D5D8u, 0x65D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5E0u;
label_65d5e0:
    // 0x65d5e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D5E0u;
    SET_GPR_U32(ctx, 31, 0x65D5E8u);
    ctx->pc = 0x65D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5E0u;
    // 0x65d5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D5E0u, 0x65D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5E8u;
label_65d5e8:
    // 0x65d5e8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d5ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d5f0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d5f4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D5F4u;
    SET_GPR_U32(ctx, 31, 0x65D5FCu);
    ctx->pc = 0x65D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5F4u;
    // 0x65d5f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D5F4u, 0x65D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5FCu;
label_65d5fc:
    // 0x65d5fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d5fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d600: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65d600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d604: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65d604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d608: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d60c: 0x3e00008  jr          $ra
    ctx->pc = 0x65D60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D60Cu;
        // 0x65d610: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D614u;
    // 0x65d614: 0x0  nop
    ctx->pc = 0x65d614u;
    // NOP
    // 0x65d618: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65d618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65d61c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x65d61cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d620: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65d624: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d628: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65d628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d62c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d630: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d634: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65d634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65d638: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65d638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65d63c: 0x24a5c2d8  addiu       $a1, $a1, -0x3D28
    ctx->pc = 0x65d63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951640));
    // 0x65d640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D640u;
    SET_GPR_U32(ctx, 31, 0x65D648u);
    ctx->pc = 0x65D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D640u;
    // 0x65d644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D640u, 0x65D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D648u;
label_65d648:
    // 0x65d648: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65d648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d64c: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d64cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d650: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x65d650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65d654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d658: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x65d658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65d65c: 0x24c6c2c8  addiu       $a2, $a2, -0x3D38
    ctx->pc = 0x65d65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951624));
    // 0x65d660: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D660u;
    SET_GPR_U32(ctx, 31, 0x65D668u);
    ctx->pc = 0x65D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D660u;
    // 0x65d664: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D660u, 0x65D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D668u;
label_65d668:
    // 0x65d668: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D668u;
    SET_GPR_U32(ctx, 31, 0x65D670u);
    ctx->pc = 0x65D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D668u;
    // 0x65d66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D668u, 0x65D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D670u;
label_65d670:
    // 0x65d670: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d678: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d678u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d67c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D67Cu;
    SET_GPR_U32(ctx, 31, 0x65D684u);
    ctx->pc = 0x65D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D67Cu;
    // 0x65d680: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D67Cu, 0x65D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D684u;
label_65d684:
    // 0x65d684: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65d684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d68c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d690: 0x3e00008  jr          $ra
    ctx->pc = 0x65D690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D690u;
        // 0x65d694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D698u;
    // 0x65d698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65d698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65d69c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x65d69cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65d6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65d6a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d6a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65d6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d6b0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d6b4: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65d6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65d6b8: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65d6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65d6bc: 0x24a5c330  addiu       $a1, $a1, -0x3CD0
    ctx->pc = 0x65d6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951728));
    // 0x65d6c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D6C0u;
    SET_GPR_U32(ctx, 31, 0x65D6C8u);
    ctx->pc = 0x65D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6C0u;
    // 0x65d6c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D6C0u, 0x65D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D6C8u;
label_65d6c8:
    // 0x65d6c8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65d6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d6cc: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d6d0: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x65d6d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65d6d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6d8: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x65d6d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65d6dc: 0x24c6c2c8  addiu       $a2, $a2, -0x3D38
    ctx->pc = 0x65d6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951624));
    // 0x65d6e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D6E0u;
    SET_GPR_U32(ctx, 31, 0x65D6E8u);
    ctx->pc = 0x65D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6E0u;
    // 0x65d6e4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D6E0u, 0x65D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D6E8u;
label_65d6e8:
    // 0x65d6e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D6E8u;
    SET_GPR_U32(ctx, 31, 0x65D6F0u);
    ctx->pc = 0x65D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6E8u;
    // 0x65d6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D6E8u, 0x65D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D6F0u;
label_65d6f0:
    // 0x65d6f0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6f8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d6fc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D6FCu;
    SET_GPR_U32(ctx, 31, 0x65D704u);
    ctx->pc = 0x65D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6FCu;
    // 0x65d700: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D6FCu, 0x65D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D704u;
label_65d704:
    // 0x65d704: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65d704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d708: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d70c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d710: 0x3e00008  jr          $ra
    ctx->pc = 0x65D710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D710u;
        // 0x65d714: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D718u;
    // 0x65d718: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65d718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65d71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d720: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65d720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65d724: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x65d724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x65d728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65d728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d72c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x65d72cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d730: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65d730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65d734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d738: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65d738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65d73c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x65d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x65d740: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65d740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65d744: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x65d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x65d748: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x65d748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x65d74c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D74Cu;
    SET_GPR_U32(ctx, 31, 0x65D754u);
    ctx->pc = 0x65D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D74Cu;
    // 0x65d750: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D74Cu, 0x65D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D754u;
label_65d754:
    // 0x65d754: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65d754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65d758: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d75c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65d75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65d760: 0x24a5c388  addiu       $a1, $a1, -0x3C78
    ctx->pc = 0x65d760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951816));
    // 0x65d764: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65d764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65d768: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65d768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65d76c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x65d76cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x65d770: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65d770u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D774u;
    SET_GPR_U32(ctx, 31, 0x65D77Cu);
    ctx->pc = 0x65D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D774u;
    // 0x65d778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D774u, 0x65D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D77Cu;
label_65d77c:
    // 0x65d77c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d780: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x65d780u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65d784: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x65d784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d788: 0x24a5c3d0  addiu       $a1, $a1, -0x3C30
    ctx->pc = 0x65d788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951888));
    // 0x65d78c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65d790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D794u;
    SET_GPR_U32(ctx, 31, 0x65D79Cu);
    ctx->pc = 0x65D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D794u;
    // 0x65d798: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D794u, 0x65D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D79Cu;
label_65d79c:
    // 0x65d79c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x65d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x65d7a0: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x65D7A0u;
    {
        const bool branch_taken_0x65d7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x65D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D7A0u;
        // 0x65d7a4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d7a0) {
            ctx->pc = 0x65D7DCu;
            goto label_65d7dc;
        }
    }
    ctx->pc = 0x65D7A8u;
    // 0x65d7a8: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x65d7a8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x65d7ac: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x65d7acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65d7b0: 0x24120015  addiu       $s2, $zero, 0x15
    ctx->pc = 0x65d7b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x65d7b4: 0x0  nop
    ctx->pc = 0x65d7b4u;
    // NOP
label_65d7b8:
    // 0x65d7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d7bc: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x65d7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x65d7c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D7C0u;
    SET_GPR_U32(ctx, 31, 0x65D7C8u);
    ctx->pc = 0x65D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D7C0u;
    // 0x65d7c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D7C0u, 0x65D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D7C8u;
label_65d7c8:
    // 0x65d7c8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x65d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d7cc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x65d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65d7d0: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x65d7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x65d7d4: 0x1452fff8  bne         $v0, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x65D7D4u;
    {
        const bool branch_taken_0x65d7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x65D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D7D4u;
        // 0x65d7d8: 0x263880a  movz        $s1, $s3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d7d4) {
            ctx->pc = 0x65D7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65d7b8;
        }
    }
    ctx->pc = 0x65D7DCu;
label_65d7dc:
    // 0x65d7dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d7e0: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x65d7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x65d7e4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x65D7E4u;
    {
        const bool branch_taken_0x65d7e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D7E4u;
        // 0x65d7e8: 0xafa70030  sw          $a3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d7e4) {
            ctx->pc = 0x65D808u;
            goto label_65d808;
        }
    }
    ctx->pc = 0x65D7ECu;
    // 0x65d7ec: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65d7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65d7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d7f4: 0x24c678e8  addiu       $a2, $a2, 0x78E8
    ctx->pc = 0x65d7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30952));
    // 0x65d7f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D7F8u;
    SET_GPR_U32(ctx, 31, 0x65D800u);
    ctx->pc = 0x65D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D7F8u;
    // 0x65d7fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D7F8u, 0x65D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D800u;
label_65d800:
    // 0x65d800: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x65D800u;
    {
        const bool branch_taken_0x65d800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D800u;
        // 0x65d804: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d800) {
            ctx->pc = 0x65D820u;
            goto label_65d820;
        }
    }
    ctx->pc = 0x65D808u;
label_65d808:
    // 0x65d808: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65d808u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65d80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d810: 0x24c67890  addiu       $a2, $a2, 0x7890
    ctx->pc = 0x65d810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
    // 0x65d814: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D814u;
    SET_GPR_U32(ctx, 31, 0x65D81Cu);
    ctx->pc = 0x65D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D814u;
    // 0x65d818: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D814u, 0x65D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D81Cu;
label_65d81c:
    // 0x65d81c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x65d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_65d820:
    // 0x65d820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65d824: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65D824u;
    {
        const bool branch_taken_0x65d824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D824u;
        // 0x65d828: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d824) {
            ctx->pc = 0x65D844u;
            goto label_65d844;
        }
    }
    ctx->pc = 0x65D82Cu;
    // 0x65d82c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d834: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D834u;
    SET_GPR_U32(ctx, 31, 0x65D83Cu);
    ctx->pc = 0x65D838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D834u;
    // 0x65d838: 0x24a578f0  addiu       $a1, $a1, 0x78F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D834u, 0x65D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D83Cu;
label_65d83c:
    // 0x65d83c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x65D83Cu;
    {
        const bool branch_taken_0x65d83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D83Cu;
        // 0x65d840: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d83c) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D844u;
label_65d844:
    // 0x65d844: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65D844u;
    {
        const bool branch_taken_0x65d844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D844u;
        // 0x65d848: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d844) {
            ctx->pc = 0x65D864u;
            goto label_65d864;
        }
    }
    ctx->pc = 0x65D84Cu;
    // 0x65d84c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d854: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D854u;
    SET_GPR_U32(ctx, 31, 0x65D85Cu);
    ctx->pc = 0x65D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D854u;
    // 0x65d858: 0x24a578f8  addiu       $a1, $a1, 0x78F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D854u, 0x65D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D85Cu;
label_65d85c:
    // 0x65d85c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65D85Cu;
    {
        const bool branch_taken_0x65d85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D85Cu;
        // 0x65d860: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d85c) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D864u;
label_65d864:
    // 0x65d864: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65D864u;
    {
        const bool branch_taken_0x65d864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D864u;
        // 0x65d868: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d864) {
            ctx->pc = 0x65D884u;
            goto label_65d884;
        }
    }
    ctx->pc = 0x65D86Cu;
    // 0x65d86c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d86cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d874: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D874u;
    SET_GPR_U32(ctx, 31, 0x65D87Cu);
    ctx->pc = 0x65D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D874u;
    // 0x65d878: 0x24a57900  addiu       $a1, $a1, 0x7900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D874u, 0x65D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D87Cu;
label_65d87c:
    // 0x65d87c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65D87Cu;
    {
        const bool branch_taken_0x65d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D87Cu;
        // 0x65d880: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d87c) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D884u;
label_65d884:
    // 0x65d884: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65D884u;
    {
        const bool branch_taken_0x65d884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D884u;
        // 0x65d888: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d884) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D88Cu;
    // 0x65d88c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d894: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D894u;
    SET_GPR_U32(ctx, 31, 0x65D89Cu);
    ctx->pc = 0x65D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D894u;
    // 0x65d898: 0x24a57908  addiu       $a1, $a1, 0x7908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D894u, 0x65D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D89Cu;
label_65d89c:
    // 0x65d89c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x65d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_65d8a0:
    // 0x65d8a0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x65d8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x65d8a4: 0x2463a090  addiu       $v1, $v1, -0x5F70
    ctx->pc = 0x65d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942864));
    // 0x65d8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d8ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x65d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x65d8b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x65d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x65d8b4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D8B4u;
    SET_GPR_U32(ctx, 31, 0x65D8BCu);
    ctx->pc = 0x65D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8B4u;
    // 0x65d8b8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D8B4u, 0x65D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8BCu;
label_65d8bc:
    // 0x65d8bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D8BCu;
    SET_GPR_U32(ctx, 31, 0x65D8C4u);
    ctx->pc = 0x65D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8BCu;
    // 0x65d8c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D8BCu, 0x65D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8C4u;
label_65d8c4:
    // 0x65d8c4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d8c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x65d8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d8cc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d8d0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D8D0u;
    SET_GPR_U32(ctx, 31, 0x65D8D8u);
    ctx->pc = 0x65D8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8D0u;
    // 0x65d8d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D8D0u, 0x65D8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8D8u;
label_65d8d8:
    // 0x65d8d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x65d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65d8dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x65D8DCu;
    {
        const bool branch_taken_0x65d8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D8DCu;
        // 0x65d8e0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d8dc) {
            ctx->pc = 0x65D8F0u;
            goto label_65d8f0;
        }
    }
    ctx->pc = 0x65D8E4u;
    // 0x65d8e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65D8E4u;
    SET_GPR_U32(ctx, 31, 0x65D8ECu);
    ctx->pc = 0x65D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8E4u;
    // 0x65d8e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65D8E4u, 0x65D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8ECu;
label_65d8ec:
    // 0x65d8ec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65d8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65d8f0:
    // 0x65d8f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d8f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d8f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d8f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65d8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d8fc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x65d8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65d900: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x65d900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65d904: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x65d904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d908: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65d908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d90c: 0x3e00008  jr          $ra
    ctx->pc = 0x65D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D90Cu;
        // 0x65d910: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D914u;
    // 0x65d914: 0x0  nop
    ctx->pc = 0x65d914u;
    // NOP
    // 0x65d918: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65d918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65d91c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d920: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65d920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65d924: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65d924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65d928: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65d928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d92c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d930: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d938: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D938u;
    SET_GPR_U32(ctx, 31, 0x65D940u);
    ctx->pc = 0x65D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D938u;
    // 0x65d93c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D938u, 0x65D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D940u;
label_65d940:
    // 0x65d940: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d944: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d948: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d94c: 0x24a5c430  addiu       $a1, $a1, -0x3BD0
    ctx->pc = 0x65d94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951984));
    // 0x65d950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D950u;
    SET_GPR_U32(ctx, 31, 0x65D958u);
    ctx->pc = 0x65D954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D950u;
    // 0x65d954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D950u, 0x65D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D958u;
label_65d958:
    // 0x65d958: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x65d958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d95c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x65d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x65d960: 0x2442a090  addiu       $v0, $v0, -0x5F70
    ctx->pc = 0x65d960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942864));
    // 0x65d964: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65d968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65d96c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x65d96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x65d970: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65d970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65d974: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x65D974u;
    SET_GPR_U32(ctx, 31, 0x65D97Cu);
    ctx->pc = 0x65D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D974u;
    // 0x65d978: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x65D974u, 0x65D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D97Cu;
label_65d97c:
    // 0x65d97c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D97Cu;
    SET_GPR_U32(ctx, 31, 0x65D984u);
    ctx->pc = 0x65D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D97Cu;
    // 0x65d980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D97Cu, 0x65D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D984u;
label_65d984:
    // 0x65d984: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d98c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d98cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d990: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D990u;
    SET_GPR_U32(ctx, 31, 0x65D998u);
    ctx->pc = 0x65D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D990u;
    // 0x65d994: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D990u, 0x65D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D998u;
label_65d998:
    // 0x65d998: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65d998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d99c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d99cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65d9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d9a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x65D9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D9A8u;
        // 0x65d9ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D9B0u;
    // 0x65d9b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65d9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65d9b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65d9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65d9b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65d9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x65d9c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65d9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65d9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65d9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D9D0u;
    SET_GPR_U32(ctx, 31, 0x65D9D8u);
    ctx->pc = 0x65D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D9D0u;
    // 0x65d9d4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D9D0u, 0x65D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D9D8u;
label_65d9d8:
    // 0x65d9d8: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x65d9d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65d9dc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x65D9DCu;
    {
        const bool branch_taken_0x65d9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x65D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D9DCu;
        // 0x65d9e0: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d9dc) {
            ctx->pc = 0x65DA04u;
            goto label_65da04;
        }
    }
    ctx->pc = 0x65D9E4u;
    // 0x65d9e4: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d9e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65d9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9ec: 0x24c6c468  addiu       $a2, $a2, -0x3B98
    ctx->pc = 0x65d9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952040));
    // 0x65d9f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d9f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D9F4u;
    SET_GPR_U32(ctx, 31, 0x65D9FCu);
    ctx->pc = 0x65D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D9F4u;
    // 0x65d9f8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D9F4u, 0x65D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D9FCu;
label_65d9fc:
    // 0x65d9fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65D9FCu;
    {
        const bool branch_taken_0x65d9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65d9fc) {
            ctx->pc = 0x65DA18u;
            goto label_65da18;
        }
    }
    ctx->pc = 0x65DA04u;
label_65da04:
    // 0x65da04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65da04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da08: 0x24c67910  addiu       $a2, $a2, 0x7910
    ctx->pc = 0x65da08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30992));
    // 0x65da0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da10: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DA10u;
    SET_GPR_U32(ctx, 31, 0x65DA18u);
    ctx->pc = 0x65DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA10u;
    // 0x65da14: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DA10u, 0x65DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA18u;
label_65da18:
    // 0x65da18: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DA18u;
    SET_GPR_U32(ctx, 31, 0x65DA20u);
    ctx->pc = 0x65DA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA18u;
    // 0x65da1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DA18u, 0x65DA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA20u;
label_65da20:
    // 0x65da20: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65da20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65da24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65da24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da28: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65da28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65da2c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DA2Cu;
    SET_GPR_U32(ctx, 31, 0x65DA34u);
    ctx->pc = 0x65DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA2Cu;
    // 0x65da30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DA2Cu, 0x65DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA34u;
label_65da34:
    // 0x65da34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65da34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65da38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65da38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65da3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65da40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65da40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65da44: 0x3e00008  jr          $ra
    ctx->pc = 0x65DA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DA44u;
        // 0x65da48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DA4Cu;
    // 0x65da4c: 0x0  nop
    ctx->pc = 0x65da4cu;
    // NOP
    // 0x65da50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65da50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65da54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65da54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65da58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65da5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x65da60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65da60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65da64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65da68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65da6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65da6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DA70u;
    SET_GPR_U32(ctx, 31, 0x65DA78u);
    ctx->pc = 0x65DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA70u;
    // 0x65da74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DA70u, 0x65DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA78u;
label_65da78:
    // 0x65da78: 0x2e030064  sltiu       $v1, $s0, 0x64
    ctx->pc = 0x65da78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x65da7c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x65DA7Cu;
    {
        const bool branch_taken_0x65da7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x65DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DA7Cu;
        // 0x65da80: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65da7c) {
            ctx->pc = 0x65DAF0u;
            goto label_65daf0;
        }
    }
    ctx->pc = 0x65DA84u;
    // 0x65da84: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65DA84u;
    {
        const bool branch_taken_0x65da84 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x65DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DA84u;
        // 0x65da88: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65da84) {
            ctx->pc = 0x65DAA0u;
            goto label_65daa0;
        }
    }
    ctx->pc = 0x65DA8Cu;
    // 0x65da8c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x65da8cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x65da90: 0x0  nop
    ctx->pc = 0x65da90u;
    // NOP
    // 0x65da94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x65da94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x65da98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x65DA98u;
    {
        const bool branch_taken_0x65da98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65da98) {
            ctx->pc = 0x65DAB8u;
            goto label_65dab8;
        }
    }
    ctx->pc = 0x65DAA0u;
label_65daa0:
    // 0x65daa0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x65daa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x65daa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x65daa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x65daa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x65daa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x65daac: 0x0  nop
    ctx->pc = 0x65daacu;
    // NOP
    // 0x65dab0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x65dab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x65dab4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x65dab4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_65dab8:
    // 0x65dab8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x65dab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x65dabc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x65dabcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x65dac0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x65dac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x65dac4: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x65dac4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x65dac8: 0x26107918  addiu       $s0, $s0, 0x7918
    ctx->pc = 0x65dac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31000));
    // 0x65dacc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x65DACCu;
    SET_GPR_U32(ctx, 31, 0x65DAD4u);
    ctx->pc = 0x65DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DACCu;
    // 0x65dad0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x65DACCu, 0x65DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DAD4u;
label_65dad4:
    // 0x65dad4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65dad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dad8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x65dad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dadc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dae0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DAE0u;
    SET_GPR_U32(ctx, 31, 0x65DAE8u);
    ctx->pc = 0x65DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DAE0u;
    // 0x65dae4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DAE0u, 0x65DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DAE8u;
label_65dae8:
    // 0x65dae8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65DAE8u;
    {
        const bool branch_taken_0x65dae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dae8) {
            ctx->pc = 0x65DB0Cu;
            goto label_65db0c;
        }
    }
    ctx->pc = 0x65DAF0u;
label_65daf0:
    // 0x65daf0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65daf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65daf4: 0x2070018  mult        $zero, $s0, $a3
    ctx->pc = 0x65daf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x65daf8: 0x24c67920  addiu       $a2, $a2, 0x7920
    ctx->pc = 0x65daf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31008));
    // 0x65dafc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65dafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db00: 0x3812  mflo        $a3
    ctx->pc = 0x65db00u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x65db04: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DB04u;
    SET_GPR_U32(ctx, 31, 0x65DB0Cu);
    ctx->pc = 0x65DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB04u;
    // 0x65db08: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DB04u, 0x65DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB0Cu;
label_65db0c:
    // 0x65db0c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DB0Cu;
    SET_GPR_U32(ctx, 31, 0x65DB14u);
    ctx->pc = 0x65DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB0Cu;
    // 0x65db10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DB0Cu, 0x65DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB14u;
label_65db14:
    // 0x65db14: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65db14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65db18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65db18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db1c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65db1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65db20: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DB20u;
    SET_GPR_U32(ctx, 31, 0x65DB28u);
    ctx->pc = 0x65DB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB20u;
    // 0x65db24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DB20u, 0x65DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB28u;
label_65db28:
    // 0x65db28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65db28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65db2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65db2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65db34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65db38: 0x3e00008  jr          $ra
    ctx->pc = 0x65DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DB38u;
        // 0x65db3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DB40u;
    // 0x65db40: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x65db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x65db44: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x65db44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x65db48: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x65db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x65db4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65db4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db50: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x65db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x65db54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65db54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db58: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x65db58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65db5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65db60: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x65db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x65db64: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x65db64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
    // 0x65db68: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x65db68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x65db6c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x65db6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x65db70: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x65db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x65db74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65db74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db78: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x65db78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x65db7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65db7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db80: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x65db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x65db84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x65db84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db88: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x65db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x65db8c: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x65db8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65db90: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65db90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65db94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DB94u;
    SET_GPR_U32(ctx, 31, 0x65DB9Cu);
    ctx->pc = 0x65DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB94u;
    // 0x65db98: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DB94u, 0x65DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB9Cu;
label_65db9c:
    // 0x65db9c: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x65db9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x65dba0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dba8: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x65dba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
    // 0x65dbac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DBACu;
    SET_GPR_U32(ctx, 31, 0x65DBB4u);
    ctx->pc = 0x65DBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DBACu;
    // 0x65dbb0: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DBACu, 0x65DBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DBB4u;
label_65dbb4:
    // 0x65dbb4: 0x27b40068  addiu       $s4, $sp, 0x68
    ctx->pc = 0x65dbb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x65dbb8: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dbb8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dbbc: 0x0  nop
    ctx->pc = 0x65dbbcu;
    // NOP
label_65dbc0:
    // 0x65dbc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dbc4: 0x26e5c4a0  addiu       $a1, $s7, -0x3B60
    ctx->pc = 0x65dbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952096));
    // 0x65dbc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65dbc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dbcc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x65dbccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dbd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DBD0u;
    SET_GPR_U32(ctx, 31, 0x65DBD8u);
    ctx->pc = 0x65DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DBD0u;
    // 0x65dbd4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DBD0u, 0x65DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DBD8u;
label_65dbd8:
    // 0x65dbd8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x65dbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65dbdc: 0x10760003  beq         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x65DBDCu;
    {
        const bool branch_taken_0x65dbdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x65DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DBDCu;
        // 0x65dbe0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dbdc) {
            ctx->pc = 0x65DBECu;
            goto label_65dbec;
        }
    }
    ctx->pc = 0x65DBE4u;
    // 0x65dbe4: 0x56150007  bnel        $s0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x65DBE4u;
    {
        const bool branch_taken_0x65dbe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x65dbe4) {
            ctx->pc = 0x65DBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65DBE4u;
            // 0x65dbe8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65DC04u;
            goto label_65dc04;
        }
    }
    ctx->pc = 0x65DBECu;
label_65dbec:
    // 0x65dbec: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x65dbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dbf0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x65dbf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65dbf4: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x65DBF4u;
    {
        const bool branch_taken_0x65dbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DBF4u;
        // 0x65dbf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dbf4) {
            ctx->pc = 0x65DED8u;
            goto label_65ded8;
        }
    }
    ctx->pc = 0x65DBFCu;
    // 0x65dbfc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x65dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x65dc00: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x65dc00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_65dc04:
    // 0x65dc04: 0x1260ffee  beqz        $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x65DC04u;
    {
        const bool branch_taken_0x65dc04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DC04u;
        // 0x65dc08: 0x8fa90064  lw          $t1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dc04) {
            ctx->pc = 0x65DBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65dbc0;
        }
    }
    ctx->pc = 0x65DC0Cu;
    // 0x65dc0c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x65dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65dc10: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x65dc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x65dc14: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x65DC14u;
    {
        const bool branch_taken_0x65dc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DC14u;
        // 0x65dc18: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dc14) {
            ctx->pc = 0x65DEA4u;
            goto label_65dea4;
        }
    }
    ctx->pc = 0x65DC1Cu;
    // 0x65dc1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65dc20: 0x2442c990  addiu       $v0, $v0, -0x3670
    ctx->pc = 0x65dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x65dc24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65dc28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65dc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65dc2c: 0x800008  jr          $a0
    ctx->pc = 0x65DC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65DC34u: goto label_65dc34;
            case 0x65DC7Cu: goto label_65dc7c;
            case 0x65DCBCu: goto label_65dcbc;
            case 0x65DCFCu: goto label_65dcfc;
            case 0x65DD14u: goto label_65dd14;
            case 0x65DD54u: goto label_65dd54;
            case 0x65DDA4u: goto label_65dda4;
            case 0x65DDECu: goto label_65ddec;
            case 0x65DE4Cu: goto label_65de4c;
            case 0x65DEA4u: goto label_65dea4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DC2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65DC34u;
label_65dc34:
    // 0x65dc34: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x65dc34u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dc38: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dc38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dc3c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dc40: 0x24a5c4f8  addiu       $a1, $a1, -0x3B08
    ctx->pc = 0x65dc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952184));
    // 0x65dc44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dc48: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dc48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dc4c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dc4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dc50: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x65dc50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x65dc54: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x65dc54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x65dc58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DC58u;
    SET_GPR_U32(ctx, 31, 0x65DC60u);
    ctx->pc = 0x65DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DC58u;
    // 0x65dc5c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DC58u, 0x65DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DC60u;
label_65dc60:
    // 0x65dc60: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dc60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dc64: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dc64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dc68: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dc68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dc6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dc70: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dc70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dc74: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x65DC74u;
    {
        const bool branch_taken_0x65dc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DC74u;
        // 0x65dc78: 0x24c6c588  addiu       $a2, $a2, -0x3A78 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dc74) {
            ctx->pc = 0x65DE30u;
            goto label_65de30;
        }
    }
    ctx->pc = 0x65DC7Cu;
label_65dc7c:
    // 0x65dc7c: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dc7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dc80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dc84: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dc88: 0x24a5c5a8  addiu       $a1, $a1, -0x3A58
    ctx->pc = 0x65dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952360));
    // 0x65dc8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dc90: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dc90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dc94: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dc94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dc98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DC98u;
    SET_GPR_U32(ctx, 31, 0x65DCA0u);
    ctx->pc = 0x65DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DC98u;
    // 0x65dc9c: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DC98u, 0x65DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DCA0u;
label_65dca0:
    // 0x65dca0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dca4: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dca8: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dca8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dcac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dcacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dcb0: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dcb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dcb4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x65DCB4u;
    {
        const bool branch_taken_0x65dcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DCB4u;
        // 0x65dcb8: 0x24c6c610  addiu       $a2, $a2, -0x39F0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dcb4) {
            ctx->pc = 0x65DD90u;
            goto label_65dd90;
        }
    }
    ctx->pc = 0x65DCBCu;
label_65dcbc:
    // 0x65dcbc: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dcbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dcc0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dcc4: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dcc8: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x65dcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
    // 0x65dccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dcd0: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dcd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dcd4: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dcd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dcd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DCD8u;
    SET_GPR_U32(ctx, 31, 0x65DCE0u);
    ctx->pc = 0x65DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DCD8u;
    // 0x65dcdc: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DCD8u, 0x65DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DCE0u;
label_65dce0:
    // 0x65dce0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dce0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dce4: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dce8: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dce8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dcf0: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dcf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dcf4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x65DCF4u;
    {
        const bool branch_taken_0x65dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DCF4u;
        // 0x65dcf8: 0x24c6c698  addiu       $a2, $a2, -0x3968 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dcf4) {
            ctx->pc = 0x65DD90u;
            goto label_65dd90;
        }
    }
    ctx->pc = 0x65DCFCu;
label_65dcfc:
    // 0x65dcfc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dd00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65dd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DD04u;
    SET_GPR_U32(ctx, 31, 0x65DD0Cu);
    ctx->pc = 0x65DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD04u;
    // 0x65dd08: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DD04u, 0x65DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD0Cu;
label_65dd0c:
    // 0x65dd0c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x65DD0Cu;
    {
        const bool branch_taken_0x65dd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dd0c) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DD14u;
label_65dd14:
    // 0x65dd14: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dd14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dd18: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dd18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dd1c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dd20: 0x24a5c6b0  addiu       $a1, $a1, -0x3950
    ctx->pc = 0x65dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952624));
    // 0x65dd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd28: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dd28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dd2c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dd2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dd30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DD30u;
    SET_GPR_U32(ctx, 31, 0x65DD38u);
    ctx->pc = 0x65DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD30u;
    // 0x65dd34: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DD30u, 0x65DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD38u;
label_65dd38:
    // 0x65dd38: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dd38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dd3c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dd40: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dd40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd48: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dd48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dd4c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65DD4Cu;
    {
        const bool branch_taken_0x65dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DD4Cu;
        // 0x65dd50: 0x24c6c718  addiu       $a2, $a2, -0x38E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dd4c) {
            ctx->pc = 0x65DD90u;
            goto label_65dd90;
        }
    }
    ctx->pc = 0x65DD54u;
label_65dd54:
    // 0x65dd54: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dd54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dd58: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dd58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dd5c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dd60: 0x24a5c738  addiu       $a1, $a1, -0x38C8
    ctx->pc = 0x65dd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952760));
    // 0x65dd64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd68: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dd68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dd6c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dd6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dd70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DD70u;
    SET_GPR_U32(ctx, 31, 0x65DD78u);
    ctx->pc = 0x65DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD70u;
    // 0x65dd74: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DD70u, 0x65DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD78u;
label_65dd78:
    // 0x65dd78: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dd78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dd7c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dd80: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dd80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dd84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd88: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dd88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dd8c: 0x24c6c7a0  addiu       $a2, $a2, -0x3860
    ctx->pc = 0x65dd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952864));
label_65dd90:
    // 0x65dd90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dd94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DD94u;
    SET_GPR_U32(ctx, 31, 0x65DD9Cu);
    ctx->pc = 0x65DD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD94u;
    // 0x65dd98: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DD94u, 0x65DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD9Cu;
label_65dd9c:
    // 0x65dd9c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x65DD9Cu;
    {
        const bool branch_taken_0x65dd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dd9c) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DDA4u;
label_65dda4:
    // 0x65dda4: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x65dda4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dda8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ddac: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65ddacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65ddb0: 0x24a5c7c0  addiu       $a1, $a1, -0x3840
    ctx->pc = 0x65ddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952896));
    // 0x65ddb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ddb8: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65ddb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65ddbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DDBCu;
    SET_GPR_U32(ctx, 31, 0x65DDC4u);
    ctx->pc = 0x65DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DDBCu;
    // 0x65ddc0: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DDBCu, 0x65DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DDC4u;
label_65ddc4:
    // 0x65ddc4: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65ddc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65ddc8: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65ddc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65ddcc: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65ddccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65ddd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ddd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ddd4: 0x24c6c818  addiu       $a2, $a2, -0x37E8
    ctx->pc = 0x65ddd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952984));
    // 0x65ddd8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dddc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DDDCu;
    SET_GPR_U32(ctx, 31, 0x65DDE4u);
    ctx->pc = 0x65DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DDDCu;
    // 0x65dde0: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DDDCu, 0x65DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DDE4u;
label_65dde4:
    // 0x65dde4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x65DDE4u;
    {
        const bool branch_taken_0x65dde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dde4) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DDECu;
label_65ddec:
    // 0x65ddec: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x65ddecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65ddf0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ddf4: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65ddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65ddf8: 0x24a5c828  addiu       $a1, $a1, -0x37D8
    ctx->pc = 0x65ddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953000));
    // 0x65ddfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de00: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65de00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65de04: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65de04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65de08: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x65de08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x65de0c: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x65de0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x65de10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DE10u;
    SET_GPR_U32(ctx, 31, 0x65DE18u);
    ctx->pc = 0x65DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE10u;
    // 0x65de14: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DE10u, 0x65DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE18u;
label_65de18:
    // 0x65de18: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65de18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65de1c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65de1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65de20: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65de20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65de24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65de24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de28: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65de28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65de2c: 0x24c6c8b8  addiu       $a2, $a2, -0x3748
    ctx->pc = 0x65de2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953144));
label_65de30:
    // 0x65de30: 0x8faa0078  lw          $t2, 0x78($sp)
    ctx->pc = 0x65de30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x65de34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65de34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65de38: 0x8fab007c  lw          $t3, 0x7C($sp)
    ctx->pc = 0x65de38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x65de3c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DE3Cu;
    SET_GPR_U32(ctx, 31, 0x65DE44u);
    ctx->pc = 0x65DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE3Cu;
    // 0x65de40: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DE3Cu, 0x65DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE44u;
label_65de44:
    // 0x65de44: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x65DE44u;
    {
        const bool branch_taken_0x65de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65de44) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DE4Cu;
label_65de4c:
    // 0x65de4c: 0x8faa0064  lw          $t2, 0x64($sp)
    ctx->pc = 0x65de4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65de50: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65de50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65de54: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65de54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65de58: 0x24a5c8e0  addiu       $a1, $a1, -0x3720
    ctx->pc = 0x65de58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953184));
    // 0x65de5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de60: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65de60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65de64: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65de64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65de68: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x65de68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x65de6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DE6Cu;
    SET_GPR_U32(ctx, 31, 0x65DE74u);
    ctx->pc = 0x65DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE6Cu;
    // 0x65de70: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DE6Cu, 0x65DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE74u;
label_65de74:
    // 0x65de74: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65de74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65de78: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65de78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65de7c: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65de7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65de80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65de80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de84: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65de84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65de88: 0x24c6c958  addiu       $a2, $a2, -0x36A8
    ctx->pc = 0x65de88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953304));
    // 0x65de8c: 0x8faa0078  lw          $t2, 0x78($sp)
    ctx->pc = 0x65de8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x65de90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65de90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65de94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DE94u;
    SET_GPR_U32(ctx, 31, 0x65DE9Cu);
    ctx->pc = 0x65DE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE94u;
    // 0x65de98: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DE94u, 0x65DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE9Cu;
label_65de9c:
    // 0x65de9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65DE9Cu;
    {
        const bool branch_taken_0x65de9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65de9c) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DEA4u;
label_65dea4:
    // 0x65dea4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dea8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65dea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65deac: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x65deacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x65deb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DEB0u;
    SET_GPR_U32(ctx, 31, 0x65DEB8u);
    ctx->pc = 0x65DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DEB0u;
    // 0x65deb4: 0x24100017  addiu       $s0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DEB0u, 0x65DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DEB8u;
label_65deb8:
    // 0x65deb8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DEB8u;
    SET_GPR_U32(ctx, 31, 0x65DEC0u);
    ctx->pc = 0x65DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DEB8u;
    // 0x65debc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DEB8u, 0x65DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DEC0u;
label_65dec0:
    // 0x65dec0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65dec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65dec4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x65dec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dec8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65dec8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65decc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DECCu;
    SET_GPR_U32(ctx, 31, 0x65DED4u);
    ctx->pc = 0x65DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DECCu;
    // 0x65ded0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DECCu, 0x65DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DED4u;
label_65ded4:
    // 0x65ded4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65ded4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65ded8:
    // 0x65ded8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x65ded8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x65dedc: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x65dedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65dee0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x65dee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65dee4: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x65dee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65dee8: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x65dee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65deec: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x65deecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65def0: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x65def0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65def4: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x65def4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65def8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x65def8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65defc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65defcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65df00: 0x3e00008  jr          $ra
    ctx->pc = 0x65DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DF00u;
        // 0x65df04: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DF08u;
    // 0x65df08: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65df08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65df0c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65df10: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65df14: 0x27a40012  addiu       $a0, $sp, 0x12
    ctx->pc = 0x65df14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x65df18: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65df1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65df1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df20: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65df20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65df24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65df24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df28: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65df28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65df2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65df2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df30: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65df30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65df34: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65df34u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65df38: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65df38u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65df3c: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x65df3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x65df40: 0xa3a70011  sb          $a3, 0x11($sp)
    ctx->pc = 0x65df40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 7));
    // 0x65df44: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x65df44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65df48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DF48u;
    SET_GPR_U32(ctx, 31, 0x65DF50u);
    ctx->pc = 0x65DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF48u;
    // 0x65df4c: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DF48u, 0x65DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF50u;
label_65df50:
    // 0x65df50: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65df50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65df54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65df54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df58: 0x24a5ca10  addiu       $a1, $a1, -0x35F0
    ctx->pc = 0x65df58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953488));
    // 0x65df5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65df5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DF60u;
    SET_GPR_U32(ctx, 31, 0x65DF68u);
    ctx->pc = 0x65DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF60u;
    // 0x65df64: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DF60u, 0x65DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF68u;
label_65df68:
    // 0x65df68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65df68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df6c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x65DF6Cu;
    {
        const bool branch_taken_0x65df6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DF6Cu;
        // 0x65df70: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65df6c) {
            ctx->pc = 0x65DFACu;
            goto label_65dfac;
        }
    }
    ctx->pc = 0x65DF74u;
    // 0x65df74: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65df74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65df78: 0x24c67890  addiu       $a2, $a2, 0x7890
    ctx->pc = 0x65df78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
    // 0x65df7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65df7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DF80u;
    SET_GPR_U32(ctx, 31, 0x65DF88u);
    ctx->pc = 0x65DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF80u;
    // 0x65df84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DF80u, 0x65DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF88u;
label_65df88:
    // 0x65df88: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DF88u;
    SET_GPR_U32(ctx, 31, 0x65DF90u);
    ctx->pc = 0x65DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF88u;
    // 0x65df8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DF88u, 0x65DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DF90u;
label_65df90:
    // 0x65df90: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65df90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65df94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65df94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65df98: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65df98u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65df9c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DF9Cu;
    SET_GPR_U32(ctx, 31, 0x65DFA4u);
    ctx->pc = 0x65DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DF9Cu;
    // 0x65dfa0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DF9Cu, 0x65DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DFA4u;
label_65dfa4:
    // 0x65dfa4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65DFA4u;
    {
        const bool branch_taken_0x65dfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DFA4u;
        // 0x65dfa8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dfa4) {
            ctx->pc = 0x65DFCCu;
            goto label_65dfcc;
        }
    }
    ctx->pc = 0x65DFACu;
label_65dfac:
    // 0x65dfac: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DFACu;
    SET_GPR_U32(ctx, 31, 0x65DFB4u);
    ctx->pc = 0x65DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DFACu;
    // 0x65dfb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DFACu, 0x65DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DFB4u;
label_65dfb4:
    // 0x65dfb4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65dfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65dfb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65dfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dfbc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65dfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65dfc0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DFC0u;
    SET_GPR_U32(ctx, 31, 0x65DFC8u);
    ctx->pc = 0x65DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DFC0u;
    // 0x65dfc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DFC0u, 0x65DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DFC8u;
label_65dfc8:
    // 0x65dfc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65dfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65dfcc:
    // 0x65dfcc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65dfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65dfd0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65dfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65dfd4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65dfd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65dfd8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65dfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x65DFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DFDCu;
        // 0x65dfe0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DFE4u;
    // 0x65dfe4: 0x0  nop
    ctx->pc = 0x65dfe4u;
    // NOP
    // 0x65dfe8: 0x8f83a0a8  lw          $v1, -0x5F58($gp)
    ctx->pc = 0x65dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942888)));
    // 0x65dfec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x65dfecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65dff4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x65DFF4u;
    {
        const bool branch_taken_0x65dff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DFF4u;
        // 0x65dff8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dff4) {
            ctx->pc = 0x65E034u;
            goto label_65e034;
        }
    }
    ctx->pc = 0x65DFFCu;
    // 0x65dffc: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x65dffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x65e000: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65E000u;
    {
        const bool branch_taken_0x65e000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E000u;
        // 0x65e004: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e000) {
            ctx->pc = 0x65E018u;
            goto label_65e018;
        }
    }
    ctx->pc = 0x65E008u;
    // 0x65e008: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x65E008u;
    {
        const bool branch_taken_0x65e008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E008u;
        // 0x65e00c: 0x9382514a  lbu         $v0, 0x514A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20810)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e008) {
            ctx->pc = 0x65E028u;
            goto label_65e028;
        }
    }
    ctx->pc = 0x65E010u;
    // 0x65e010: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x65E010u;
    {
        const bool branch_taken_0x65e010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65e010) {
            ctx->pc = 0x65E050u;
            goto label_65e050;
        }
    }
    ctx->pc = 0x65E018u;
label_65e018:
    // 0x65e018: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65E018u;
    {
        const bool branch_taken_0x65e018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E018u;
        // 0x65e01c: 0x9382514a  lbu         $v0, 0x514A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20810)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e018) {
            ctx->pc = 0x65E040u;
            goto label_65e040;
        }
    }
    ctx->pc = 0x65E020u;
    // 0x65e020: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x65E020u;
    {
        const bool branch_taken_0x65e020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65e020) {
            ctx->pc = 0x65E050u;
            goto label_65e050;
        }
    }
    ctx->pc = 0x65E028u;
label_65e028:
    // 0x65e028: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x65e028u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x65e02c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65E02Cu;
    {
        const bool branch_taken_0x65e02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E02Cu;
        // 0x65e030: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e02c) {
            ctx->pc = 0x65E048u;
            goto label_65e048;
        }
    }
    ctx->pc = 0x65E034u;
label_65e034:
    // 0x65e034: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x65e034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x65e038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x65E038u;
    {
        const bool branch_taken_0x65e038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E038u;
        // 0x65e03c: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e038) {
            ctx->pc = 0x65E048u;
            goto label_65e048;
        }
    }
    ctx->pc = 0x65E040u;
label_65e040:
    // 0x65e040: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x65e040u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x65e044: 0x8ca60014  lw          $a2, 0x14($a1)
    ctx->pc = 0x65e044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_65e048:
    // 0x65e048: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x65e048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x65e04c: 0x904228ba  lbu         $v0, 0x28BA($v0)
    ctx->pc = 0x65e04cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9128BAu));
label_65e050:
    // 0x65e050: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65E050u;
    {
        const bool branch_taken_0x65e050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E050u;
        // 0x65e054: 0xe61023  subu        $v0, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65e050) {
            ctx->pc = 0x65E060u;
            goto label_65e060;
        }
    }
    ctx->pc = 0x65E058u;
    // 0x65e058: 0x3e00008  jr          $ra
    ctx->pc = 0x65E058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E058u;
        // 0x65e05c: 0xc71023  subu        $v0, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E060u;
label_65e060:
    // 0x65e060: 0x3e00008  jr          $ra
    ctx->pc = 0x65E060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E068u;
}
