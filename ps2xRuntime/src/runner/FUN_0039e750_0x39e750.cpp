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

// Function: FUN_0039e750
// Address: 0x39e750 - 0x39e788
void FUN_0039e750_0x39e750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e750_0x39e750");
#endif

    switch (ctx->pc) {
        case 0x39e76cu: goto label_39e76c;
        case 0x39e77cu: goto label_39e77c;
        default: break;
    }

    ctx->pc = 0x39e750u;

    // 0x39e750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39e754: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e758: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39E758u;
    {
        const bool branch_taken_0x39e758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E758u;
        // 0x39e75c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e758) {
            ctx->pc = 0x39E774u;
            goto label_39e774;
        }
    }
    ctx->pc = 0x39E760u;
    // 0x39e760: 0x8f853bc0  lw          $a1, 0x3BC0($gp)
    ctx->pc = 0x39e760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e764: 0xc0ea050  jal         func_3A8140
    ctx->pc = 0x39E764u;
    SET_GPR_U32(ctx, 31, 0x39E76Cu);
    ctx->pc = 0x39E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E764u;
    // 0x39e768: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8140u, 0x39E764u, 0x39E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E76Cu;
label_39e76c:
    // 0x39e76c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39E76Cu;
    {
        const bool branch_taken_0x39e76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E76Cu;
        // 0x39e770: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e76c) {
            ctx->pc = 0x39E77Cu;
            goto label_39e77c;
        }
    }
    ctx->pc = 0x39E774u;
label_39e774:
    // 0x39e774: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E774u;
    SET_GPR_U32(ctx, 31, 0x39E77Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E774u, 0x39E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E77Cu;
label_39e77c:
    // 0x39e77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39e77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39e780: 0x3e00008  jr          $ra
    ctx->pc = 0x39E780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E780u;
        // 0x39e784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E788u;
}
