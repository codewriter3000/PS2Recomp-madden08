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

// Function: FUN_003bd018
// Address: 0x3bd018 - 0x3bd048
void FUN_003bd018_0x3bd018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bd018_0x3bd018");
#endif

    switch (ctx->pc) {
        case 0x3bd03cu: goto label_3bd03c;
        default: break;
    }

    ctx->pc = 0x3bd018u;

    // 0x3bd018: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bd01c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bd01cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bd020: 0x24422328  addiu       $v0, $v0, 0x2328
    ctx->pc = 0x3bd020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9000));
    // 0x3bd024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd028: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3bd028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3bd02c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BD02Cu;
    {
        const bool branch_taken_0x3bd02c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD02Cu;
        // 0x3bd030: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd02c) {
            ctx->pc = 0x3BD03Cu;
            goto label_3bd03c;
        }
    }
    ctx->pc = 0x3BD034u;
    // 0x3bd034: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3BD034u;
    SET_GPR_U32(ctx, 31, 0x3BD03Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3BD034u, 0x3BD03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD03Cu;
label_3bd03c:
    // 0x3bd03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd040: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD040u;
        // 0x3bd044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD048u;
}
