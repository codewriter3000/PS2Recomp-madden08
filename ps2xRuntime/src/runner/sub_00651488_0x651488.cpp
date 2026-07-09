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

// Function: sub_00651488
// Address: 0x651488 - 0x6514b8
void sub_00651488_0x651488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651488_0x651488");
#endif

    switch (ctx->pc) {
        case 0x6514a0u: goto label_6514a0;
        default: break;
    }

    ctx->pc = 0x651488u;

    // 0x651488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x651488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x65148c: 0x8f84a08c  lw          $a0, -0x5F74($gp)
    ctx->pc = 0x65148cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
    // 0x651490: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x651490u;
    {
        const bool branch_taken_0x651490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x651494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651490u;
        // 0x651494: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651490) {
            ctx->pc = 0x6514A8u;
            goto label_6514a8;
        }
    }
    ctx->pc = 0x651498u;
    // 0x651498: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x651498u;
    SET_GPR_U32(ctx, 31, 0x6514A0u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x651498u, 0x6514A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6514A0u;
label_6514a0:
    // 0x6514a0: 0xaf80a08c  sw          $zero, -0x5F74($gp)
    ctx->pc = 0x6514a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942860), GPR_U32(ctx, 0));
    // 0x6514a4: 0xa780a090  sh          $zero, -0x5F70($gp)
    ctx->pc = 0x6514a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942864), (uint16_t)GPR_U32(ctx, 0));
label_6514a8:
    // 0x6514a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6514a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6514ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6514ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6514B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6514ACu;
        // 0x6514b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6514ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6514B4u;
    // 0x6514b4: 0x0  nop
    ctx->pc = 0x6514b4u;
    // NOP
}
