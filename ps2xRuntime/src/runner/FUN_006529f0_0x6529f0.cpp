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

// Function: FUN_006529f0
// Address: 0x6529f0 - 0x652a18
void FUN_006529f0_0x6529f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006529f0_0x6529f0");
#endif

    switch (ctx->pc) {
        case 0x652a08u: goto label_652a08;
        default: break;
    }

    ctx->pc = 0x6529f0u;

    // 0x6529f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6529f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6529f4: 0x8f84a0a4  lw          $a0, -0x5F5C($gp)
    ctx->pc = 0x6529f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942884)));
    // 0x6529f8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6529F8u;
    {
        const bool branch_taken_0x6529f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6529FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6529F8u;
        // 0x6529fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6529f8) {
            ctx->pc = 0x652A0Cu;
            goto label_652a0c;
        }
    }
    ctx->pc = 0x652A00u;
    // 0x652a00: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x652A00u;
    SET_GPR_U32(ctx, 31, 0x652A08u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x652A00u, 0x652A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652A08u;
label_652a08:
    // 0x652a08: 0xaf80a0a4  sw          $zero, -0x5F5C($gp)
    ctx->pc = 0x652a08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942884), GPR_U32(ctx, 0));
label_652a0c:
    // 0x652a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x652a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x652a10: 0x3e00008  jr          $ra
    ctx->pc = 0x652A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652A10u;
        // 0x652a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652A18u;
}
