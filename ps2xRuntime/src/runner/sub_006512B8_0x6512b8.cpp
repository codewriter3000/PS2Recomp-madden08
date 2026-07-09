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

// Function: sub_006512B8
// Address: 0x6512b8 - 0x6512e8
void sub_006512B8_0x6512b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006512B8_0x6512b8");
#endif

    switch (ctx->pc) {
        case 0x6512d0u: goto label_6512d0;
        default: break;
    }

    ctx->pc = 0x6512b8u;

    // 0x6512b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6512b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6512bc: 0x8f84a084  lw          $a0, -0x5F7C($gp)
    ctx->pc = 0x6512bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x6512c0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6512C0u;
    {
        const bool branch_taken_0x6512c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6512C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6512C0u;
        // 0x6512c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6512c0) {
            ctx->pc = 0x6512D8u;
            goto label_6512d8;
        }
    }
    ctx->pc = 0x6512C8u;
    // 0x6512c8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6512C8u;
    SET_GPR_U32(ctx, 31, 0x6512D0u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6512C8u, 0x6512D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6512D0u;
label_6512d0:
    // 0x6512d0: 0xaf80a084  sw          $zero, -0x5F7C($gp)
    ctx->pc = 0x6512d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 0));
    // 0x6512d4: 0xa780a088  sh          $zero, -0x5F78($gp)
    ctx->pc = 0x6512d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942856), (uint16_t)GPR_U32(ctx, 0));
label_6512d8:
    // 0x6512d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6512d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6512dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6512DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6512E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6512DCu;
        // 0x6512e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6512DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6512E4u;
    // 0x6512e4: 0x0  nop
    ctx->pc = 0x6512e4u;
    // NOP
}
