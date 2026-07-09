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

// Function: FUN_003298c0
// Address: 0x3298c0 - 0x329904
void FUN_003298c0_0x3298c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003298c0_0x3298c0");
#endif

    switch (ctx->pc) {
        case 0x3298e0u: goto label_3298e0;
        case 0x3298f0u: goto label_3298f0;
        default: break;
    }

    ctx->pc = 0x3298c0u;

    // 0x3298c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3298c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3298c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3298c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3298c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3298c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3298cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3298ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3298d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3298d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3298d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3298d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3298d8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3298D8u;
    SET_GPR_U32(ctx, 31, 0x3298E0u);
    ctx->pc = 0x3298DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3298D8u;
    // 0x3298dc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3298D8u, 0x3298E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3298E0u;
label_3298e0:
    // 0x3298e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3298e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3298e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3298e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3298e8: 0xc0c705e  jal         func_31C178
    ctx->pc = 0x3298E8u;
    SET_GPR_U32(ctx, 31, 0x3298F0u);
    ctx->pc = 0x3298ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3298E8u;
    // 0x3298ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C178u, 0x3298E8u, 0x3298F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3298F0u;
label_3298f0:
    // 0x3298f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3298f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3298f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3298f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3298f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3298f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3298fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3298FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298FCu;
        // 0x329900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3298FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329904u;
}
