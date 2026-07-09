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

// Function: FUN_0039d508
// Address: 0x39d508 - 0x39d544
void FUN_0039d508_0x39d508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d508_0x39d508");
#endif

    switch (ctx->pc) {
        case 0x39d520u: goto label_39d520;
        case 0x39d530u: goto label_39d530;
        case 0x39d538u: goto label_39d538;
        default: break;
    }

    ctx->pc = 0x39d508u;

    // 0x39d508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d50c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d510: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39D510u;
    {
        const bool branch_taken_0x39d510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D510u;
        // 0x39d514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d510) {
            ctx->pc = 0x39D530u;
            goto label_39d530;
        }
    }
    ctx->pc = 0x39D518u;
    // 0x39d518: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39D518u;
    SET_GPR_U32(ctx, 31, 0x39D520u);
    ctx->pc = 0x39D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D518u;
    // 0x39d51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D518u, 0x39D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D520u;
label_39d520:
    // 0x39d520: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d524: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d528: 0xc0e1d58  jal         func_387560
    ctx->pc = 0x39D528u;
    SET_GPR_U32(ctx, 31, 0x39D530u);
    ctx->pc = 0x39D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D528u;
    // 0x39d52c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387560u, 0x39D528u, 0x39D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D530u;
label_39d530:
    // 0x39d530: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D530u;
    SET_GPR_U32(ctx, 31, 0x39D538u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D530u, 0x39D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D538u;
label_39d538:
    // 0x39d538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d53c: 0x3e00008  jr          $ra
    ctx->pc = 0x39D53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D53Cu;
        // 0x39d540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D544u;
}
