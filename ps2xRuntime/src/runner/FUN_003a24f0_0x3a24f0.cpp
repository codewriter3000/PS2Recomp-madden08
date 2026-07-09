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

// Function: FUN_003a24f0
// Address: 0x3a24f0 - 0x3a2554
void FUN_003a24f0_0x3a24f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a24f0_0x3a24f0");
#endif

    switch (ctx->pc) {
        case 0x3a250cu: goto label_3a250c;
        case 0x3a2520u: goto label_3a2520;
        case 0x3a252cu: goto label_3a252c;
        case 0x3a253cu: goto label_3a253c;
        case 0x3a2544u: goto label_3a2544;
        default: break;
    }

    ctx->pc = 0x3a24f0u;

    // 0x3a24f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a24f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a24f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a24f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a24f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a24f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a24fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A24FCu;
    {
        const bool branch_taken_0x3a24fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A24FCu;
        // 0x3a2500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a24fc) {
            ctx->pc = 0x3A253Cu;
            goto label_3a253c;
        }
    }
    ctx->pc = 0x3A2504u;
    // 0x3a2504: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A2504u;
    SET_GPR_U32(ctx, 31, 0x3A250Cu);
    ctx->pc = 0x3A2508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2504u;
    // 0x3a2508: 0x8f903ef8  lw          $s0, 0x3EF8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A2504u, 0x3A250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A250Cu;
label_3a250c:
    // 0x3a250c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a250cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2510: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a2510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2514: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3a2514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3a2518: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A2518u;
    SET_GPR_U32(ctx, 31, 0x3A2520u);
    ctx->pc = 0x3A251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2518u;
    // 0x3a251c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A2518u, 0x3A2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2520u;
label_3a2520:
    // 0x3a2520: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2524: 0xc0e4402  jal         func_391008
    ctx->pc = 0x3A2524u;
    SET_GPR_U32(ctx, 31, 0x3A252Cu);
    ctx->pc = 0x3A2528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2524u;
    // 0x3a2528: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391008u, 0x3A2524u, 0x3A252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A252Cu;
label_3a252c:
    // 0x3a252c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a252cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2534: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A2534u;
    SET_GPR_U32(ctx, 31, 0x3A253Cu);
    ctx->pc = 0x3A2538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2534u;
    // 0x3a2538: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A2534u, 0x3A253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A253Cu;
label_3a253c:
    // 0x3a253c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A253Cu;
    SET_GPR_U32(ctx, 31, 0x3A2544u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A253Cu, 0x3A2544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2544u;
label_3a2544:
    // 0x3a2544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a2548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a254c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A254Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A254Cu;
        // 0x3a2550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A254Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2554u;
}
