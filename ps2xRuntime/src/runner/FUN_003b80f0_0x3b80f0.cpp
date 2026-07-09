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

// Function: FUN_003b80f0
// Address: 0x3b80f0 - 0x3b8124
void FUN_003b80f0_0x3b80f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b80f0_0x3b80f0");
#endif

    switch (ctx->pc) {
        case 0x3b8108u: goto label_3b8108;
        case 0x3b8118u: goto label_3b8118;
        default: break;
    }

    ctx->pc = 0x3b80f0u;

    // 0x3b80f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b80f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b80f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b80f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B80F8u;
    {
        const bool branch_taken_0x3b80f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B80FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80F8u;
        // 0x3b80fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b80f8) {
            ctx->pc = 0x3B8110u;
            goto label_3b8110;
        }
    }
    ctx->pc = 0x3B8100u;
    // 0x3b8100: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B8100u;
    SET_GPR_U32(ctx, 31, 0x3B8108u);
    ctx->pc = 0x3B8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8100u;
    // 0x3b8104: 0x8f844888  lw          $a0, 0x4888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B8100u, 0x3B8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8108u;
label_3b8108:
    // 0x3b8108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8108u;
    {
        const bool branch_taken_0x3b8108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8108u;
        // 0x3b810c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8108) {
            ctx->pc = 0x3B811Cu;
            goto label_3b811c;
        }
    }
    ctx->pc = 0x3B8110u;
label_3b8110:
    // 0x3b8110: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8110u;
    SET_GPR_U32(ctx, 31, 0x3B8118u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8110u, 0x3B8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8118u;
label_3b8118:
    // 0x3b8118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b811c:
    // 0x3b811c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B811Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B811Cu;
        // 0x3b8120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B811Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8124u;
}
