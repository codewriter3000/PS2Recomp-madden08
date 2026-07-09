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

// Function: FUN_002de730
// Address: 0x2de730 - 0x2de778
void FUN_002de730_0x2de730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de730_0x2de730");
#endif

    switch (ctx->pc) {
        case 0x2de750u: goto label_2de750;
        case 0x2de760u: goto label_2de760;
        default: break;
    }

    ctx->pc = 0x2de730u;

    // 0x2de730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de734: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2de734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2de738: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2de738u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x2de73c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de740: 0x8e041658  lw          $a0, 0x1658($s0)
    ctx->pc = 0x2de740u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891658u));
    // 0x2de744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2de748: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2DE748u;
    SET_GPR_U32(ctx, 31, 0x2DE750u);
    ctx->pc = 0x2DE74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE748u;
    // 0x2de74c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2DE748u, 0x2DE750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE750u;
label_2de750:
    // 0x2de750: 0x8e051658  lw          $a1, 0x1658($s0)
    ctx->pc = 0x2de750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5720)));
    // 0x2de754: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2de754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de758: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x2DE758u;
    SET_GPR_U32(ctx, 31, 0x2DE760u);
    ctx->pc = 0x2DE75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE758u;
    // 0x2de75c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2DE758u, 0x2DE760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE760u;
label_2de760:
    // 0x2de760: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2de760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2de764: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2de764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2de768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de770: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE770u;
        // 0x2de774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE778u;
}
