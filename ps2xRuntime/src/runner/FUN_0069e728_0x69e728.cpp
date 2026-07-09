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

// Function: FUN_0069e728
// Address: 0x69e728 - 0x69e780
void FUN_0069e728_0x69e728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e728_0x69e728");
#endif

    switch (ctx->pc) {
        case 0x69e74cu: goto label_69e74c;
        case 0x69e754u: goto label_69e754;
        case 0x69e768u: goto label_69e768;
        default: break;
    }

    ctx->pc = 0x69e728u;

    // 0x69e728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x69e728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x69e72c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x69e72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x69e730: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x69e730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x69e734: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69e734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x69e738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x69e73c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69e73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e744: 0xc1f25d0  jal         func_7C9740
    ctx->pc = 0x69E744u;
    SET_GPR_U32(ctx, 31, 0x69E74Cu);
    ctx->pc = 0x69E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E744u;
    // 0x69e748: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9740u, 0x69E744u, 0x69E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E74Cu;
label_69e74c:
    // 0x69e74c: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x69E74Cu;
    SET_GPR_U32(ctx, 31, 0x69E754u);
    ctx->pc = 0x69E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E74Cu;
    // 0x69e750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x69E74Cu, 0x69E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E754u;
label_69e754:
    // 0x69e754: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69e754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e758: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x69e758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e75c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x69e75cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e760: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x69E760u;
    SET_GPR_U32(ctx, 31, 0x69E768u);
    ctx->pc = 0x69E764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E760u;
    // 0x69e764: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x69E760u, 0x69E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E768u;
label_69e768:
    // 0x69e768: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x69e768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69e76c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69e76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e770: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x69e770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e778: 0x3e00008  jr          $ra
    ctx->pc = 0x69E778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E778u;
        // 0x69e77c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E780u;
}
