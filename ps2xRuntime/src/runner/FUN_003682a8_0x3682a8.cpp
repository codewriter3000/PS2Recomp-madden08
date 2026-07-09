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

// Function: FUN_003682a8
// Address: 0x3682a8 - 0x3682dc
void FUN_003682a8_0x3682a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003682a8_0x3682a8");
#endif

    switch (ctx->pc) {
        case 0x3682bcu: goto label_3682bc;
        case 0x3682ccu: goto label_3682cc;
        default: break;
    }

    ctx->pc = 0x3682a8u;

    // 0x3682a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3682a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3682ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3682acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3682b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3682b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3682b4: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x3682B4u;
    SET_GPR_U32(ctx, 31, 0x3682BCu);
    ctx->pc = 0x3682B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3682B4u;
    // 0x3682b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3682B4u, 0x3682BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3682BCu;
label_3682bc:
    // 0x3682bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3682BCu;
    {
        const bool branch_taken_0x3682bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3682C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682BCu;
        // 0x3682c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3682bc) {
            ctx->pc = 0x3682CCu;
            goto label_3682cc;
        }
    }
    ctx->pc = 0x3682C4u;
    // 0x3682c4: 0xc0fa74e  jal         func_3E9D38
    ctx->pc = 0x3682C4u;
    SET_GPR_U32(ctx, 31, 0x3682CCu);
    ctx->pc = 0x3682C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3682C4u;
    // 0x3682c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9D38u, 0x3682C4u, 0x3682CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3682CCu;
label_3682cc:
    // 0x3682cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3682ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3682d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3682d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3682d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3682D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3682D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682D4u;
        // 0x3682d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3682D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3682DCu;
}
