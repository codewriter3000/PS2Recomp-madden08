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

// Function: sub_005A2250
// Address: 0x5a2250 - 0x5a22c0
void sub_005A2250_0x5a2250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A2250_0x5a2250");
#endif

    switch (ctx->pc) {
        case 0x5a2264u: goto label_5a2264;
        case 0x5a226cu: goto label_5a226c;
        case 0x5a2278u: goto label_5a2278;
        case 0x5a2288u: goto label_5a2288;
        case 0x5a2298u: goto label_5a2298;
        case 0x5a22a8u: goto label_5a22a8;
        default: break;
    }

    ctx->pc = 0x5a2250u;

    // 0x5a2250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a2250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a2254: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a2254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a2258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a2258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a225c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A225Cu;
    SET_GPR_U32(ctx, 31, 0x5A2264u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A225Cu, 0x5A2264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2264u;
label_5a2264:
    // 0x5a2264: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5A2264u;
    SET_GPR_U32(ctx, 31, 0x5A226Cu);
    ctx->pc = 0x5A2268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2264u;
    // 0x5a2268: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5A2264u, 0x5A226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A226Cu;
label_5a226c:
    // 0x5a226c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a226cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2270: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x5A2270u;
    SET_GPR_U32(ctx, 31, 0x5A2278u);
    ctx->pc = 0x5A2274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2270u;
    // 0x5a2274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x5A2270u, 0x5A2278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2278u;
label_5a2278:
    // 0x5a2278: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A2278u;
    {
        const bool branch_taken_0x5a2278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2278u;
        // 0x5a227c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2278) {
            ctx->pc = 0x5A22ACu;
            goto label_5a22ac;
        }
    }
    ctx->pc = 0x5A2280u;
    // 0x5a2280: 0xc168888  jal         func_5A2220
    ctx->pc = 0x5A2280u;
    SET_GPR_U32(ctx, 31, 0x5A2288u);
    ctx->pc = 0x5A2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2280u;
    // 0x5a2284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x5A2280u, 0x5A2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2288u;
label_5a2288:
    // 0x5a2288: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A2288u;
    {
        const bool branch_taken_0x5a2288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2288u;
        // 0x5a228c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2288) {
            ctx->pc = 0x5A22ACu;
            goto label_5a22ac;
        }
    }
    ctx->pc = 0x5A2290u;
    // 0x5a2290: 0xc168890  jal         func_5A2240
    ctx->pc = 0x5A2290u;
    SET_GPR_U32(ctx, 31, 0x5A2298u);
    ctx->pc = 0x5A2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2290u;
    // 0x5a2294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x5A2290u, 0x5A2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2298u;
label_5a2298:
    // 0x5a2298: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2298u;
    {
        const bool branch_taken_0x5a2298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2298u;
        // 0x5a229c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2298) {
            ctx->pc = 0x5A22ACu;
            goto label_5a22ac;
        }
    }
    ctx->pc = 0x5A22A0u;
    // 0x5a22a0: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x5A22A0u;
    SET_GPR_U32(ctx, 31, 0x5A22A8u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x5A22A0u, 0x5A22A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A22A8u;
label_5a22a8:
    // 0x5a22a8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a22a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5a22ac:
    // 0x5a22ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a22acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a22b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a22b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a22b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A22B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A22B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A22B4u;
        // 0x5a22b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A22B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A22BCu;
    // 0x5a22bc: 0x0  nop
    ctx->pc = 0x5a22bcu;
    // NOP
}
