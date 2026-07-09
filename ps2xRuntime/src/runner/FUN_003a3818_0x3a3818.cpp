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

// Function: FUN_003a3818
// Address: 0x3a3818 - 0x3a3854
void FUN_003a3818_0x3a3818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3818_0x3a3818");
#endif

    switch (ctx->pc) {
        case 0x3a3838u: goto label_3a3838;
        case 0x3a3848u: goto label_3a3848;
        default: break;
    }

    ctx->pc = 0x3a3818u;

    // 0x3a3818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a381c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3820: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A3820u;
    {
        const bool branch_taken_0x3a3820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3820u;
        // 0x3a3824: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3820) {
            ctx->pc = 0x3A3840u;
            goto label_3a3840;
        }
    }
    ctx->pc = 0x3A3828u;
    // 0x3a3828: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x3a3828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a382c: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x3a382cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3a3830: 0xc0eaa50  jal         func_3AA940
    ctx->pc = 0x3A3830u;
    SET_GPR_U32(ctx, 31, 0x3A3838u);
    ctx->pc = 0x3A3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3830u;
    // 0x3a3834: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA940u, 0x3A3830u, 0x3A3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3838u;
label_3a3838:
    // 0x3a3838: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A3838u;
    {
        const bool branch_taken_0x3a3838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3838u;
        // 0x3a383c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3838) {
            ctx->pc = 0x3A3848u;
            goto label_3a3848;
        }
    }
    ctx->pc = 0x3A3840u;
label_3a3840:
    // 0x3a3840: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3840u;
    SET_GPR_U32(ctx, 31, 0x3A3848u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3840u, 0x3A3848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3848u;
label_3a3848:
    // 0x3a3848: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a3848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a384c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A384Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A384Cu;
        // 0x3a3850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A384Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3854u;
}
