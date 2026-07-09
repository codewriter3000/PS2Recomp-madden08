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

// Function: FUN_0055c510
// Address: 0x55c510 - 0x55c550
void FUN_0055c510_0x55c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c510_0x55c510");
#endif

    switch (ctx->pc) {
        case 0x55c524u: goto label_55c524;
        case 0x55c538u: goto label_55c538;
        default: break;
    }

    ctx->pc = 0x55c510u;

    // 0x55c510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55c514: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55c518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c51c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x55C51Cu;
    SET_GPR_U32(ctx, 31, 0x55C524u);
    ctx->pc = 0x55C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C51Cu;
    // 0x55c520: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x55C51Cu, 0x55C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C524u;
label_55c524:
    // 0x55c524: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x55c524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55c528: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55C528u;
    {
        const bool branch_taken_0x55c528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C528u;
        // 0x55c52c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c528) {
            ctx->pc = 0x55C540u;
            goto label_55c540;
        }
    }
    ctx->pc = 0x55C530u;
    // 0x55c530: 0xc15713c  jal         func_55C4F0
    ctx->pc = 0x55C530u;
    SET_GPR_U32(ctx, 31, 0x55C538u);
    ctx->pc = 0x55C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C4F0u, 0x55C530u, 0x55C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C538u;
label_55c538:
    // 0x55c538: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x55c538u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55c53c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x55c53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_55c540:
    // 0x55c540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c544: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55c544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55c548: 0x3e00008  jr          $ra
    ctx->pc = 0x55C548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C548u;
        // 0x55c54c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C550u;
}
