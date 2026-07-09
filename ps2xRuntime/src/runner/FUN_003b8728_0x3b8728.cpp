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

// Function: FUN_003b8728
// Address: 0x3b8728 - 0x3b8770
void FUN_003b8728_0x3b8728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8728_0x3b8728");
#endif

    switch (ctx->pc) {
        case 0x3b8754u: goto label_3b8754;
        case 0x3b8764u: goto label_3b8764;
        default: break;
    }

    ctx->pc = 0x3b8728u;

    // 0x3b8728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b872c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8730: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B8730u;
    {
        const bool branch_taken_0x3b8730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8730u;
        // 0x3b8734: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8730) {
            ctx->pc = 0x3B875Cu;
            goto label_3b875c;
        }
    }
    ctx->pc = 0x3B8738u;
    // 0x3b8738: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b873c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b873cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8740: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8744: 0x8ca4025c  lw          $a0, 0x25C($a1)
    ctx->pc = 0x3b8744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 604)));
    // 0x3b8748: 0x38840002  xori        $a0, $a0, 0x2
    ctx->pc = 0x3b8748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x3b874c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B874Cu;
    SET_GPR_U32(ctx, 31, 0x3B8754u);
    ctx->pc = 0x3B8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B874Cu;
    // 0x3b8750: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B874Cu, 0x3B8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8754u;
label_3b8754:
    // 0x3b8754: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8754u;
    {
        const bool branch_taken_0x3b8754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8754u;
        // 0x3b8758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8754) {
            ctx->pc = 0x3B8768u;
            goto label_3b8768;
        }
    }
    ctx->pc = 0x3B875Cu;
label_3b875c:
    // 0x3b875c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B875Cu;
    SET_GPR_U32(ctx, 31, 0x3B8764u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B875Cu, 0x3B8764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8764u;
label_3b8764:
    // 0x3b8764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8768:
    // 0x3b8768: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8768u;
        // 0x3b876c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8770u;
}
