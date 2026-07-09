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

// Function: FUN_003627f8
// Address: 0x3627f8 - 0x362828
void FUN_003627f8_0x3627f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003627f8_0x3627f8");
#endif

    switch (ctx->pc) {
        case 0x36281cu: goto label_36281c;
        default: break;
    }

    ctx->pc = 0x3627f8u;

    // 0x3627f8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3627f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3627fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3627fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x362800: 0x2442a430  addiu       $v0, $v0, -0x5BD0
    ctx->pc = 0x362800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943792));
    // 0x362804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x362808: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x362808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x36280c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x36280Cu;
    {
        const bool branch_taken_0x36280c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x362810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36280Cu;
        // 0x362810: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36280c) {
            ctx->pc = 0x36281Cu;
            goto label_36281c;
        }
    }
    ctx->pc = 0x362814u;
    // 0x362814: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x362814u;
    SET_GPR_U32(ctx, 31, 0x36281Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x362814u, 0x36281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36281Cu;
label_36281c:
    // 0x36281c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36281cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x362820: 0x3e00008  jr          $ra
    ctx->pc = 0x362820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362820u;
        // 0x362824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362828u;
}
